/*
 * XREFs of DoesTimeZoneUseDst @ 0x1802755A4
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x180136EAC (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ExtractTimeZoneId @ 0x180274A38 (ExtractTimeZoneId.c)
 *     SetSystemTimeZone @ 0x180275CD8 (SetSystemTimeZone.c)
 * Callees:
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     GetCurrentTzObservanceInfo @ 0x180275630 (GetCurrentTzObservanceInfo.c)
 */

__int64 __fastcall DoesTimeZoneUseDst(const wchar_t *a1, BOOL *a2, int *a3)
{
  __int64 result; // rax
  int v7; // ecx
  BOOL v8; // edx
  _BYTE v9[266]; // [rsp+20h] [rbp-238h] BYREF
  __int16 v10; // [rsp+12Ah] [rbp-12Eh]
  __int16 v11; // [rsp+23Eh] [rbp-1Ah]

  memset_0(v9, 0, 0x230uLL);
  result = GetCurrentTzObservanceInfo(a1, v9);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    v8 = v11 != 0;
    if ( a2 )
      *a2 = v8;
    if ( a3 )
    {
      if ( v8 || v10 )
        v7 = 1;
      *a3 = v7;
    }
  }
  return result;
}
