/*
 * XREFs of ?Attach@?$ComPtr@VCItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCItemCollectionSink@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@PEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@$$QEAPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CItemCollectionSink>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *a1 = a2;
  return result;
}
