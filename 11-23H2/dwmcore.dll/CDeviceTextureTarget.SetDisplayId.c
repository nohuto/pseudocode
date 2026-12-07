/*
 * XREFs of ?SetDisplayId@CDeviceTextureTarget@@$4PPPPPPPM@BEI@EAAXVDisplayId@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisplayId@CD2DBitmap@@UEAAXVDisplayId@@@Z
 */

void __fastcall CDeviceTextureTarget::SetDisplayId(__int64 a1, int a2)
{
  CD2DBitmap::SetDisplayId(a1 - *(int *)(a1 - 4) - 328, a2);
}
