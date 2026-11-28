/*
 * XREFs of ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z @ 0x180449110
 * Callers:
 *     ?Initialize@CProgressDialog@@UEAAJKPEBG0@Z @ 0x18002EC10 (-Initialize@CProgressDialog@@UEAAJKPEBG0@Z.c)
 * Callees:
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z @ 0x18002ECD0 (-_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z.c)
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 */

__int64 __fastcall CProgressDialog::SetCancelMsg(LPWSTR *this, const unsigned __int16 *a2, const void *a3)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*((_DWORD *)this + 42) )
  {
    Str_SetPtrW(this + 28, a2);
    return CProgressDialog::_ChangeDlg((CProgressDialog *)(this - 1), 3u, a2, 0);
  }
  return result;
}
