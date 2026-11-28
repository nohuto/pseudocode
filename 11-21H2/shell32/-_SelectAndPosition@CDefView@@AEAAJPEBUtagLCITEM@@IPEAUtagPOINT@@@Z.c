/*
 * XREFs of ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1802423B4
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180061AF0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180230970 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?SelectItem@CDefView@@UEAAJHK@Z @ 0x180230D20 (-SelectItem@CDefView@@UEAAJHK@Z.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x180241038 (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1802380F0 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18023F124 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x18023F524 (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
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
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // r14d
  unsigned int v15; // r14d
  HWND v16; // rcx
  int FolderFlags; // eax
  HWND Focus; // rax
  HWND v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  int v22; // [rsp+38h] [rbp-38h]
  int v23; // [rsp+40h] [rbp-30h] BYREF
  int x; // [rsp+48h] [rbp-28h] BYREF
  LONG y; // [rsp+4Ch] [rbp-24h]
  int v26[4]; // [rsp+50h] [rbp-20h] BYREF

  v5 = 0;
  v6 = *((_QWORD *)this + 155);
  if ( v6 )
  {
    if ( a2 )
    {
      *(_OWORD *)v26 = *(_OWORD *)a2;
      if ( a4 )
      {
        if ( (a3 & 0x20) != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, struct tagPOINT *, __int64, struct tagPOINT *))(*(_QWORD *)v6 + 112LL))(
            v6,
            0LL,
            a4,
            2LL,
            a4);
          v6 = *((_QWORD *)this + 155);
        }
        v23 = 0;
        (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 232LL))(v6, 0LL, &v23);
        if ( (a3 & 0x20000000) == 0
          && (unsigned int)CDefView::_IsInsertMarkView((struct IViewSettings **)this)
          && (unsigned int)v23 > 1
          && v26[2] != -1 )
        {
          v9 = *((_QWORD *)this + 155);
          v22 = -1;
          v21 = 0LL;
          (*(void (__fastcall **)(__int64, struct tagPOINT *, __int64 *))(*(_QWORD *)v9 + 136LL))(v9, a4, &v21);
          if ( v22 != v26[2] && v22 >= 0 && v22 <= v23 )
          {
            v10 = CDefView::_MoveItems(this, v22, &v26[2], 1u, &x);
            v11 = v26[2];
            if ( v10 >= 0 )
              v11 = x;
            v26[2] = v11;
          }
          SafeRelease<IItem>(&v21);
        }
        v12 = *((_QWORD *)this + 155);
        x = a4->x;
        y = a4->y;
        (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v12 + 208LL))(v12, v26, &x);
      }
      else if ( (a3 & 0x80u) != 0 && (unsigned int)CDefView::_CanPositionByAnchor(this) )
      {
        v13 = *((_QWORD *)this + 155);
        x = *((_DWORD *)this + 174);
        y = *((_DWORD *)this + 175);
        (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v13 + 208LL))(v13, v26, &x);
      }
      if ( a3 >= 0 )
      {
        v14 = a3 & 1 | 2;
        if ( (a3 & 0x10) == 0 )
          v14 = a3 & 1;
        if ( (a3 & 4) != 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 155) + 248LL))(*((_QWORD *)this + 155), 0LL);
        (*(void (__fastcall **)(_QWORD, int *, _QWORD, _QWORD))(**((_QWORD **)this + 155) + 168LL))(
          *((_QWORD *)this + 155),
          v26,
          (a3 & 0x10) != 0 ? 3 : 1,
          v14);
      }
      v15 = 8;
      if ( (a3 & 8) != 0 )
        (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 155) + 192LL))(*((_QWORD *)this + 155), v26);
      if ( (a3 & 0x40000010) == 0x10 )
      {
        v16 = (HWND)*((_QWORD *)this + 81);
        if ( v16 )
          SetFocus(v16);
      }
      if ( (a3 & 0x40) != 0 )
        (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 155) + 168LL))(
          *((_QWORD *)this + 155),
          v26,
          4LL);
      if ( (a3 & 0x401) == 0x401 )
        (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 155) + 168LL))(
          *((_QWORD *)this + 155),
          v26,
          32LL);
      FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 166));
      if ( (FolderFlags & 0x4040000) != 0 || (FolderFlags & 0x8000000) != 0 && (a3 & 1) == 0 )
      {
        if ( (a3 & 0x100) == 0 )
        {
          v15 = 0;
          if ( (FolderFlags & 0x4000000) != 0 && (a3 & 0x200) != 0 )
            v15 = 16;
        }
        (*(void (__fastcall **)(_QWORD, int *, __int64, _QWORD))(**((_QWORD **)this + 155) + 168LL))(
          *((_QWORD *)this + 155),
          v26,
          24LL,
          v15);
      }
      if ( (a3 & 3) == 3 )
      {
        if ( *((_QWORD *)this + 81) )
        {
          Focus = GetFocus();
          if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 81), Focus) )
          {
            v19 = (HWND)*((_QWORD *)this + 81);
            if ( v19 )
              SetFocus(v19);
          }
        }
        (*(void (__fastcall **)(_QWORD, int *, _QWORD))(**((_QWORD **)this + 155) + 184LL))(
          *((_QWORD *)this + 155),
          v26,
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
    *((_DWORD *)this + 202) &= ~0x40000000u;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
