/*
 * XREFs of ACPIWriteEventLogEntry
 * Callers:
 *     ACPIBuildProcessDevicePhasePr3
 *     ACPIBuildProcessDevicePhasePrr
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIBuildProcessDevicePhasePrx
 *     ACPIGpeInstallRemoveIndexErrorWorker
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     LinkNodeCrackPrt
 *     LogInErrorLog
 *     PciConfigSpaceHandlerWorker
 * Callees:
 *     memset
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ACPIWriteEventLogEntry(int a1, __int16 **a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int16 **v5; // r14
  int v7; // ebp
  const WCHAR **v8; // rdi
  __int64 v9; // r15
  const WCHAR *v10; // rdx
  unsigned int v11; // ebp
  _WORD *ErrorLogEntry; // rax
  _WORD *v13; // rdi
  _WORD *v14; // rcx
  __int64 v15; // r8
  __int16 *v16; // rdx
  __int16 v17; // ax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  v4 = a3;
  v5 = a2;
  v7 = 0;
  if ( a3 )
  {
    v8 = (const WCHAR **)a2;
    v9 = a3;
    do
    {
      v10 = *v8;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, v10);
      ++v8;
      v7 += DestinationString.Length + 2;
      --v9;
    }
    while ( v9 );
  }
  v11 = v7 + 48;
  if ( v11 > 0xF0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0xBu,
        (LPGUID)&WPP_1dc68f7f758f380608aba8924886457d_Traceguids);
    }
    return (unsigned int)-1073741823;
  }
  else
  {
    ErrorLogEntry = IoAllocateErrorLogEntry(AcpiDriverObject, v11);
    v13 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      memset(ErrorLogEntry, 0, v11);
      v13[1] = 0;
      v13[2] = v4;
      *((_DWORD *)v13 + 3) = a1;
      if ( (_DWORD)v4 )
      {
        v13[3] = 48;
      }
      v14 = (_WORD *)((char *)v13 + (unsigned __int16)v13[3]);
      if ( (_DWORD)v4 )
      {
        v15 = v4;
        do
        {
          v16 = *v5;
          do
          {
            v17 = *v16++;
            *v14++ = v17;
          }
          while ( v17 );
          ++v5;
          --v15;
        }
        while ( v15 );
      }
      IoWriteErrorLogEntry(v13);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x16u,
          0xAu,
          (LPGUID)&WPP_1dc68f7f758f380608aba8924886457d_Traceguids);
      }
      return (unsigned int)-1073741670;
    }
  }
  return v3;
}
