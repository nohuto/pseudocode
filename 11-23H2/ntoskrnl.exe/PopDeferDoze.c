/*
 * XREFs of PopDeferDoze
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExFreePoolWithTag
 *     PopDiagTraceDozeDeferralDecision
 *     PopIsDozeSupported
 *     PopIsWakeTimerImmanent
 *     PopPrintEx
 *     PopQueryPowerSettingUlong
 */

unsigned __int8 __fastcall PopDeferDoze(int a1, int a2, _BYTE *a3)
{
  int v3; // ebx
  unsigned __int8 v4; // si
  char IsDozeSupported; // al
  int v9; // r9d
  int v10; // edx
  int v11; // r12d
  int v12; // eax
  int v13; // ebx
  int v14; // ebx
  PVOID v15; // rdi
  PVOID P; // [rsp+40h] [rbp-10h] BYREF
  int v18; // [rsp+90h] [rbp+40h] BYREF
  int v19; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+58h] BYREF

  P = 0LL;
  v3 = 0;
  v18 = 0;
  v19 = 0;
  v4 = 0;
  v20 = 0LL;
  IsDozeSupported = PopIsDozeSupported(&PopCapabilities);
  v10 = v9 | 0x10;
  if ( IsDozeSupported )
  {
    v10 = v9;
  }
  v11 = v10 | 0x20;
  if ( *((_DWORD *)PopPolicy + 22) )
  {
    v11 = v10;
  }
  if ( PopQueryPowerSettingUlong(&GUID_LEGACY_RTC_MITIGATION, &v18, &v19) )
  {
    v3 = v18;
    if ( !*a3 )
    {
      v3 = v19;
    }
  }
  v12 = v11 | 0x40;
  if ( v3 )
  {
    v12 = v11;
  }
  v13 = v12;
  if ( a3[3] && *a3 && v18 == 1 && !v19 )
  {
    v13 = v12 | 0x100;
  }
  if ( !PopIsWakeTimerImmanent(
          *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
          a1,
          a2,
          (unsigned __int64 *)&v20,
          (unsigned __int64 **)&P) )
  {
    v13 |= 0x80u;
  }
  v14 = ~PopDozeDeferralChecksToIgnore & v13;
  if ( !v14 )
  {
    v4 = 1;
    PopPrintEx(3u, "Deferring doze to S4\n");
  }
  v15 = P;
  PopDiagTraceDozeDeferralDecision(v4, v14, (__int64)P, *(__int64 *)&SharedUserData.InterruptTime.LowPart, v20, a1, a2);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 'SWrT');
  }
  return v4;
}
