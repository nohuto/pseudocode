/*
 * XREFs of ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x180383358
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A9640 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1803740F0 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?SelectItem@CDefView@@UEAAJHK@Z @ 0x180374490 (-SelectItem@CDefView@@UEAAJHK@Z.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x1803820B8 (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A3224 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1DEC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801B392E (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x18037A0BC (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x18038045C (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 */

__int64 __fastcall CDefView::_SelectAndPosition(
        CDefView *this,
        const struct tagLCITEM *a2,
        int a3,
        struct tagPOINT *a4)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // r14d
  unsigned int v16; // r14d
  HWND v17; // rcx
  int FolderFlags; // eax
  HWND Focus; // rax
  HWND v20; // rcx
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  int v23; // [rsp+38h] [rbp-38h]
  int v24; // [rsp+40h] [rbp-30h] BYREF
  int x; // [rsp+48h] [rbp-28h] BYREF
  LONG y; // [rsp+4Ch] [rbp-24h]
  int v27[4]; // [rsp+50h] [rbp-20h] BYREF

  v5 = 0;
  v6 = *((_QWORD *)this + 158);
  if ( v6 )
  {
    if ( a2 )
    {
      *(_OWORD *)v27 = *(_OWORD *)a2;
      if ( a4 )
      {
        if ( (a3 & 0x20) != 0 )
          (*(void (__fastcall **)(__int64, _QWORD, struct tagPOINT *, __int64, struct tagPOINT *))(*(_QWORD *)v6 + 112LL))(
            v6,
            0LL,
            a4,
            2LL,
            a4);
        v9 = *((_QWORD *)this + 158);
        v24 = 0;
        (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v9 + 232LL))(v9, 0LL, &v24);
        if ( (a3 & 0x20000000) == 0
          && (unsigned int)CDefView::_IsInsertMarkView((struct IViewSettings **)this)
          && (unsigned int)v24 > 1
          && v27[2] != -1 )
        {
          v10 = *((_QWORD *)this + 158);
          v23 = -1;
          v22 = 0LL;
          (*(void (__fastcall **)(__int64, struct tagPOINT *, __int64 *))(*(_QWORD *)v10 + 136LL))(v10, a4, &v22);
          if ( v23 != v27[2] && v23 >= 0 && v23 <= v24 )
          {
            v11 = CDefView::_MoveItems(this, v23, &v27[2], 1u, &x);
            v12 = v27[2];
            if ( v11 >= 0 )
              v12 = x;
            v27[2] = v12;
          }
          SafeRelease<IItem>(&v22);
        }
        v13 = *((_QWORD *)this + 158);
        x = a4->x;
        y = a4->y;
        (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v13 + 208LL))(v13, v27, &x);
      }
      else if ( (a3 & 0x80u) != 0 && (unsigned int)CDefView::_CanPositionByAnchor(this) )
      {
        v14 = *((_QWORD *)this + 158);
        x = *((_DWORD *)this + 188);
        y = *((_DWORD *)this + 189);
        (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v14 + 208LL))(v14, v27, &x);
      }
      if ( a3 >= 0 )
      {
        v15 = a3 & 1 | 2;
        if ( (a3 & 0x10) == 0 )
          v15 = a3 & 1;
        if ( (a3 & 4) != 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 158) + 248LL))(*((_QWORD *)this + 158), 0LL);
        (*(void (__fastcall **)(_QWORD, int *, _QWORD, _QWORD))(**((_QWORD **)this + 158) + 168LL))(
          *((_QWORD *)this + 158),
          v27,
          (a3 & 0x10) != 0 ? 3 : 1,
          v15);
      }
      v16 = 8;
      if ( (a3 & 8) != 0 )
        (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 158) + 192LL))(*((_QWORD *)this + 158), v27);
      if ( (a3 & 0x40000010) == 0x10 )
      {
        v17 = (HWND)*((_QWORD *)this + 88);
        if ( v17 )
          SetFocus(v17);
      }
      if ( (a3 & 0x40) != 0 )
        (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 158) + 168LL))(
          *((_QWORD *)this + 158),
          v27,
          4LL);
      if ( (a3 & 0x401) == 0x401 )
        (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 158) + 168LL))(
          *((_QWORD *)this + 158),
          v27,
          32LL);
      FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 169));
      if ( (FolderFlags & 0x4040000) != 0 || (FolderFlags & 0x8000000) != 0 && (a3 & 1) == 0 )
      {
        if ( (a3 & 0x100) == 0 )
        {
          v16 = 0;
          if ( (FolderFlags & 0x4000000) != 0 && (a3 & 0x200) != 0 )
            v16 = 16;
        }
        (*(void (__fastcall **)(_QWORD, int *, __int64, _QWORD))(**((_QWORD **)this + 158) + 168LL))(
          *((_QWORD *)this + 158),
          v27,
          24LL,
          v16);
      }
      if ( (a3 & 3) == 3 )
      {
        if ( *((_QWORD *)this + 88) )
        {
          Focus = GetFocus();
          if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 88), Focus) )
          {
            v20 = (HWND)*((_QWORD *)this + 88);
            if ( v20 )
              SetFocus(v20);
          }
        }
        (*(void (__fastcall **)(_QWORD, int *, _QWORD))(**((_QWORD **)this + 158) + 184LL))(
          *((_QWORD *)this + 158),
          v27,
          0LL);
      }
    }
    else if ( a3 == 4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 248LL))(v6);
    }
    else
    {
      v5 = -2147024809;
    }
    *((_DWORD *)this + 216) &= ~0x40000000u;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
