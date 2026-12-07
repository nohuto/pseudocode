/*
 * XREFs of KxPlatformSwapStacksAndCall
 * Callers:
 *     KiPlatformSwapStacksAndCall
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall KxPlatformSwapStacksAndCall(__int64 a1, void (*a2)(void))
{
  a2();
  JUMPOUT(0x14042C54FLL);
}
