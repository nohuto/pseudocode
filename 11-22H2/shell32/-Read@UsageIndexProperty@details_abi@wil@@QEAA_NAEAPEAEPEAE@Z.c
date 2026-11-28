/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800AD4D8
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800AD234 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x1800AFB64 (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x1800B0178 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18024F760 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 * Callees:
 *     memcpy_s @ 0x180084DF8 (memcpy_s.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1800F018A (_invalid_parameter_noinfo.c)
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  char v4; // al
  unsigned __int8 *v6; // r8
  unsigned __int8 *v9; // rdi
  unsigned __int16 v10; // ax
  _DWORD *v11; // rcx
  __int16 v12; // ax
  unsigned __int8 *v13; // rcx
  bool result; // al
  unsigned __int8 *v15; // rbp

  v4 = *((_BYTE *)this + 2);
  v6 = *a2;
  if ( v4 == 1 )
  {
    v9 = v6 + 2;
    if ( v6 + 2 > a3 )
      return 0;
    *((_QWORD *)this + 2) = v6;
    if ( v6 )
    {
      v10 = *(_WORD *)v6;
    }
    else
    {
      *(_DWORD *)_o__errno(this, a2, 0LL, a4) = 22;
      invalid_parameter_noinfo();
      v10 = 0;
    }
    *((_DWORD *)this + 1) = v10;
    goto LABEL_11;
  }
  if ( v4 == 2 )
  {
    v9 = v6 + 4;
    if ( v6 + 4 > a3 )
      return 0;
    *((_QWORD *)this + 2) = v6;
    v11 = (_DWORD *)((char *)this + 4);
    if ( v11 )
    {
      if ( v6 )
      {
        *v11 = *(_DWORD *)v6;
LABEL_11:
        v6 = v9;
        goto LABEL_12;
      }
      *v11 = 0;
    }
    *(_DWORD *)_o__errno(v11, a2, v6, a4) = 22;
    invalid_parameter_noinfo();
    goto LABEL_11;
  }
LABEL_12:
  v12 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  if ( !v12 )
  {
    v15 = v6 + 2;
    if ( v6 + 2 > a3 )
      return 0;
    memcpy_s((char *)this + 8, 2uLL, v6, 2uLL);
    v6 = v15;
  }
  v13 = &v6[*((unsigned __int16 *)this + 4)];
  if ( v13 <= a3 )
  {
    *((_QWORD *)this + 3) = v6;
    result = 1;
    *a2 = v13;
    return result;
  }
  return 0;
}
