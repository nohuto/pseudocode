/*
 * XREFs of ?IsNoOpenWith@@YAHPEBG@Z @ 0x18025B1B8
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1805A0078 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180007FB8 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsNoOpenWith(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  void *v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (int)SHSimpleItemFromAttributes(a1, 0, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           0LL,
           &BHID_AssociationArray,
           &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v3) >= 0 )
    {
      LOBYTE(v1) = (*(int (__fastcall **)(__int64, __int64, const WCHAR *))(*(_QWORD *)v3 + 48LL))(
                     v3,
                     17760256LL,
                     L"NoOpenWith") >= 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
