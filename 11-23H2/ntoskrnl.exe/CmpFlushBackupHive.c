/*
 * XREFs of CmpFlushBackupHive
 * Callers:
 *     CmpSyncNextBackupHive
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpCmdHiveOpen
 *     CmpCmdRenameHive
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpFreeOffsetArray
 *     CmpInitBackupHive
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     CmpWriteOffsetArrayToFile
 *     HvAllocateOffsetArraysForHiveSnapshot
 *     HvLockHiveFlusherExclusive
 *     HvSnapshotHiveToOffsetArray
 *     HvUnlockHiveFlusherExclusive
 *     memset
 *     RtlAppendStringToString
 *     RtlAppendUnicodeToString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwSetInformationFile
 *     ZwSetInformationObject
 */

__int64 __fastcall CmpFlushBackupHive(unsigned int a1)
{
  __int64 v1; // rbx
  __int64 v2; // r12
  char v3; // r13
  wchar_t *v4; // r14
  HANDLE *v5; // rsi
  void *v6; // r15
  int inited; // edi
  __int64 v8; // rdx
  PVOID *v9; // r12
  __int64 v10; // rcx
  HANDLE v11; // rcx
  volatile signed __int32 *v12; // rbx
  HANDLE v13; // rcx
  unsigned int ObjectInformation; // [rsp+58h] [rbp-B0h] BYREF
  char v16; // [rsp+5Ch] [rbp-ACh]
  char FileInformation[3]; // [rsp+5Dh] [rbp-ABh] BYREF
  int v18; // [rsp+60h] [rbp-A8h] BYREF
  STRING Destination; // [rsp+68h] [rbp-A0h] BYREF
  int v20[2]; // [rsp+78h] [rbp-90h] BYREF
  PVOID P; // [rsp+80h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-80h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v24[3]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v25[54]; // [rsp+D8h] [rbp-30h] BYREF
  char v26; // [rsp+288h] [rbp+180h] BYREF

  v1 = a1;
  FileInformation[0] = 1;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  P = 0LL;
  ObjectInformation = 0;
  DestinationString = 0LL;
  *(_QWORD *)v20 = 0LL;
  v18 = 0;
  IoStatusBlock = 0LL;
  memset(v24, 0, sizeof(v24));
  memset(v25, 0, sizeof(v25));
  v2 = 23 * v1;
  v3 = 0;
  v16 = 0;
  v4 = CmpMachineHiveList[23 * v1 + 6];
  if ( !CmpDoIdleProcessing )
  {
    return (unsigned int)-1073741431;
  }
  *(_DWORD *)&Destination.Length = 0x800000;
  Destination.Buffer = &v26;
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\System32\\Config\\RegBack\\");
  RtlAppendStringToString(&Destination, (const STRING *)&DestinationString);
  RtlInitUnicodeString(&DestinationString, CmpMachineHiveList[v2]);
  RtlAppendStringToString(&Destination, (const STRING *)&DestinationString);
  RtlAppendUnicodeToString((PUNICODE_STRING)&Destination, L".OLD");
  v5 = (HANDLE *)(v4 + 784);
  v6 = (void *)*((_QWORD *)v4 + 196);
  if ( v6 )
  {
    inited = CmpCmdRenameHive(v6, 0LL, (const void **)&Destination, 0, 1);
    if ( inited < 0 )
    {
      goto LABEL_11;
    }
    v16 = 1;
    Destination.Length -= 8;
    *v5 = 0LL;
    inited = CmpInitBackupHive((__int64)v4, CmpMachineHiveList[v2]);
    if ( inited < 0 )
    {
      goto LABEL_11;
    }
    CmpAttachToRegistryProcess((__int64)v24);
    CmpLockRegistry();
    v3 = 1;
    HvLockHiveFlusherExclusive((__int64)v4);
    inited = HvAllocateOffsetArraysForHiveSnapshot((__int64)v4, &ObjectInformation, (PVOID **)v20, (unsigned int *)&v18);
    if ( inited < 0 )
    {
      goto LABEL_11;
    }
    v9 = *(PVOID **)v20;
    inited = HvSnapshotHiveToOffsetArray((__int64)v4, v8, *(__int64 *)v20);
    if ( inited < 0 )
    {
      goto LABEL_11;
    }
    HvUnlockHiveFlusherExclusive((__int64)v4);
    CmpUnlockRegistry();
    v3 = 0;
    CmpDetachFromRegistryProcess((__int64 *)v24);
    inited = CmpWriteOffsetArrayToFile(v10, ObjectInformation, (__int64)v9, v18, *v5);
    CmpFreeOffsetArray(ObjectInformation, v9);
    if ( inited < 0
      || (v11 = *v5,
          LOWORD(ObjectInformation) = 0,
          ZwSetInformationObject(v11, ObjectHandleFlagInformation, &ObjectInformation, 2u),
          ZwClose(*v5),
          *v5 = 0LL,
          LOBYTE(ObjectInformation) = 0,
          inited = CmpCmdHiveOpen(
                     (UNICODE_STRING *)&Destination,
                     0,
                     (char *)&ObjectInformation,
                     &P,
                     18415617,
                     0,
                     0LL,
                     0LL,
                     v25),
          inited < 0) )
    {
LABEL_11:
      if ( v3 )
      {
        HvUnlockHiveFlusherExclusive((__int64)v4);
        CmpUnlockRegistry();
        CmpDetachFromRegistryProcess((__int64 *)v24);
      }
      if ( v16 )
      {
        v13 = *v5;
        if ( *v5 )
        {
          LOWORD(ObjectInformation) = 0;
          ZwSetInformationObject(v13, ObjectHandleFlagInformation, &ObjectInformation, 2u);
          ZwClose(*v5);
          *v5 = 0LL;
        }
        inited = CmpCmdRenameHive(v6, 0LL, (const void **)&Destination, 0, 1);
        if ( inited >= 0 )
        {
          *v5 = v6;
        }
      }
    }
    else
    {
      v12 = (volatile signed __int32 *)P;
      *v5 = (HANDLE)*((_QWORD *)P + 193);
      *((_QWORD *)v12 + 193) = 0LL;
      CmpAttachToRegistryProcess((__int64)v24);
      CmpDestroyHive(v12);
      CmpDetachFromRegistryProcess((__int64 *)v24);
      ZwSetInformationFile(v6, &IoStatusBlock, FileInformation, 1u, FileDispositionInformation);
      LOWORD(ObjectInformation) = 0;
      ZwSetInformationObject(v6, ObjectHandleFlagInformation, &ObjectInformation, 2u);
      ZwClose(v6);
    }
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return (unsigned int)inited;
}
