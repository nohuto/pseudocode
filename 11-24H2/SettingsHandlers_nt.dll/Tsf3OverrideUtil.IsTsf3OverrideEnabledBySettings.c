/*
 * XREFs of ?IsTsf3OverrideEnabledBySettings@Tsf3OverrideUtil@@YA_NPEBG0@Z
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z
 * Callees:
 *     ?IsTsf3OverrideEnabledByGroupPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG0@Z
 *     ?IsTsf3OverrideEnabledByMdm@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z
 *     ?IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z
 *     ?IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z
 */

char __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabledBySettings(
        DWORD *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char v5; // bl
  const unsigned __int16 *v6; // r8
  wchar_t **i; // rdi
  const WCHAR *v8; // rcx
  int IsTsf3OverrideEnabledByGroupPolicy; // eax
  __int64 v10; // rcx

  v5 = 0;
  if ( Tsf3OverrideUtil::IsTsf3ProfileSupported((Tsf3OverrideUtil *)this, a2, a3) )
  {
    for ( i = off_180315500; i - 2 != off_180315610; i += 4 )
    {
      if ( !(unsigned int)_o__wcsicmp((__int64)*(i - 2), (__int64)this) )
      {
        v8 = *(i - 1);
        if ( v8 )
        {
          if ( *i )
          {
            IsTsf3OverrideEnabledByGroupPolicy = Tsf3OverrideUtil::IsTsf3OverrideEnabledByGroupPolicy(v8, *i);
            if ( IsTsf3OverrideEnabledByGroupPolicy )
            {
              return IsTsf3OverrideEnabledByGroupPolicy == 1;
            }
          }
        }
        v10 = (__int64)i[1];
        if ( v10 )
        {
          IsTsf3OverrideEnabledByGroupPolicy = Tsf3OverrideUtil::IsTsf3OverrideEnabledByMdm(v10);
          if ( IsTsf3OverrideEnabledByGroupPolicy )
          {
            return IsTsf3OverrideEnabledByGroupPolicy == 1;
          }
        }
      }
    }
    return Tsf3OverrideUtil::IsTsf3OverrideEnabledByUserSetting(this, a2, v6);
  }
  return v5;
}
