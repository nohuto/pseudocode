/*
 * XREFs of ?OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802DA870
 * Callers:
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802DA380 (-OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x1802D8358 (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1804C8470 (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CRatingsCategorizer::OnGetFilterCondition(
        CRatingsCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3)
{
  HRESULT UnspecifiedFilter; // ebx
  LPVOID ppv; // [rsp+70h] [rbp-9h] BYREF
  struct ICondition *v8; // [rsp+78h] [rbp-1h]
  __int64 v9; // [rsp+80h] [rbp+7h] BYREF
  __int16 v10; // [rsp+88h] [rbp+Fh] BYREF
  const wchar_t *v11; // [rsp+90h] [rbp+17h]

  if ( a2 == -10 )
  {
    UnspecifiedFilter = CoCreateInstance(
                          &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                          0LL,
                          1u,
                          &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                          &ppv);
    if ( UnspecifiedFilter >= 0 )
    {
      v10 = 31;
      v11 = L"=0";
      UnspecifiedFilter = (*(__int64 (__fastcall **)(LPVOID, const PROPERTYKEY *, _QWORD, __int16 *, const wchar_t *, const WCHAR *, _QWORD, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 112LL))(
                            ppv,
                            &PKEY_Rating,
                            0LL,
                            &v10,
                            L"System.StructuredQueryType.Implicit.System.Rating",
                            &pszStart,
                            0LL,
                            0LL,
                            0LL,
                            0,
                            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                            &v9);
      if ( UnspecifiedFilter >= 0 )
      {
        UnspecifiedFilter = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 120LL))(ppv, v9, 1LL);
        if ( UnspecifiedFilter >= 0 )
        {
          UnspecifiedFilter = CBaseCategorizer::CreateUnspecifiedFilter(this, v8, a3);
          ((void (__fastcall *)(struct ICondition *))v8->lpVtbl->Release)(v8);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)SimpleRatingToFilterCondition(a2, PDFF_DEFAULT, a3);
  }
  return (unsigned int)UnspecifiedFilter;
}
