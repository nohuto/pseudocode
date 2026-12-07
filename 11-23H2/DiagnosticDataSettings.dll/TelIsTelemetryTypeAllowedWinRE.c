/*
 * XREFs of TelIsTelemetryTypeAllowedWinRE
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     TelpReadOfflineOsPolicySetting
 */

__int64 __fastcall TelIsTelemetryTypeAllowedWinRE(int a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // edi
  int v9; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v11 = 0;
  v5 = TelpReadOfflineOsPolicySetting(&v11, a2, a3);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v9 = 0;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
        v9 = 6;
      }
      v9 |= 1u;
    }
    LOBYTE(v4) = (a1 & v9) != a1;
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 1789LL, v6, (const char *)(unsigned int)v5);
    return v7;
  }
}
