/*
 * XREFs of ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180674154
 * Callers:
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180673BE0 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180023018 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _ILIsParent @ 0x1800574C0 (_ILIsParent.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHChangeMenuWasSentByMe @ 0x180649740 (SHChangeMenuWasSentByMe.c)
 *     ?TBHasImage@@YAHPEAUHWND__@@H@Z @ 0x180671E38 (-TBHasImage@@YAHPEAUHWND__@@H@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18067521C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x180675280 (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18067541C (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CSFToolbar::_OnFSNotify(
        CSFToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        ITEMIDLIST *pidl2)
{
  const ITEMIDLIST *v5; // r14
  unsigned int v6; // edi
  int v7; // ebp
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  const struct _ITEMIDLIST_RELATIVE *v17; // rax
  __int64 v18; // r9
  const struct _ITEMIDLIST_RELATIVE *v19; // rax
  __int64 v20; // r11
  LPITEMIDLIST ID; // r13
  int v22; // r12d
  BOOL v23; // ecx
  __int64 v24; // rax
  int updated; // esi
  LPITEMIDLIST v26; // rax
  HWND v27; // rcx
  LPITEMIDLIST v29; // [rsp+68h] [rbp+10h]

  v5 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  v6 = 0;
  v7 = 0;
  if ( !v5 && a3 != 4096 || !*((_QWORD *)this + 35) )
    return (unsigned int)-2147467259;
  if ( a3 <= 256 )
  {
    if ( a3 == 256 )
      goto LABEL_18;
    v10 = a3 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 2;
        if ( !v12 )
          goto LABEL_15;
        v13 = v12 - 4;
        if ( v13 )
        {
          v14 = v13 - 8;
          if ( !v14 )
            goto LABEL_15;
          v15 = v14 - 16;
          if ( v15 )
          {
            v16 = v15 - 32;
            if ( v16 )
            {
              if ( v16 == 64 )
              {
LABEL_15:
                v17 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(v5, a4, 0);
                if ( !v17 || !(unsigned int)ILIsChild(v17) )
                  return v6;
                (*(void (__fastcall **)(CSFToolbar *, __int64, _QWORD))(*(_QWORD *)this + 224LL))(this, v18, 0LL);
LABEL_21:
                CSFToolbar::_RememberOrder(this);
                v7 = 1;
LABEL_58:
                if ( !v7 )
                  return v6;
                goto LABEL_65;
              }
              return (unsigned int)-2147467259;
            }
          }
          goto LABEL_60;
        }
      }
LABEL_18:
      v19 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(v5, a4, 0);
      if ( !v19 || !(unsigned int)ILIsChild(v19) )
        return v6;
      (*(void (__fastcall **)(CSFToolbar *, __int64, __int64))(*(_QWORD *)this + 216LL))(this, v20, 2LL);
      goto LABEL_21;
    }
    goto LABEL_38;
  }
  if ( a3 != 512 )
  {
    if ( a3 == 1024 || a3 == 4096 )
    {
LABEL_60:
      if ( !ILIsEqual(v5, (LPCITEMIDLIST)a4) )
        return v6;
      (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
      goto LABEL_36;
    }
    if ( a3 != 0x2000 )
    {
      if ( a3 == 0x8000 )
      {
        if ( a4 )
        {
          updated = *(_DWORD *)((char *)a4 + 2);
          IEInvalidateImageList(4096LL);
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
          goto LABEL_65;
        }
        CSFToolbar::_Refresh(this);
        goto LABEL_58;
      }
      if ( a3 != 0x20000 )
      {
        if ( a3 != 0x4000000 )
        {
          if ( a3 == 0x8000000 )
          {
            IEInvalidateImageList(4096LL);
            CSFToolbar::_Refresh(this);
            return v6;
          }
          return (unsigned int)-2147467259;
        }
        if ( *(_DWORD *)((char *)a4 + 2) != 2 || pidl2 && !ILIsEqual(v5, pidl2) )
          return v6;
        if ( SHChangeMenuWasSentByMe((__int64)this, (__int64)a4) )
          return v6;
        (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 128LL))(this);
        (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
        if ( (*((_BYTE *)this + 368) & 2) == 0 )
          return v6;
LABEL_36:
        (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
        return v6;
      }
LABEL_38:
      ID = ILFindLastID((LPCITEMIDLIST)a4);
      v22 = 0;
      v29 = ILFindLastID(pidl2);
      if ( a4 )
        LOBYTE(v22) = ILIsParent(v5, a4, 1) != 0;
      v23 = 0;
      if ( pidl2 )
        v23 = ILIsParent(*((LPCITEMIDLIST *)this + 26), pidl2, 1) != 0;
      if ( v22 )
      {
        v24 = *(_QWORD *)this;
        if ( v23 )
          (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, LPITEMIDLIST))(v24 + 232))(this, ID, v29);
        else
          (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, _QWORD))(v24 + 224))(this, ID, 0LL);
      }
      else
      {
        if ( !v23 )
          return (unsigned int)-2147467259;
        (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, __int64))(*(_QWORD *)this + 216LL))(this, v29, 2LL);
      }
      CSFToolbar::_RememberOrder(this);
LABEL_65:
      v27 = (HWND)*((_QWORD *)this + 29);
      if ( v27 )
        SendMessageW(v27, 0xC8u, 0LL, 0LL);
      (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 360LL))(this);
      return v6;
    }
  }
  if ( a4 && ILIsParent(v5, a4, 1) )
  {
    v26 = ILFindLastID((LPCITEMIDLIST)a4);
    (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST))(*(_QWORD *)this + 240LL))(this, v26);
    goto LABEL_65;
  }
  if ( ILIsEqual(*((LPCITEMIDLIST *)this + 26), (LPCITEMIDLIST)a4) )
  {
    (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  }
  return v6;
}
