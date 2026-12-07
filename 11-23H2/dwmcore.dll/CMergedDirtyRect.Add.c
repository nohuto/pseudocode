/*
 * XREFs of ?Add@CMergedDirtyRect@@UEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$CMergedRectBase@$03@@UEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMergedDirtyRect::Add(_QWORD *a1, float *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax

  v2 = 0LL;
  v5 = 0LL;
  if ( g_pComposition )
  {
    v5 = *((_QWORD *)g_pComposition + 62);
  }
  if ( a1[11] != v5 )
  {
    (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    if ( g_pComposition )
    {
      v2 = *((_QWORD *)g_pComposition + 62);
    }
    a1[11] = v2;
  }
  CMergedRectBase<4>::Add((__int64)a1, a2);
}
