/*
 * XREFs of SiGetEfiSystemDevice @ 0x180305414
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x180304034 (SiGetFirmwareSystemPartition.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     SiGetDriveLayoutInformation @ 0x1803047E4 (SiGetDriveLayoutInformation.c)
 *     SiIssueSynchronousIoctl @ 0x180304CF0 (SiIssueSynchronousIoctl.c)
 *     RtlStringCbPrintfW @ 0x1803051CC (RtlStringCbPrintfW.c)
 *     SiDisambiguateSystemDevice @ 0x180305334 (SiDisambiguateSystemDevice.c)
 *     SiGetEspFromFirmware @ 0x180305854 (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x180305CF8 (SiIsValidDiskDevice.c)
 */

__int64 __fastcall SiGetEfiSystemDevice(__int64 a1, __int64 a2, _QWORD *a3)
{
  bool v3; // r15
  wchar_t **v4; // r14
  unsigned int v5; // r12d
  PVOID ProcessHeap; // rcx
  int v7; // r13d
  PVOID Heap; // rsi
  __int64 v9; // r8
  ULONG v10; // r9d
  NTSTATUS EspFromFirmware; // ebx
  ULONG i; // edi
  NTSTATUS v13; // eax
  PVOID v14; // rdi
  wchar_t **v15; // rbx
  char *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r9
  int DriveLayoutInformation; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // eax
  BOOLEAN RestartScan[8]; // [rsp+28h] [rbp-99h]
  int v26; // [rsp+48h] [rbp-79h] BYREF
  PVOID P; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v28; // [rsp+58h] [rbp-69h] BYREF
  ULONG Context; // [rsp+5Ch] [rbp-65h] BYREF
  HANDLE FileHandle; // [rsp+60h] [rbp-61h] BYREF
  wchar_t *v31; // [rsp+68h] [rbp-59h]
  _QWORD *v32; // [rsp+70h] [rbp-51h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-39h] BYREF
  int v35; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v36; // [rsp+BCh] [rbp-5h]
  __int128 v37; // [rsp+C8h] [rbp+7h] BYREF
  __int128 v38; // [rsp+D8h] [rbp+17h]

  v32 = a3;
  FileHandle = 0LL;
  v3 = 0;
  v4 = 0LL;
  P = 0LL;
  v31 = 0LL;
  v5 = 0;
  v28 = 0;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v7 = 0;
  v26 = 0;
  Heap = RtlAllocateHeap(ProcessHeap, 0, 0x6AuLL);
  if ( !Heap )
  {
    EspFromFirmware = -1073741801;
    goto LABEL_54;
  }
  if ( (int)SiDisambiguateSystemDevice(&v28, &v26, v9, v10) >= 0 )
  {
    v14 = P;
    goto LABEL_46;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Device");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  EspFromFirmware = NtOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
  if ( EspFromFirmware < 0 )
    goto LABEL_48;
  for ( i = 4096; ; i += 4096 )
  {
    v4 = (wchar_t **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i);
    if ( !v4 )
    {
      EspFromFirmware = -1073741801;
      goto LABEL_48;
    }
    Context = 0;
    v13 = NtQueryDirectoryObject(FileHandle, v4, i, 0, 1u, &Context, 0LL);
    EspFromFirmware = v13;
    if ( v13 != 261 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  }
  if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147483622 )
    goto LABEL_48;
  if ( !*(_WORD *)v4 )
  {
LABEL_43:
    EspFromFirmware = -1073740718;
LABEL_48:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v14 = P;
    goto LABEL_50;
  }
  v14 = P;
  v15 = v4 + 1;
  do
  {
    if ( !(unsigned __int8)SiIsValidDiskDevice(*v15, v15[2]) )
      goto LABEL_35;
    RtlStringCbPrintfW((wchar_t *)Heap, 0x6AuLL, L"\\Device\\%s\\Partition%lu", *v15, 0LL);
    v36 = 0LL;
    v35 = 1;
    v37 = 0LL;
    v38 = 0LL;
    if ( (int)SiIssueSynchronousIoctl((const WCHAR *)Heap, v18, &v35, v19, &v37, 0x20u) >= 0 )
    {
      if ( BYTE8(v38) == 15 )
      {
        v3 = 0;
        goto LABEL_35;
      }
      v3 = BYTE8(v38) == 16;
    }
    if ( v14 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
    }
    DriveLayoutInformation = SiGetDriveLayoutInformation((const WCHAR *)Heap, &P);
    v14 = P;
    v17 = 0LL;
    if ( DriveLayoutInformation >= 0 && *(_DWORD *)P == 1 && *((_DWORD *)P + 1) )
    {
      v21 = *((unsigned int *)P + 1);
      v16 = (char *)P + 72;
      do
      {
        v22 = *((_QWORD *)v16 + 1) - *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1;
        if ( !v22 )
          v22 = *((_QWORD *)v16 + 2) - *(_QWORD *)PARTITION_SYSTEM_GUID.Data4;
        if ( !v22 )
        {
          if ( !v5 || !v7 && v3 )
          {
            v31 = *v15;
            v26 = *(_DWORD *)v16;
          }
          ++v5;
          if ( v3 )
            ++v7;
        }
        v16 += 144;
        --v21;
      }
      while ( v21 );
    }
    v3 = 0;
LABEL_35:
    v15 += 4;
  }
  while ( *((_WORD *)v15 - 4) );
  if ( !v5 )
    goto LABEL_43;
  if ( v5 <= 1 || v7 == 1 )
  {
    if ( v31 )
    {
      *(_DWORD *)RestartScan = v26;
      v23 = RtlStringCbPrintfW((wchar_t *)Heap, 0x6AuLL, L"\\Device\\%s\\Partition%lu", v31, *(_QWORD *)RestartScan);
      goto LABEL_47;
    }
LABEL_46:
    *(_DWORD *)RestartScan = v26;
    v23 = RtlStringCbPrintfW(
            (wchar_t *)Heap,
            0x6AuLL,
            L"\\Device\\Harddisk%lu\\Partition%lu",
            v28,
            *(_QWORD *)RestartScan);
LABEL_47:
    EspFromFirmware = v23;
    if ( v23 >= 0 )
      goto LABEL_49;
    goto LABEL_48;
  }
  EspFromFirmware = SiGetEspFromFirmware(v16, Heap, v17, 1LL);
  if ( EspFromFirmware < 0 )
  {
    EspFromFirmware = -1073740719;
    goto LABEL_48;
  }
LABEL_49:
  *v32 = Heap;
LABEL_50:
  if ( v14 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
LABEL_54:
  if ( FileHandle )
    NtClose(FileHandle);
  return (unsigned int)EspFromFirmware;
}
