/*
 * XREFs of RtlpFtQueryConfiguration
 * Callers:
 *     RtlGetFeatureToggleConfiguration
 *     RtlNotifyFeatureToggleUsage
 * Callees:
 *     __security_check_cookie
 *     RtlpFtGetConfigurationFlags
 *     RtlQueryInternalFeatureConfiguration
 *     RtlRunOnceExecuteOnce
 */

__int64 __fastcall RtlpFtQueryConfiguration(unsigned int a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-38h]
  __int128 v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+6Ch] [rbp+14h]

  v9 = HIDWORD(a2);
  v2 = a2;
  RtlRunOnceExecuteOnce(&_ft_g_init_once, RtlpFtInitOnceCallback, 0LL, 0LL);
  v7 = 0LL;
  v4 = RtlQueryInternalFeatureConfiguration(a1, (v9 & 0xE000000) != 0x2000000, &v8, &v7, v2, 0LL);
  if ( v4 != -2147483614 )
  {
    if ( v4 )
    {
      if ( v4 == 279 && SBYTE4(v7) < 0 )
      {
        LODWORD(v6) = v2 | 0x100;
        return v6;
      }
    }
    else
    {
      return RtlpFtGetConfigurationFlags((__int64)&v7, v2);
    }
  }
  return v2;
}
