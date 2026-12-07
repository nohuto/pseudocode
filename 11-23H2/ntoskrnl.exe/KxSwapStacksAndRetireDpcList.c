/*
 * XREFs of KxSwapStacksAndRetireDpcList
 * Callers:
 *     KiSwapStacksAndRetireDpcList
 * Callees:
 *     KiRetireDpcList
 */

void __fastcall KxSwapStacksAndRetireDpcList(struct _KPRCB *a1)
{
  KiRetireDpcList(a1);
  JUMPOUT(0x14042C58FLL);
}
