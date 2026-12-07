/*
 * XREFs of ?ContinueLayer@CBatchOptimizer@@AEAAXH@Z
 * Callers:
 *     ?AppendEntryToLayer@CBatchOptimizer@@AEAAXHAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@$$QEAV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?Render@CHWDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?TryMergeOneLayer@CBatchOptimizer@@AEAA_NXZ
 * Callees:
 *     ??4?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCRenderingEffect@@@Z
 *     ?FlushBottomLayer@CBatchOptimizer@@AEAAXXZ
 */

void __fastcall CBatchOptimizer::ContinueLayer(CBatchOptimizer *this, int a2)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  __int64 v5; // rsi
  char *v6; // r14
  void (__fastcall ***v7)(_QWORD); // rbx
  _DWORD *v8; // r15
  __int64 v9; // rax
  int v10; // edx

  v2 = a2;
  v3 = 0LL;
  v5 = 520LL * *((int *)this + a2 + 12);
  if ( *(_DWORD *)((char *)this + v5 + 100) )
  {
    *(_DWORD *)((char *)this + v5 + 104) = 1;
  }
  v6 = (char *)this + v5;
  if ( a2 )
  {
    CBatchOptimizer::FlushBottomLayer(this);
    v8 = (_DWORD *)((char *)this + 48);
    v9 = *((int *)this + 12);
    *(_OWORD *)((char *)this + 520 * v9 + 80) = *(_OWORD *)((char *)this + v5 + 80);
    wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::operator=(
      (__int64 *)this + 65 * v9 + 14,
      *((void (__fastcall ****)(_QWORD))v6 + 14));
    v10 = *((_DWORD *)this + 12);
    do
    {
      ++v3;
      *v8 = v8[1];
      ++v8;
    }
    while ( v3 != v2 );
    *((_DWORD *)this + v2 + 12) = v10;
  }
  else
  {
    v7 = (void (__fastcall ***)(_QWORD))*((_QWORD *)v6 + 14);
    CBatchOptimizer::FlushBottomLayer(this);
    wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::operator=((__int64 *)v6 + 14, v7);
  }
}
