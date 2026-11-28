/*
 * XREFs of ?Attach@?$ComPtr@VCObservableItemCollection@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollection@@@Z @ 0x1804D9808
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1804D631C (--$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x1804D6424 (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Mic.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CObservableItemCollection>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
