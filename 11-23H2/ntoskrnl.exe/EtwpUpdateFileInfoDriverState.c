/*
 * XREFs of EtwpUpdateFileInfoDriverState
 * Callers:
 *     EtwpDisableKernelTrace
 *     EtwpEnableKernelTrace
 *     EtwpInitialize
 * Callees:
 *     EtwpUpdateFileInfoDriverRegistration
 *     RtlInitUnicodeString
 *     WmiQueryTraceProviderCount
 *     WmiTraceRundownNotify
 *     ZwLoadDriver
 *     ZwUnloadDriver
 */

__int64 __fastcall EtwpUpdateFileInfoDriverState(_DWORD *a1, _DWORD *a2, int a3, __int64 *a4, int a5)
{
  int v5; // edi
  int updated; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  DestinationString = 0LL;
  if ( !a3 )
  {
    if ( !a1 || (*a1 & 0x6000200) == 0 )
    {
      if ( dword_140D17E10 )
      {
        WmiTraceRundownNotify(*a4, a5);
        EtwpUpdateFileInfoDriverRegistration(0LL, v12, v13, v14);
        RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\FileInfo");
        ZwUnloadDriver(&DestinationString);
        dword_140D17E10 = 0;
      }
    }
    return 0;
  }
  if ( !a2 || (*a2 & 0x6000200) == 0 )
  {
    return 0;
  }
  if ( !(unsigned int)WmiQueryTraceProviderCount() )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\FileInfo");
    v11 = ZwLoadDriver(&DestinationString);
    v8 = 0x80000000LL;
    if ( (int)(v11 + 0x80000000) >= 0 && v11 != STATUS_IMAGE_ALREADY_LOADED )
    {
      return (unsigned int)-1073741204;
    }
    dword_140D17E10 = 1;
    v5 = 1;
  }
  updated = EtwpUpdateFileInfoDriverRegistration(1LL, v8, v9, v10);
  if ( updated >= 0 )
  {
    return 0;
  }
  if ( v5 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\FileInfo");
    ZwUnloadDriver(&DestinationString);
    dword_140D17E10 = 0;
  }
  return (unsigned int)updated;
}
