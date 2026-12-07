/*
 * XREFs of ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CListViewHost::_OnHdrNotify(CListViewHost *this, struct tagNMHEADERW *a2)
{
  UINT code; // eax
  __int64 v3; // r14
  DWORD MessagePos; // eax
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, __int64, _QWORD, _BYTE *); // rbx
  unsigned int v9; // eax
  struct tagPOINT v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-40h] BYREF

  code = a2->hdr.code;
  v3 = 0LL;
  switch ( code )
  {
    case 0xFFFFFEBF:
      if ( *((_DWORD *)this + 255) == 4 && (a2->pitem->mask & 1) != 0 )
      {
        v7 = *((_QWORD *)this + 129);
        v8 = *(int (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v7 + 208LL);
        v9 = CListViewHost::_ColumnIndexToOrder((HWND *)this, a2->iItem);
        if ( v8(v7, 1LL, v9, v12) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD))(**((_QWORD **)this + 129) + 168LL))(
            *((_QWORD *)this + 129),
            0LL,
            v12,
            (unsigned int)a2->pitem->cxy);
        }
      }
      break;
    case 0xFFFFFEC3:
      if ( a2->iButton == 40 )
      {
        CListViewHost::_DoColumnHeaderMenu(this, (unsigned int)a2->iItem, 0LL);
      }
      else if ( a2->iButton == 13 || a2->iButton == 32 )
      {
        CListViewHost::_DoColumnClicked(this, a2->iItem);
      }
      break;
    case 0xFFFFFEC9:
      PostMessageW(*((HWND *)this + 106), 0x4A9u, 0LL, 0LL);
      break;
    case 0xFFFFFFFB:
      MessagePos = GetMessagePos();
      v11.x = (__int16)MessagePos;
      v11.y = SHIWORD(MessagePos);
      CListViewHost::_DoColumnsMenu((HWND *)this, &v11);
      return 1LL;
  }
  return v3;
}
