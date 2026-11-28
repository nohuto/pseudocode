/*
 * XREFs of ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x180682650
 * Callers:
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x180682128 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1801DFC8E (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1806711E0 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180679DCC (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z @ 0x1806810C0 (-_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z.c)
 */

void __fastcall CMenuSFToolbar::_RefreshInfo(HWND *this)
{
  int v2; // edi
  int v3; // ebp
  unsigned int ButtonCmd; // eax
  struct IBDATA *v5; // rax
  IBDATA *v6; // rsi
  const struct _ITEMID_CHILD **v7; // rax
  const struct _ITEMID_CHILD *v8; // rdx
  tagSMINFO v9; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v3 = SendMessageW(this[49], 0x418u, 0LL, 0LL);
  if ( v3 > 0 )
  {
    do
    {
      ButtonCmd = GetButtonCmd(this[30], v2);
      if ( ButtonCmd != *((_DWORD *)this + 109) && ButtonCmd != *((_DWORD *)this + 134) )
      {
        v5 = CSFToolbar::_IDToPibData((CSFToolbar *)this, ButtonCmd, 0LL);
        v6 = v5;
        if ( v5 )
        {
          v7 = (const struct _ITEMID_CHILD **)*((_QWORD *)v5 + 3);
          v9.dwMask = 2;
          if ( v7 )
            v8 = *v7;
          else
            v8 = 0LL;
          if ( (int)CMenuSFToolbar::_GetInfo((CMenuSFToolbar *)this, v8, &v9) >= 0 )
            *((_DWORD *)v6 + 3) = v9.dwFlags;
          IBDATA::Release(v6);
        }
      }
      ++v2;
    }
    while ( v2 < v3 );
  }
}
