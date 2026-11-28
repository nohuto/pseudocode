/*
 * XREFs of ?Attach@?$ComPtr@VCItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCItemCollectionSink@@@Z @ 0x180321284
 * Callers:
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x1803206BC (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@PEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@$$QEAPEAX@Z @ 0x180320760 (--$MakeAndInitialize@VCItemCollectionSink@@V1@PEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollect.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CItemCollectionSink>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
