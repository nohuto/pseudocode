/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@UAppData@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180103350
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18004C9F4 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::AppData>::_Ref_count_obj2<Microsoft::Diagnostics::AppData>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::AppData>::`vftable';
  memset_0((void *)(a1 + 24), 0, 0x90uLL);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_WORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 72) = 7LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_WORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 104) = 7LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_WORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 152) = 7LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_WORD *)(a1 + 128) = 0;
  *(_WORD *)(a1 + 160) = 3;
  return a1;
}
