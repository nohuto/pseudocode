/*
 * XREFs of ?WalkComplete@CSendToMenu@@UEAAJJ@Z @ 0x18006DD00
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CSendToMenu::WalkComplete(CSendToMenu *this, __int64 a2, __int64 a3)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &SendTo_Populate_Stop, a3, 1LL);
  return 0LL;
}
