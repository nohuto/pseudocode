/*
 * XREFs of ?SelectItem@CDefView@@UEAAJHK@Z @ 0x180374CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1BBC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x1801B334E (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x180383B78 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::SelectItem(CDefView *this, __int64 a2, unsigned int a3)
{
  CDefView *v3; // rdi
  CDefView *v5; // rcx
  int v6; // esi
  int Item; // ebx
  struct IItem *v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]

  v3 = (CDefView *)((char *)this - 8);
  v5 = (CDefView *)((char *)this - 8);
  v6 = a2;
  if ( (_DWORD)a2 == -1 )
  {
    return (unsigned int)CDefView::_SelectAndPosition(v5, 0LL, a3, 0LL);
  }
  else
  {
    v9 = 0LL;
    v10 = -1;
    Item = CDefView::_GetItem(v5, a2, &v9);
    if ( Item >= 0 )
    {
      v10 = v6;
      Item = CDefView::_SelectAndPosition(v3, (const struct tagLCITEM *)&v9, a3, 0LL);
      SafeRelease<IItem>((__int64 *)&v9);
    }
  }
  return (unsigned int)Item;
}
