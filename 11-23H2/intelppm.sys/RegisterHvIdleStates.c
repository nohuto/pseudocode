/*
 * XREFs of RegisterHvIdleStates
 * Callers:
 *     <none>
 * Callees:
 *     RegisterHvCStates
 *     RegisterHvLpiStates
 *     RegisterHvPepIdleStatesV2
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterHvIdleStates(__int64 a1)
{
  __int64 v1; // rax
  int v2; // ebx
  USHORT v3; // r9

  v1 = *(_QWORD *)(a1 + 280);
  v2 = 0;
  if ( (v1 & 0xE0000000000LL) != 0 )
  {
    v2 = RegisterHvLpiStates(a1);
    if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 10;
LABEL_13:
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        v3,
        (LPGUID)&WPP_1134dcafb4bf3ea3981945bba7864b28_Traceguids,
        v2);
    }
  }
  else if ( (v1 & 0x200) != 0 )
  {
    v2 = RegisterHvPepIdleStatesV2(a1);
    if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 11;
      goto LABEL_13;
    }
  }
  else if ( (v1 & 0x7F077) != 0 )
  {
    v2 = RegisterHvCStates(a1);
    if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = 12;
      goto LABEL_13;
    }
  }
  return (unsigned int)v2;
}
