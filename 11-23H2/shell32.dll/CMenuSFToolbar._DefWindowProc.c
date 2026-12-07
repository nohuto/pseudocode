/*
 * XREFs of ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z
 *     ?Release@IBDATA@@QEAAKXZ
 *     __security_check_cookie
 */

LRESULT __fastcall CMenuSFToolbar::_DefWindowProc(HWND *this, HWND a2, UINT a3, WPARAM a4, __int64 a5)
{
  HWND v9; // rcx
  signed int v10; // eax
  struct IBDATA *v11; // rax
  const struct _GUID *v12; // r8
  IBDATA *v13; // rdi
  const struct _ITEMID_CHILD **v14; // rax
  HCURSOR CursorW; // rax
  LPARAM lParam; // [rsp+30h] [rbp-38h] BYREF

  switch ( a3 )
  {
    case 5u:
      if ( ((_DWORD)this[30] & 0x1000) != 0 )
      {
        CMenuSFToolbar::_RefreshToolbar(this - 23);
      }
      break;
    case 0x20u:
      if ( ((_DWORD)this[39] & 0x80000) != 0 )
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F89);
        SetCursor(CursorW);
        return 1LL;
      }
      break;
    case 0x3Du:
      return CMenuToolbarBase::_DefWindowProcMB((CMenuToolbarBase *)(this + 24), a2, 61, a4, a5);
    case 0x207u:
      LODWORD(lParam) = (__int16)a5;
      v9 = this[7];
      HIDWORD(lParam) = SWORD1(a5);
      v10 = SendMessageW(v9, 0x445u, 0LL, (LPARAM)&lParam);
      if ( v10 >= 0 )
      {
        v11 = CSFToolbar::_IDToPibData((CSFToolbar *)(this - 23), v10, 0LL);
        v13 = v11;
        if ( v11 )
        {
          v14 = (const struct _ITEMID_CHILD **)*((_QWORD *)v11 + 3);
          if ( v14 )
          {
            if ( *v14 )
            {
              CMenuSFToolbar::CallCB((CMenuSFToolbar *)(this - 23), *v14, 0x31u, 0LL, 0LL);
            }
          }
          IBDATA::Release(v13);
        }
        IUnknown_OnSelect(*((struct IUnknown **)this[29] + 1), 0, v12);
      }
      return 1LL;
  }
  return CSFToolbar::_DefWindowProc((CSFToolbar *)this, a2, a3, a4, a5);
}
