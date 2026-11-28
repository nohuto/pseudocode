/*
 * XREFs of ?AsyncLogoffCb@@YAXPEAXE@Z @ 0x140088E50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 */

void __fastcall AsyncLogoffCb(PVOID a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, (__int64)&WPP_429d14cb38573ff12c038b94f4af851a_Traceguids);
  }
  AsyncLogoff((PVOID)0x20004);
}
