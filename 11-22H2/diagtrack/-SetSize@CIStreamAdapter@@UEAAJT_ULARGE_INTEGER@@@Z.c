/*
 * XREFs of ?SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1802C04A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180167EE0 (WPP_SF_.c)
 */

__int64 __fastcall CIStreamAdapter::SetSize(CIStreamAdapter *this, union _ULARGE_INTEGER a2)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_194d04aaec2a36e525af671a7d9010d9_Traceguids);
  return 2147500033LL;
}
