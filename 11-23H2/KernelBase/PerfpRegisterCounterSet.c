/*
 * XREFs of PerfpRegisterCounterSet @ 0x180075210
 * Callers:
 *     PerfpAddCounterSet @ 0x180074FEC (PerfpAddCounterSet.c)
 * Callees:
 *     StringCbPrintfW @ 0x18007551C (StringCbPrintfW.c)
 *     PcwRegisterCounterSet @ 0x180075560 (PcwRegisterCounterSet.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     McTemplateU0jj_EtwEventWriteTransfer @ 0x1801659C8 (McTemplateU0jj_EtwEventWriteTransfer.c)
 */

ULONG __fastcall PerfpRegisterCounterSet(unsigned __int8 *Context)
{
  int v1; // edx
  char *v2; // r15
  int v3; // r8d
  __int64 v5; // r9
  NTSTATUS v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  PTP_IO *v9; // rbx
  NTSTATUS v10; // edi
  NTSTATUS v12; // ecx
  ULONG ShareAccess; // [rsp+28h] [rbp-E0h]
  ULONG OpenOptions; // [rsp+30h] [rbp-D8h]
  int v15; // [rsp+38h] [rbp-D0h]
  int v16; // [rsp+40h] [rbp-C8h]
  int v17; // [rsp+48h] [rbp-C0h]
  int v18; // [rsp+50h] [rbp-B8h]
  int v19; // [rsp+58h] [rbp-B0h]
  int v20; // [rsp+70h] [rbp-98h]
  HANDLE FileHandle; // [rsp+78h] [rbp-90h] BYREF
  int v22; // [rsp+80h] [rbp-88h] BYREF
  const wchar_t *v23; // [rsp+88h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-38h] BYREF
  wchar_t pszDest[40]; // [rsp+E8h] [rbp-20h] BYREF

  v1 = Context[206];
  v2 = (char *)(Context + 192);
  v3 = Context[205];
  v23 = L"\\Device\\PcwDrv";
  v20 = Context[207];
  v19 = Context[204];
  v18 = Context[203];
  v5 = *((unsigned int *)Context + 48);
  v17 = Context[202];
  v16 = Context[201];
  v15 = Context[200];
  OpenOptions = *((unsigned __int16 *)Context + 99);
  ShareAccess = *((unsigned __int16 *)Context + 98);
  v22 = 1966108;
  StringCbPrintfW(
    pszDest,
    0x50uLL,
    L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    v5,
    ShareAccess,
    OpenOptions,
    v15,
    v16,
    v17,
    v18,
    v19,
    v3,
    v1,
    v20);
  RtlInitUnicodeString(&DestinationString, pszDest);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v22;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenFile(&FileHandle, 1u, &ObjectAttributes, &IoStatusBlock, 7u, 0);
  if ( v6 < 0 )
  {
    if ( v6 == -1073741772 )
    {
      *((_QWORD *)Context + 20) = 0LL;
      *((_QWORD *)Context + 21) = 0LL;
      if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 0x20) != 0 )
        McTemplateU0jj_EtwEventWriteTransfer(v8, v7, Context + 208, v2);
      return 0;
    }
    v12 = v6;
  }
  else
  {
    v9 = (PTP_IO *)(Context + 160);
    v10 = TpAllocIoCompletion((PTP_IO *)Context + 20, FileHandle, PerfpNotificationCallback, Context, 0LL);
    if ( v10 < 0 )
    {
      NtClose(FileHandle);
    }
    else
    {
      TpStartAsyncIoOperation(*v9);
      v10 = PcwRegisterCounterSet(Context + 168);
      NtClose(FileHandle);
      if ( v10 >= 0 )
        return 0;
      TpCancelAsyncIoOperation(*v9);
      TpReleaseIoCompletion(*v9);
    }
    v12 = v10;
  }
  return RtlNtStatusToDosError(v12);
}
