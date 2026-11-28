/*
 * XREFs of ?SelectItem@CDefView@@UEAAJHK@Z @ 0x180230D20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x18023C36C (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1802423B4 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::SelectItem(CDefView *this, int a2, unsigned int a3)
{
  CDefView *v3; // rdi
  CDefView *v5; // rcx
  int Item; // ebx
  struct IItem *v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]

  v3 = (CDefView *)((char *)this - 8);
  v5 = (CDefView *)((char *)this - 8);
  if ( a2 == -1 )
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
      v10 = a2;
      Item = CDefView::_SelectAndPosition(v3, (const struct tagLCITEM *)&v9, a3, 0LL);
      SafeRelease<IItem>((__int64 *)&v9);
    }
  }
  return (unsigned int)Item;
}
