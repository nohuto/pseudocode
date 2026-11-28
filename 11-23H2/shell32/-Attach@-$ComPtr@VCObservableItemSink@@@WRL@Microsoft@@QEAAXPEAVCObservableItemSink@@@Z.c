/*
 * XREFs of ?Attach@?$ComPtr@VCObservableItemSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemSink@@@Z @ 0x1804D9244
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEAPEAVCObservableItem@@@Z @ 0x1804D6240 (--$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPE.c)
 *     ??1CObservableItem@@EEAA@XZ @ 0x1804D7C68 (--1CObservableItem@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CObservableItemSink>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
