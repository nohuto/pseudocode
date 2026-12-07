/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 * Callers:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callees:
 *     __security_check_cookie
 *     _invalid_parameter_noinfo
 *     memcpy_s
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  unsigned __int16 *v5; // r8
  unsigned __int16 *v8; // rdi
  unsigned __int16 v9; // ax
  _DWORD *v10; // rcx
  __int16 v11; // ax
  unsigned __int8 *v12; // rcx
  bool result; // al
  unsigned __int16 *v14; // rbp

  v3 = *((_BYTE *)this + 2);
  v5 = (unsigned __int16 *)*a2;
  if ( v3 == 1 )
  {
    v8 = v5 + 1;
    if ( v5 + 1 > (unsigned __int16 *)a3 )
    {
      return 0;
    }
    *((_QWORD *)this + 2) = v5;
    if ( v5 )
    {
      v9 = *v5;
    }
    else
    {
      *(_DWORD *)_o__errno() = 22;
      invalid_parameter_noinfo();
      v9 = 0;
    }
    *((_DWORD *)this + 1) = v9;
    goto LABEL_11;
  }
  if ( v3 == 2 )
  {
    v8 = v5 + 2;
    if ( v5 + 2 > (unsigned __int16 *)a3 )
    {
      return 0;
    }
    *((_QWORD *)this + 2) = v5;
    v10 = (_DWORD *)((char *)this + 4);
    if ( v10 )
    {
      if ( v5 )
      {
        *v10 = *(_DWORD *)v5;
LABEL_11:
        v5 = v8;
        goto LABEL_12;
      }
      *v10 = 0;
    }
    *(_DWORD *)_o__errno() = 22;
    invalid_parameter_noinfo();
    goto LABEL_11;
  }
LABEL_12:
  v11 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  if ( !v11 )
  {
    v14 = v5 + 1;
    if ( v5 + 1 > (unsigned __int16 *)a3 )
    {
      return 0;
    }
    memcpy_s((char *)this + 8, 2uLL, v5, 2uLL);
    v5 = v14;
  }
  v12 = (unsigned __int8 *)v5 + *((unsigned __int16 *)this + 4);
  if ( v12 <= a3 )
  {
    *((_QWORD *)this + 3) = v5;
    result = 1;
    *a2 = v12;
    return result;
  }
  return 0;
}
