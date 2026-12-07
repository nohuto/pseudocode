/*
 * XREFs of RtlpFcQueryFeatureConfigurationFromBufferSet
 * Callers:
 *     RtlQueryFeatureConfiguration
 *     RtlQueryInternalFeatureConfiguration
 * Callees:
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 *     RtlpFcValidateFeatureConfigurationType
 */

__int64 __fastcall RtlpFcQueryFeatureConfigurationFromBufferSet(__int64 a1, int a2, signed int a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v6; // r9
  __int64 v7; // r11
  __int64 v8; // r10
  _QWORD *v9; // rax
  _DWORD v10[6]; // [rsp+20h] [rbp-18h]

  v3 = a3;
  result = RtlpFcValidateFeatureConfigurationType(a3);
  if ( (int)result >= 0 )
  {
    v8 = 0LL;
    v9 = (_QWORD *)(v7 + 8);
    do
    {
      if ( *v9 )
      {
        v10[0] = 0;
        v10[1] = 1;
        return RtlpFcQueryFeatureConfigurationFromBuffers(a2, v7 + 24LL * (int)v10[v3], v7 + 48, v6);
      }
      ++v8;
      v9 += 3;
    }
    while ( v8 < 3 );
    return 2147483682LL;
  }
  return result;
}
