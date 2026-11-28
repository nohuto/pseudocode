/*
 * XREFs of ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805C6594
 * Callers:
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805C6020 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     _ILIsParent @ 0x180026C60 (_ILIsParent.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180043528 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHChangeMenuWasSentByMe @ 0x18059BCD4 (SHChangeMenuWasSentByMe.c)
 *     ?TBHasImage@@YAHPEAUHWND__@@H@Z @ 0x1805C4258 (-TBHasImage@@YAHPEAUHWND__@@H@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x1805C760C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x1805C7670 (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1805C780C (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CSFToolbar::_OnFSNotify(
        CSFToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        ITEMIDLIST *pidl2)
{
  const ITEMIDLIST *v5; // rbp
  unsigned int v6; // ebx
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  const struct _ITEMIDLIST_RELATIVE *v16; // rcx
  ITEMIDLIST *v17; // rcx
  __int64 v18; // rax
  LPITEMIDLIST v19; // rdx
  const struct _ITEMIDLIST_RELATIVE *v20; // rcx
  ITEMIDLIST *v21; // rcx
  __int64 v22; // rax
  LPITEMIDLIST v23; // rdx
  LPITEMIDLIST ID; // r12
  LPITEMIDLIST v25; // r13
  int v26; // r15d
  BOOL v27; // ecx
  int updated; // esi
  LPITEMIDLIST v29; // rax
  HWND v30; // rcx

  v5 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  v6 = 0;
  if ( !v5 && a3 != 4096 || !*((_QWORD *)this + 35) )
    return (unsigned int)-2147467259;
  if ( a3 <= 256 )
  {
    if ( a3 == 256 )
    {
LABEL_20:
      v20 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(v5, a4, 0);
      if ( !v20 || !(unsigned int)ILIsChild(v20) )
        return v6;
      v22 = *(_QWORD *)this;
      v23 = v21;
      goto LABEL_23;
    }
    v9 = a3 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 2;
        if ( !v11 )
          goto LABEL_15;
        v12 = v11 - 4;
        if ( v12 )
        {
          v13 = v12 - 8;
          if ( !v13 )
            goto LABEL_15;
          v14 = v13 - 16;
          if ( v14 )
          {
            v15 = v14 - 32;
            if ( v15 )
            {
              if ( v15 == 64 )
              {
LABEL_15:
                v16 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(v5, a4, 0);
                if ( !v16 || !(unsigned int)ILIsChild(v16) )
                  return v6;
                v18 = *(_QWORD *)this;
                v19 = v17;
LABEL_18:
                (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, _QWORD))(v18 + 224))(this, v19, 0LL);
LABEL_19:
                CSFToolbar::_RememberOrder(this);
LABEL_64:
                v30 = (HWND)*((_QWORD *)this + 29);
                if ( v30 )
                  SendMessageW(v30, 0xC8u, 0LL, 0LL);
                (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 360LL))(this);
                return v6;
              }
              return (unsigned int)-2147467259;
            }
          }
          goto LABEL_59;
        }
      }
      goto LABEL_20;
    }
LABEL_41:
    ID = ILFindLastID((LPCITEMIDLIST)a4);
    v25 = ILFindLastID(pidl2);
    v26 = 0;
    if ( a4 )
      LOBYTE(v26) = ILIsParent(v5, a4, 1) != 0;
    v27 = 0;
    if ( pidl2 )
      v27 = ILIsParent(*((LPCITEMIDLIST *)this + 26), pidl2, 1) != 0;
    if ( v26 )
    {
      v18 = *(_QWORD *)this;
      if ( v27 )
      {
        (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, LPITEMIDLIST))(v18 + 232))(this, ID, v25);
        goto LABEL_19;
      }
      v19 = ID;
      goto LABEL_18;
    }
    if ( !v27 )
      return (unsigned int)-2147467259;
    v22 = *(_QWORD *)this;
    v23 = v25;
LABEL_23:
    (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, __int64, _QWORD))(v22 + 216))(this, v23, 2LL, 0LL);
    goto LABEL_19;
  }
  if ( a3 != 512 )
  {
    if ( a3 == 1024 || a3 == 4096 )
    {
LABEL_59:
      if ( !ILIsEqual(v5, (LPCITEMIDLIST)a4) )
        return v6;
      (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
      goto LABEL_39;
    }
    if ( a3 != 0x2000 )
    {
      switch ( a3 )
      {
        case 0x8000:
          if ( a4 )
          {
            updated = *(_DWORD *)((char *)a4 + 2);
            IEInvalidateImageList(4096LL, a2);
            if ( pidl2 )
            {
              updated = SHHandleUpdateImage(pidl2);
              if ( updated == -1 )
                return v6;
            }
            if ( updated == -1 || (unsigned int)TBHasImage(*((HWND *)this + 30), updated) )
            {
              (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64))(*(_QWORD *)this + 328LL))(
                this,
                (*((_DWORD *)this + 92) >> 27) & 3,
                1LL);
              if ( (*((_DWORD *)this + 92) & 0x4000000) != 0 )
                CSFToolbar::_RefreshIcons(this);
              else
                CSFToolbar::_Refresh(this);
            }
            goto LABEL_64;
          }
          break;
        case 0x20000:
          goto LABEL_41;
        case 0x4000000:
          if ( *(_DWORD *)((char *)a4 + 2) != 2 || pidl2 && !ILIsEqual(v5, pidl2) )
            return v6;
          if ( SHChangeMenuWasSentByMe((__int64)this, (__int64)a4) )
            return v6;
          (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 128LL))(this);
          (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
          if ( (*((_BYTE *)this + 368) & 2) == 0 )
            return v6;
LABEL_39:
          (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
          return v6;
        case 0x8000000:
          IEInvalidateImageList(4096LL, a2);
          break;
        default:
          return (unsigned int)-2147467259;
      }
      CSFToolbar::_Refresh(this);
      return v6;
    }
  }
  if ( a4 && ILIsParent(v5, a4, 1) )
  {
    v29 = ILFindLastID((LPCITEMIDLIST)a4);
    (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST))(*(_QWORD *)this + 240LL))(this, v29);
    goto LABEL_64;
  }
  if ( ILIsEqual(*((LPCITEMIDLIST *)this + 26), (LPCITEMIDLIST)a4) )
  {
    (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  }
  return v6;
}
