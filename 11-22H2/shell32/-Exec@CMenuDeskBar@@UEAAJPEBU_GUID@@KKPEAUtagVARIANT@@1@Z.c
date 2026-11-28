/*
 * XREFs of ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180668EE0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AdjustForTheme@CMenuDeskBar@@IEAAXXZ @ 0x180668D0C (-AdjustForTheme@CMenuDeskBar@@IEAAXXZ.c)
 *     ?SetExpandedBorder@@YAXPEAUHWND__@@H@Z @ 0x1806696EC (-SetExpandedBorder@@YAXPEAUHWND__@@H@Z.c)
 *     ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x18066A4A4 (-_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z.c)
 */

__int64 __fastcall CMenuDeskBar::Exec(
        CMenuDeskBar *this,
        GUID *rguid2,
        unsigned int a3,
        int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v10; // r8d
  char v12; // r9
  HWND v13; // rcx
  unsigned int v14; // ecx
  unsigned int v15; // edx
  HWND v16; // rcx
  struct _RECTL *v17; // r8

  if ( rguid2 )
  {
    if ( IsEqualGUID(&IID_IDeskBarClient, rguid2) )
    {
      if ( !v10 )
      {
        (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 17) + 72LL))((char *)this + 136, 1LL);
        return 0LL;
      }
      return 2147746048LL;
    }
    if ( IsEqualGUID(&CGID_MENUDESKBAR, rguid2) )
    {
      switch ( a3 )
      {
        case 1u:
          a6->vt = 3;
          a6->lVal = *((_DWORD *)this + 50);
          return 0LL;
        case 2u:
          if ( (*((_BYTE *)this + 232) & 1) != 0 )
          {
            if ( (*((_BYTE *)this + 252) & 1) != 0 )
              v17 = (struct _RECTL *)((char *)this + 236);
            else
              v17 = 0LL;
            CMenuDeskBar::_PositionWindow(this, (struct _POINTL *)this + 21, v17, 0);
          }
          return 0LL;
        case 3u:
          v14 = *((_DWORD *)this + 63);
          if ( ((v14 >> 1) & 1) != a4 && (v14 & 4) == 0 )
          {
            v15 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(2 * v12)) & 2;
            v16 = (HWND)*((_QWORD *)this + 6);
            *((_DWORD *)this + 63) = v15;
            SetExpandedBorder(v16, (v15 >> 1) & 1);
          }
          return 0LL;
        case 4u:
          *((_DWORD *)this + 63) = *((_DWORD *)this + 63) & 0xFFFFFFFB | (a4 != 0 ? 4 : 0);
          CMenuDeskBar::AdjustForTheme(this);
          break;
        case 5u:
          v13 = (HWND)*((_QWORD *)this + 6);
          *((_DWORD *)this + 64) = a4 != 0;
          SetWindowPos(v13, 0LL, 0, 0, 0, 0, 0x36u);
          break;
        default:
          return 2147746048LL;
      }
    }
  }
  return MayExecForward(*((_QWORD *)this + 9), 1LL, rguid2, a3, a4, a5, a6);
}
