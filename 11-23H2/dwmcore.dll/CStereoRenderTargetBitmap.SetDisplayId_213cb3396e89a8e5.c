/*
 * XREFs of ?SetDisplayId@CStereoRenderTargetBitmap@@$4PPPPPPPM@KI@EAAXVDisplayId@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisplayId@CStereoRenderTargetBitmap@@UEAAXVDisplayId@@@Z
 */

void __fastcall CStereoRenderTargetBitmap::SetDisplayId(__int64 a1, unsigned int a2)
{
  CStereoRenderTargetBitmap::SetDisplayId(a1 - *(int *)(a1 - 4) - 168, a2);
}
