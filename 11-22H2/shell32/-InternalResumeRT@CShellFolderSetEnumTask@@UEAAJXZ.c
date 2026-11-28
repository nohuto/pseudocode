/*
 * XREFs of ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18000D720
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x18000D8B4 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18000E014 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     DPA_Sort @ 0x1800B6334 (DPA_Sort.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x1801BEE20 (-_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z.c)
 *     ??$SafeRelease@UIPropertyKeyStore@@@@YAXPEAPEAUIPropertyKeyStore@@@Z @ 0x18027A9C4 (--$SafeRelease@UIPropertyKeyStore@@@@YAXPEAPEAUIPropertyKeyStore@@@Z.c)
 *     ??$SafeRelease@UISortColumnArray@@@@YAXPEAPEAUISortColumnArray@@@Z @ 0x18040B4F4 (--$SafeRelease@UISortColumnArray@@@@YAXPEAPEAUISortColumnArray@@@Z.c)
 *     ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z @ 0x18040B76C (-SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z.c)
 *     ?SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z @ 0x18040B90C (-SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z.c)
 *     ?_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x18040BAF0 (-_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     SHCoCreateCreateIDListChildBindCtx @ 0x180648744 (SHCoCreateCreateIDListChildBindCtx.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::InternalResumeRT(CShellFolderSetEnumTask *this)
{
  HDPA *v1; // rsi
  HRESULT v3; // edi
  IUnknown *v4; // rdx
  struct _ITEMIDLIST_RELATIVE *v5; // rcx
  __int64 v6; // rcx
  int v7; // r14d
  struct IShellFolder *v8; // rdx
  HDPA v9; // r9
  UINT v10; // edx
  HRESULT v12; // eax
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // [rsp+40h] [rbp-29h] BYREF
  IUnknown *v16; // [rsp+48h] [rbp-21h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-19h] BYREF
  LPARAM lParam; // [rsp+58h] [rbp-11h] BYREF
  IUnknown *ppunk; // [rsp+60h] [rbp-9h] BYREF
  __int64 v20; // [rsp+68h] [rbp-1h] BYREF
  __int128 v21; // [rsp+70h] [rbp+7h] BYREF
  __int64 v22; // [rsp+80h] [rbp+17h] BYREF
  PROPERTYKEY v23; // [rsp+88h] [rbp+1Fh] BYREF
  int v24; // [rsp+9Ch] [rbp+33h]

  v1 = (HDPA *)((char *)this + 136);
  if ( !(unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(
                        (char *)this + 136,
                        10LL) )
    return (unsigned int)-2147024882;
  v3 = SHBindToObject(
         0LL,
         *((LPCITEMIDLIST *)this + 10),
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&lParam);
  if ( v3 >= 0 )
  {
    v15 = 0;
    v4 = 0LL;
    v16 = 0LL;
    v5 = (struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 11);
    punk = 0LL;
    if ( v5 )
    {
      SHCoCreateCreateIDListChildBindCtx(v5);
      v4 = punk;
    }
    v6 = *((_QWORD *)this + 14);
    v7 = 0;
    if ( v6 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, IUnknown *, _QWORD, IUnknown **))(*(_QWORD *)v6 + 24LL))(
              v6,
              v4,
              *((unsigned int *)this + 24),
              &v16);
    }
    else
    {
      v3 = CShellFolderSetEnumTask::_TryStealingEnumeration(this, (struct IShellFolder *)lParam, &v15);
      if ( v3 >= 0 || (v3 = CShellFolderSetEnumTask::_TryStealingCollection(this, v8, &v15), v3 >= 0) )
      {
LABEL_7:
        if ( v16 )
        {
          IUnknown_SetSite(
            v16,
            (IUnknown *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
          v3 = CShellFolderSetEnumTask::_Enum(this, (struct IEnumIDList *)v16, &v15);
          IUnknown_SetSite(v16, 0LL);
          ((void (__fastcall *)(IUnknown *))v16->lpVtbl->Release)(v16);
        }
        SafeRelease<IBindCtx>(&punk);
        if ( v7 || *((_DWORD *)this + 26) )
        {
          if ( v3 >= 0 )
          {
LABEL_12:
            if ( !*((_DWORD *)this + 16) )
            {
              if ( *((_DWORD *)this + 26) )
              {
                v9 = (HDPA)v15;
                v10 = 1027;
              }
              else
              {
                v9 = *v1;
                v10 = 1026;
              }
              SendMessageW(*((HWND *)this + 9), v10, 0LL, (LPARAM)v9);
            }
          }
        }
        else if ( v3 >= 0 )
        {
          if ( (*((_BYTE *)this + 100) & 1) != 0 && !*((_QWORD *)this + 14) && *v1 )
            DPA_Sort(*v1, CShellFolderSetEnumTask::s_CompareIDs, lParam);
          goto LABEL_12;
        }
        (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
        return (unsigned int)v3;
      }
      if ( (**(int (__fastcall ***)(LPARAM, GUID *, __int64 *))lParam)(
             lParam,
             &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
             &v20) >= 0 )
      {
        ppunk = 0LL;
        v7 = 1;
        v21 = 0LL;
        v22 = 0LL;
        if ( SHGetPostEnumOpFromBindCtx((struct IBindCtx *)punk, (struct tagENUMHINTINFO *)&v21) >= 0 )
        {
          IUnknown_Set(&ppunk, punk);
        }
        else
        {
          v23 = PKEY_ItemNameDisplay;
          v24 = 1;
          v3 = CreateSortColumnArray(0LL, &v23, 1LL, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, (char *)&v21 + 8);
          if ( v3 < 0
            || (v3 = SHCreatePostEnumOpBindCtx(
                       (struct IBindCtx *)punk,
                       (const struct tagENUMHINTINFO *)&v21,
                       (struct IBindCtx **)&ppunk),
                v3 < 0) )
          {
LABEL_30:
            SafeRelease<IBindCtx>(&ppunk);
            SafeRelease<ISortColumnArray>((char *)&v21 + 8);
            SafeRelease<IPropertyKeyStore>(&v22);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            goto LABEL_7;
          }
        }
        v13 = *((unsigned int *)this + 24);
        LODWORD(v13) = v13 | 0x8000;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, __int64, _QWORD, IUnknown **))(*(_QWORD *)v20
                                                                                                  + 216LL))(
               v20,
               0LL,
               ppunk,
               v13,
               0LL,
               &v16);
        if ( v3 == 1 && (*((_DWORD *)this + 24) & 0x2000) != 0 )
        {
          v15 = 1;
          v3 = 0;
        }
        goto LABEL_30;
      }
      v14 = *((unsigned int *)this + 24);
      LODWORD(v14) = v14 | 0x8000;
      v12 = (*(__int64 (__fastcall **)(LPARAM, _QWORD, __int64, IUnknown **))(*(_QWORD *)lParam + 32LL))(
              lParam,
              0LL,
              v14,
              &v16);
    }
    v3 = v12;
    goto LABEL_7;
  }
  return (unsigned int)v3;
}
