/*
 * XREFs of KiPlatformSwapStacksAndCall
 * Callers:
 *     <none>
 * Callees:
 *     KxPlatformSwapStacksAndCall
 */

void __fastcall KiPlatformSwapStacksAndCall(__int64 a1, void (*a2)(void), __int64 a3)
{
  __int64 savedregs; // [rsp+0h] [rbp+0h] BYREF

  *(_QWORD *)(a3 + 64) = &savedregs;
  KxPlatformSwapStacksAndCall(a1, a2);
}
