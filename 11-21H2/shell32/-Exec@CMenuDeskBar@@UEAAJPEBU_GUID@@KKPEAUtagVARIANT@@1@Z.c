/*
 * XREFs of ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1805BB020
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AdjustForTheme@CMenuDeskBar@@IEAAXXZ @ 0x1805BAE4C (-AdjustForTheme@CMenuDeskBar@@IEAAXXZ.c)
 *     ?SetExpandedBorder@@YAXPEAUHWND__@@H@Z @ 0x1805BB82C (-SetExpandedBorder@@YAXPEAUHWND__@@H@Z.c)
 *     ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x1805BC5F4 (-_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z.c)
 */

__int64 __fastcall CMenuDeskBar::Exec(
        CMenuDeskBar *this,
        const struct _GUID *a2,
        unsigned int a3,
        int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  __int64 v10; // rax
  __int64 v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // edx
  HWND v15; // rcx
  struct _RECTL *v16; // r8

  if ( a2 )
  {
    v10 = *(_QWORD *)&IID_IDeskBarClient.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IDeskBarClient.Data1 == *(_QWORD *)&a2->Data1 )
      v10 = *(_QWORD *)IID_IDeskBarClient.Data4 - *(_QWORD *)a2->Data4;
    if ( !v10 )
    {
      if ( !a3 )
      {
        (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 17) + 72LL))((char *)this + 136, 1LL);
        return 0LL;
      }
      return 2147746048LL;
    }
    v12 = *(_QWORD *)&CGID_MENUDESKBAR.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_MENUDESKBAR.Data1 == *(_QWORD *)&a2->Data1 )
      v12 = *(_QWORD *)CGID_MENUDESKBAR.Data4 - *(_QWORD *)a2->Data4;
    if ( !v12 )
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
              v16 = (struct _RECTL *)((char *)this + 236);
            else
              v16 = 0LL;
            CMenuDeskBar::_PositionWindow(this, (struct _POINTL *)this + 21, v16, 0);
          }
          return 0LL;
        case 3u:
          v13 = *((_DWORD *)this + 63);
          if ( ((v13 >> 1) & 1) != a4 && (v13 & 4) == 0 )
          {
            v14 = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(2 * a4)) & 2;
            v15 = (HWND)*((_QWORD *)this + 6);
            *((_DWORD *)this + 63) = v14;
            SetExpandedBorder(v15, (v14 >> 1) & 1);
          }
          return 0LL;
        case 4u:
          *((_DWORD *)this + 63) &= ~4u;
          *((_DWORD *)this + 63) |= a4 != 0 ? 4 : 0;
          CMenuDeskBar::AdjustForTheme(this);
          break;
        case 5u:
          *((_DWORD *)this + 64) = a4 != 0;
          SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, 0, 0, 0x36u);
          break;
        default:
          return 2147746048LL;
      }
    }
  }
  return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
}
