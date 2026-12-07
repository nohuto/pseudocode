/*
 * XREFs of ACPICMLidPowerStateCallBack
 * Callers:
 *     ACPICMButtonStartWorker
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Dqss
 */

void __fastcall ACPICMLidPowerStateCallBack(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  int v3; // ebx
  char v5; // si
  NTSTATUS v6; // eax
  const char *v7; // rcx
  const char *v8; // r8
  __int64 v9; // rdx
  _DWORD OutputBuffer[60]; // [rsp+50h] [rbp-108h] BYREF

  v3 = (int)Argument1;
  memset(OutputBuffer, 0, 0xE8uLL);
  v5 = 0;
  if ( !v3 )
  {
    v6 = ZwPowerInformation(SystemPowerPolicyCurrent, 0LL, 0, OutputBuffer, 0xE8u);
    if ( v6 < 0 )
    {
      v7 = byte_1400753D8;
      v8 = byte_1400753D8;
      if ( CallbackContext )
      {
        v9 = *((_QWORD *)CallbackContext + 1);
        v5 = (char)CallbackContext;
        if ( (v9 & 0x200000000000LL) != 0 )
        {
          v7 = (const char *)*((_QWORD *)CallbackContext + 76);
          if ( (v9 & 0x400000000000LL) != 0 )
          {
            v8 = (const char *)*((_QWORD *)CallbackContext + 77);
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xAu,
          0x17u,
          (LPGUID)&WPP_14d801cc74893723bea673682ddc6690_Traceguids,
          v6,
          v5,
          v7,
          v8);
      }
    }
    else if ( OutputBuffer[7] <= 1u )
    {
      _InterlockedOr64((volatile signed __int64 *)CallbackContext + 1, 0x1000000000000000uLL);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)CallbackContext + 1, 0xEFFFFFFFFFFFFFFFuLL);
    }
  }
}
