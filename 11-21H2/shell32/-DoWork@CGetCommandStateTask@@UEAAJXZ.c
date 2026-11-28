/*
 * XREFs of ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x1803D00E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18005DD74 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x1803CFDB0 (--_GExplorerCommandItem@@QEAAPEAXI@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1803D04F0 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1803D2344 (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CGetCommandStateTask::DoWork(CGetCommandStateTask *this)
{
  ExplorerCommandItem *v2; // rax
  ExplorerCommandItem *v3; // rdi
  int CommandFolder; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  struct IUnknown *v9; // [rsp+38h] [rbp-38h] BYREF
  struct IExplorerCommand *v10; // [rsp+40h] [rbp-30h] BYREF
  struct IUnknown *v11; // [rsp+48h] [rbp-28h] BYREF
  struct IShellItemArray *v12; // [rsp+50h] [rbp-20h] BYREF
  IUnknown *punkSite; // [rsp+58h] [rbp-18h] BYREF
  void *ppv; // [rsp+60h] [rbp-10h] BYREF

  v2 = (ExplorerCommandItem *)operator new(0x30uLL);
  v3 = v2;
  if ( !v2 )
    return 2147500037LL;
  *(_OWORD *)v2 = 0LL;
  *((_OWORD *)v2 + 1) = 0LL;
  *((_OWORD *)v2 + 2) = 0LL;
  v12 = 0LL;
  if ( *((_QWORD *)this + 11) )
  {
    v12 = 0LL;
    if ( (int)CMarshaledInterface::_Unmarshal(
                (CGetCommandStateTask *)((char *)this + 88),
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                (void **)&v12,
                1) < 0 )
      goto LABEL_24;
  }
  v11 = 0LL;
  if ( *((_QWORD *)this + 12) )
  {
    v11 = 0LL;
    CommandFolder = CMarshaledInterface::_Unmarshal(
                      (CGetCommandStateTask *)((char *)this + 96),
                      &GUID_00000000_0000_0000_c000_000000000046,
                      (void **)&v11,
                      1);
    if ( CommandFolder < 0 )
      goto LABEL_23;
  }
  v10 = 0LL;
  v5 = *((_QWORD *)this + 16);
  if ( !v5 )
  {
    ppv = 0LL;
    CommandFolder = SHBindToObject(
                      0LL,
                      *((LPCITEMIDLIST *)this + 10),
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &ppv);
    if ( CommandFolder < 0 )
    {
LABEL_19:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
      goto LABEL_20;
    }
    punkSite = 0LL;
    CommandFolder = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)ppv + 64LL))(
                      ppv,
                      0LL,
                      &GUID_000214e3_0000_0000_c000_000000000046,
                      &punkSite);
    if ( CommandFolder < 0 )
    {
LABEL_18:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punkSite);
      goto LABEL_19;
    }
    punk = 0LL;
    CommandFolder = _GetCommandFolder((struct IShellFolder **)&punk);
    if ( CommandFolder < 0 )
    {
LABEL_17:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
      goto LABEL_18;
    }
    IUnknown_SetSite(punk, punkSite);
    v9 = 0LL;
    v6 = *((_QWORD *)this + 9);
    if ( v6 )
    {
      CommandFolder = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, GUID *, struct IUnknown **))punk->lpVtbl[1].Release)(
                        punk,
                        v6,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v9);
      if ( CommandFolder < 0 )
      {
LABEL_16:
        IUnknown_SetSite(punk, 0LL);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
        goto LABEL_17;
      }
    }
    else
    {
      ATL::AtlComPtrAssign(&v9, punk);
    }
    CommandFolder = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD, GUID *, struct IExplorerCommand **))v9->lpVtbl[1].Release)(
                      v9,
                      *((_QWORD *)this + 8),
                      0LL,
                      &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                      &v10);
    goto LABEL_16;
  }
  CommandFolder = GetRegDataDrivenCommand(
                    0LL,
                    v5,
                    *((_QWORD *)this + 17),
                    &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                    &v10);
LABEL_20:
  if ( CommandFolder >= 0 )
    CommandFolder = ExplorerCommandItem::Init(v3, v10, v11, v12, 1);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
LABEL_23:
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v11);
  if ( CommandFolder < 0 )
  {
LABEL_24:
    *(_OWORD *)v3 = *(_OWORD *)((char *)this + 104);
    *((_DWORD *)v3 + 5) = 2;
  }
  if ( !PostMessageW(*((HWND *)this + 15), 0x405u, (WPARAM)v3, *((unsigned int *)this + 36)) )
    ExplorerCommandItem::`scalar deleting destructor'((LPVOID *)v3);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
  return 2147500037LL;
}
