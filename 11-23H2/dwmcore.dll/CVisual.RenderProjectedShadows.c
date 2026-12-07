/*
 * XREFs of ?RenderProjectedShadows@CVisual@@QEAAXPEAVCDrawingContext@@W4Enum@ProjectedShadowDrawOrder@@@Z
 * Callers:
 *     ?PostSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?DrawShadows@CProjectedShadowScene@@QEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 *     ?GetProjectedShadowReceivers@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@XZ
 */

struct CProjectedShadowReceiver ***__fastcall CVisual::RenderProjectedShadows(
        __int64 a1,
        struct CDrawingContext *a2,
        int a3)
{
  struct CProjectedShadowReceiver ***result; // rax
  struct CProjectedShadowReceiver **v6; // rbp
  struct CProjectedShadowReceiver **i; // rdi
  struct CProjectedShadowReceiver *v8; // rsi
  struct CComposition ***j; // rbx

  result = *(struct CProjectedShadowReceiver ****)(a1 + 232);
  if ( (*(_DWORD *)result & 0x20000) != 0 )
  {
    result = (struct CProjectedShadowReceiver ***)CVisual::GetProjectedShadowReceivers(a1);
    v6 = result[1];
    for ( i = *result; i != v6; ++i )
    {
      v8 = *i;
      if ( *((_DWORD *)*i + 24) == a3 )
      {
        for ( j = (struct CComposition ***)*((_QWORD *)v8 + 10); ; CProjectedShadowScene::DrawShadows(*j, a2, v8) )
        {
          result = j;
          if ( j == *((struct CComposition ****)v8 + 9) )
          {
            break;
          }
          --j;
        }
      }
    }
  }
  return result;
}
