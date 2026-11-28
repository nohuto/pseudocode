/*
 * XREFs of ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800811E8
 * Callers:
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180021290 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18005342C (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x18005B7CC (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     _lambda_0815a98ad0d3118d7e80ce21ea30578d_::operator() @ 0x18013B4EC (_lambda_0815a98ad0d3118d7e80ce21ea30578d_--operator().c)
 *     _lambda_5b008041e68eb2cbbbebbe830c04cc29_::operator() @ 0x18013B724 (_lambda_5b008041e68eb2cbbbebbe830c04cc29_--operator().c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180143F3C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180143F3C.c)
 *     _lambda_a4fd57522ca04ff904e24fab58b0e119_::operator() @ 0x180159584 (_lambda_a4fd57522ca04ff904e24fab58b0e119_--operator().c)
 *     _lambda_1384de863d1a002daeff77734be27432_::operator() @ 0x180168248 (_lambda_1384de863d1a002daeff77734be27432_--operator().c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801BC300 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ??R_lambda_737f67b6251b5a1ba03984790b5c4189_@@QEBA@AEBVAutoFindFile@@@Z @ 0x1802589C0 (--R_lambda_737f67b6251b5a1ba03984790b5c4189_@@QEBA@AEBVAutoFindFile@@@Z.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W2@Z @ 0x1800812D4 (--$_Reallocate_grow_by@V_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W_K@-$basic_string@_WU-.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *Src, __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v6; // r8
  unsigned __int64 v8; // rcx
  char *v10; // rsi
  __int64 v11; // rdi

  v6 = Src[2];
  v8 = Src[3];
  if ( a4 > v8 - v6 )
    return (_QWORD *)std::wstring::_Reallocate_grow_by<_lambda_967c2ed818824c5314a20ec3af46b793_,unsigned __int64,wchar_t const *,unsigned __int64>(
                       Src,
                       a3,
                       a4);
  v10 = (char *)Src;
  Src[2] = v6 + a4;
  if ( v8 >= 8 )
    v10 = (char *)*Src;
  if ( &a3[2 * a4] > v10 && a3 <= &v10[2 * v6] )
  {
    if ( v10 > a3 )
      v11 = (v10 - a3) >> 1;
    else
      v11 = 0LL;
  }
  else
  {
    v11 = a4;
  }
  memmove_0(&v10[2 * a4], v10, 2 * v6 + 2);
  memcpy_0(v10, a3, 2 * v11);
  memcpy_0(&v10[2 * v11], &a3[2 * v11 + 2 * a4], 2 * (a4 - v11));
  return Src;
}
