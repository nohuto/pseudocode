/*
 * XREFs of ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180179CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x18007AE94 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18017A5E0 (-_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z @ 0x1805B9398 (-_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z.c)
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x1805B9DC8 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x1805C5F40 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 */

__int64 __fastcall CISFBand::_DefWindowProc(HWND *this, HWND a2, unsigned int a3, WPARAM a4, LPARAM a5)
{
  HWND v9; // rcx
  signed int v10; // eax
  const struct _ITEMID_CHILD *v11; // rax
  unsigned int v13; // edi
  tagRECT lParam; // [rsp+40h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-11h] BYREF
  RECT v16; // [rsp+60h] [rbp-1h] BYREF

  if ( a3 == 5 )
  {
    SendMessageW(this[7], 0x421u, a4, a5);
    if ( (unsigned int)CISFBand::_GetIdealSize((CISFBand *)(this - 36), 0LL) != *((_DWORD *)this + 59) )
      CToolBand::_BandInfoChanged((CToolBand *)(this - 36));
    if ( ((_DWORD)this[23] & 0x4000) == 0 && SendMessageW(this[7], 0x428u, 0LL, 0LL) > 1 )
    {
      GetClientRect(this[7], &Rect);
      v13 = SendMessageW(this[7], 0x418u, 0LL, 0LL);
      while ( (--v13 & 0x80000000) == 0 )
      {
        SendMessageW(this[7], 0x41Du, v13, (LPARAM)&v16);
        IntersectRect(&lParam, &Rect, &v16);
        if ( EqualRect(&lParam, &v16) )
          break;
        if ( !IsRectEmpty(&lParam) && lParam.bottom - lParam.top < v16.bottom - v16.top )
        {
          SetWindowPos(
            this[7],
            0LL,
            0,
            0,
            Rect.right - Rect.left,
            lParam.top + Rect.bottom - Rect.top - lParam.bottom,
            0x16u);
          return 0LL;
        }
      }
    }
    return 0LL;
  }
  else
  {
    if ( a3 == 519 )
    {
      v9 = this[7];
      lParam.left = (__int16)a5;
      lParam.top = SWORD1(a5);
      v10 = SendMessageW(v9, 0x445u, 0LL, (LPARAM)&lParam);
      if ( v10 >= 0 )
      {
        v11 = CSFToolbar::_IDToPidl((CSFToolbar *)(this - 23), v10, 0LL);
        if ( v11 )
          CISFBand::_TrySimpleInvoke((_DWORD)this - 288, v11);
      }
    }
    return CSFToolbar::_DefWindowProc((CSFToolbar *)this, a2, a3, a4, a5);
  }
}
