/*
 * XREFs of ?HangIsProbablyReal@?$CWatchdogTimer@$00@@AEAA_NXZ
 * Callers:
 *     ?OnTimer@?$CWatchdogTimer@$00@@AEAAXXZ
 * Callees:
 *     ?IsVirtualMachine@?$CWatchdogTimer@$00@@AEAA_NXZ
 *     ?ProcessHasBeenRunningLongEnough@?$CWatchdogTimer@$00@@AEAAJPEA_N@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

char __fastcall CWatchdogTimer<1>::HangIsProbablyReal(__int64 a1)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  unsigned __int8 *v4; // rdx
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  bool v9; // [rsp+30h] [rbp-40h] BYREF
  DWORD pulDeviceFamily; // [rsp+34h] [rbp-3Ch] BYREF
  DWORD v11; // [rsp+38h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-30h] BYREF

  if ( IsDebuggerPresent() )
  {
    v2 = *(_DWORD **)(a1 + 8);
    if ( *v2 <= 5u || !tlgKeywordOn((__int64)v2, 1LL) )
    {
      return 0;
    }
    v4 = (unsigned __int8 *)&unk_18018F32E;
    goto LABEL_14;
  }
  if ( CWatchdogTimer<1>::IsVirtualMachine() )
  {
    pulDeviceFamily = 17;
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    v5 = *(_DWORD **)(a1 + 8);
    if ( pulDeviceFamily != 6 )
    {
      if ( *v5 <= 5u || !tlgKeywordOn((__int64)v5, 1LL) )
      {
        return 0;
      }
      v4 = (unsigned __int8 *)&unk_18018F2DF;
LABEL_14:
      tlgWriteTransfer_EtwEventWriteTransfer(v3, v4, 0LL, 0LL, 2u, &v12);
      return 0;
    }
    if ( *v5 > 5u && tlgKeywordOn((__int64)v5, 1LL) )
    {
      tlgWriteTransfer_EtwEventWriteTransfer(v6, (unsigned __int8 *)dword_18018F303, 0LL, 0LL, 2u, &v12);
    }
  }
  v11 = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &v11, 0LL);
  if ( v11 == 10 )
  {
    v7 = *(_DWORD **)(a1 + 8);
    if ( *v7 <= 5u || !tlgKeywordOn((__int64)v7, 1LL) )
    {
      return 0;
    }
    v4 = (unsigned __int8 *)&dword_18018F2B8;
    goto LABEL_14;
  }
  v9 = 0;
  if ( (int)CWatchdogTimer<1>::ProcessHasBeenRunningLongEnough(a1, &v9) < 0 )
  {
    return 0;
  }
  if ( !v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
    return 0;
  }
  return 1;
}
