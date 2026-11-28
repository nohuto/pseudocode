/*
 * XREFs of ??$get_type_name_wide_string@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800596C0
 * Callers:
 *     ??R_lambda_83a9fc56958eb021b1e0097815b20734_@@QEAA?AV?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@XZ @ 0x18005D3A0 (--R_lambda_83a9fc56958eb021b1e0097815b20734_@@QEAA-AV-$task@V-$cloud_store_data@USettings@BlueLi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180064548 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180065038 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

__int64 __fastcall wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::Settings>(__int64 a1)
{
  void **v2; // rdx
  size_t v3; // r8
  char *v5[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v6; // [rsp+48h] [rbp-20h]

  v2 = &qword_180346550;
  if ( (unsigned __int64)qword_180346568 >= 0x10 )
    v2 = (void **)qword_180346550;
  v5[2] = 0LL;
  v6 = 15LL;
  LOBYTE(v5[0]) = 0;
  v3 = -1LL;
  do
    ++v3;
  while ( *((_BYTE *)v2 + v3) );
  std::string::assign(v5, v2, v3);
  wil::cloud_store::widen_string(a1);
  if ( v6 >= 0x10 )
    std::_Deallocate<16,0>(v5[0], v6 + 1);
  return a1;
}
