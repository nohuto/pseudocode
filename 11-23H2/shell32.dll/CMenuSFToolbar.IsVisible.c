/*
 * XREFs of ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z
 * Callees:
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 *     ?Release@IBDATA@@QEAAKXZ
 */

__int64 __fastcall CMenuSFToolbar::IsVisible(HWND *this, struct _ITEMID_CHILD *a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  int v5; // eax
  unsigned int ButtonCmd; // eax
  struct IBDATA *v7; // rax
  int v8; // ebx
  int v10; // [rsp+50h] [rbp+18h] BYREF
  const struct _ITEMID_CHILD *v11; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  if ( (int)CSFToolbar::_GetButtonFromPidl((CSFToolbar *)this, a2, 0LL, &v10, &v11) >= 0 )
  {
    v4 = v10;
    LOBYTE(v5) = CMenuSFToolbar::_IsBelowNSSeparator(this, v10);
    if ( v5 )
    {
      ++v4;
    }
    ButtonCmd = GetButtonCmd(this[30], v4);
    v7 = CSFToolbar::_IDToPibData((CSFToolbar *)this, ButtonCmd, 0LL);
    if ( v7 )
    {
      v8 = *((_DWORD *)v7 + 3);
      IBDATA::Release(v7);
      return (v8 & 0x400) == 0;
    }
  }
  return v3;
}
