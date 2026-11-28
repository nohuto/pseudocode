/*
 * XREFs of sub_1804BF1A8 @ 0x1804BF1A8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804BF1A8(HWND a1, unsigned int a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // of
  char v6; // pf

  if ( !v5 )
    JUMPOUT(0x1804BF17ALL);
  if ( v6 )
    JUMPOUT(0x1804BF178LL);
  return CCscWorkOnlineErrorTaskDialog::_OptionsCallbackProc(a1, a2, a3, a4, a5);
}
