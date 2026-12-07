/*
 * XREFs of CmKeyBodyRemapToVirtual
 * Callers:
 *     NtDeleteKey
 *     NtDeleteValueKey
 * Callees:
 *     __security_check_cookie
 *     CmObReferenceObjectByName
 *     CmpAttachToRegistryProcess
 *     CmpCleanupParseContext
 *     CmpDetachFromRegistryProcess
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReparseToVirtualPath
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     KCBNeedsVirtualImage
 *     memset
 *     ObfDereferenceObject
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     SeCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmKeyBodyRemapToVirtual(__int64 *a1, char a2, int a3, __int64 a4, _DWORD *a5)
{
  __int64 v8; // rsi
  ULONG_PTR v9; // rdi
  int AccessStateFromSubjectContext; // ebx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // r9
  int v15; // eax
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h]
  UNICODE_STRING *p_DestinationString; // [rsp+70h] [rbp-90h]
  int v22; // [rsp+78h] [rbp-88h]
  int v23; // [rsp+7Ch] [rbp-84h]
  __int128 v24; // [rsp+80h] [rbp-80h]
  _OWORD v25[19]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v26[3]; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v27[5]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v28[28]; // [rsp+290h] [rbp+190h] BYREF

  DestinationString = 0LL;
  memset(v27, 0, sizeof(v27));
  memset(v28, 0, sizeof(v28));
  v19[1] = 0;
  v23 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  memset(v26, 0, sizeof(v26));
  memset(v25, 0, 0x128uLL);
  LODWORD(v25[6]) = -1;
  *((_QWORD *)&v25[9] + 1) = &v25[9];
  *(_QWORD *)&v25[9] = &v25[9];
  memset((char *)&v25[13] + 8, 0, 0x50uLL);
  v8 = *a1;
  v17 = 0LL;
  v9 = *(_QWORD *)(v8 + 8);
  if ( *(_WORD *)(v9 + 66)
    || (*(_DWORD *)(v8 + 48) & 0x10) != 0
    || !KCBNeedsVirtualImage(*(_QWORD *)(v8 + 8), a4, (__int64)a5)
    || (v11 = *(_DWORD *)(v9 + 184), (v11 & 0x800000) == 0)
    || (v11 & 0x20) != 0 )
  {
    AccessStateFromSubjectContext = -1073741790;
    goto LABEL_12;
  }
  CmpAttachToRegistryProcess((__int64)v26);
  CmpLockRegistry();
  CmpLockKcbShared(v9);
  AccessStateFromSubjectContext = CmpPerformKeyBodyDeletionCheck(v8, 0LL);
  if ( AccessStateFromSubjectContext >= 0 )
  {
    if ( CmpReparseToVirtualPath(v9, v12, a4, &DestinationString) )
    {
      CmpUnlockKcb(*(_QWORD *)(*a1 + 8));
      CmpUnlockRegistry();
      LODWORD(v25[1]) = *a5;
      LODWORD(v25[0]) = 8;
      *((_QWORD *)&v25[4] + 1) = *(_QWORD *)(v8 + 56);
      AccessStateFromSubjectContext = SeCreateAccessStateFromSubjectContext(
                                        a4,
                                        v27,
                                        v28,
                                        a3,
                                        (_DWORD *)CmKeyObjectType + 19);
      if ( AccessStateFromSubjectContext >= 0 )
      {
        v20 = 0LL;
        v15 = 1600;
        v19[0] = 48;
        if ( a2 != 1 )
        {
          v15 = 576;
        }
        v22 = v15;
        p_DestinationString = &DestinationString;
        v24 = 0LL;
        if ( (int)CmObReferenceObjectByName((__int64)v19, v27, a3, v14, 0, (__int64)v25, &v17) >= 0 )
        {
          *a1 = v17;
          ObfDereferenceObject((PVOID)v8);
          AccessStateFromSubjectContext = 0;
        }
        else
        {
          AccessStateFromSubjectContext = -1073741790;
        }
        SepDeleteAccessState((__int64)v27);
        SeReleaseSubjectContext(&v27[1]);
      }
      goto LABEL_11;
    }
    AccessStateFromSubjectContext = -1073741790;
  }
  CmpUnlockKcb(v9);
  CmpUnlockRegistry();
LABEL_11:
  CmpDetachFromRegistryProcess((__int64 *)v26);
LABEL_12:
  if ( DestinationString.Buffer )
  {
    RtlFreeUnicodeString(&DestinationString);
  }
  CmpCleanupParseContext((__int64)v25, 0);
  return (unsigned int)AccessStateFromSubjectContext;
}
