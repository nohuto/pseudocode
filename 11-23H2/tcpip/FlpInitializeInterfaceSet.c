/*
 * XREFs of FlpInitializeInterfaceSet @ 0x1C00CBAC8
 * Callers:
 *     Fl6lStart @ 0x1C00CB500 (Fl6lStart.c)
 *     Fl4lStart @ 0x1C00CB560 (Fl4lStart.c)
 *     FlpInitializeProviderState @ 0x1C00CBA58 (FlpInitializeProviderState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpInitializeInterfaceSet(__int64 a1)
{
  __int64 result; // rax

  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  result = a1 + 24;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = a1 + 24;
  *(_QWORD *)(a1 + 24) = a1 + 24;
  return result;
}
