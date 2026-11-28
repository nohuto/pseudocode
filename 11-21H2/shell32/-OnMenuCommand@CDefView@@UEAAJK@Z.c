/*
 * XREFs of ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x18022E5D0
 * Callers:
 *     ?Search@CDefView@@UEAAJPEBGK@Z @ 0x180230550 (-Search@CDefView@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x1800BA440 (-GetSearchText@CDefView@@UEAAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x180596218 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDefView::OnMenuCommand(HWND *this, unsigned int a2)
{
  __int64 result; // rax
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  result = CDefView::GetSearchText((CDefView *)this, (char *)v5, 0x104u);
  if ( (int)result >= 0 )
    return WWMenuCommand(v5, a2, this[56]);
  return result;
}
