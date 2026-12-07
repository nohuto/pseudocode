/*
 * XREFs of GreReinitializeStockFonts
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall GreReinitializeStockFonts(__int64 a1, int a2)
{
  unsigned int v3; // edi
  __int64 result; // rax

  v3 = a1;
  if ( qword_1C028C780 && (int)qword_1C028C780() >= 0 && qword_1C028C788 )
  {
    qword_1C028C788(v3);
  }
  result = SGDGetSessionState(a1);
  if ( a2 )
  {
    *(_DWORD *)(*(_QWORD *)(result + 24) + 1284LL) = 1;
  }
  return result;
}
