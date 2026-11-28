/*
 * XREFs of ?NotifyCallback@@YAXPEAX@Z @ 0x1400425D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 */

void __fastcall NotifyCallback(void *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
}
