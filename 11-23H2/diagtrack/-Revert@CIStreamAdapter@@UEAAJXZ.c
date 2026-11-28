/*
 * XREFs of ?Revert@CIStreamAdapter@@UEAAJXZ @ 0x1802BF120
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801677B0 (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::Revert(CIStreamAdapter *this)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_194d04aaec2a36e525af671a7d9010d9_Traceguids);
  return 2147500033LL;
}
