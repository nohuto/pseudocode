/*
 * XREFs of ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x18055CDC4
 * Callers:
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x18055C4C8 (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x18055EC90 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005854C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B6A34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??I?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIDataPackageView@DataTransfer@ApplicationModel@Windows@@XZ @ 0x180127220 (--I-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAvoidShortcutLink@@@details@wil@@QEAA_NXZ @ 0x1801278FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerAvoidShortc.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeIDListArrayFull @ 0x18019FEAC (FreeIDListArrayFull.c)
 *     PathIsEqualOrSubFolder @ 0x1802A47B0 (PathIsEqualOrSubFolder.c)
 *     SHCreateLinksEx @ 0x1802B9740 (SHCreateLinksEx.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x1802EC170 (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18055BFFC (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z @ 0x18055D7CC (-_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18055D998 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18055DCFC (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSDropTargetHelper::_Drop(CFSDropTargetHelper *this, __int64 a2, unsigned int a3)
{
  int TargetName; // ebx
  unsigned __int64 HIDACount; // r13
  const struct _ITEMIDLIST_ABSOLUTE **v6; // r15
  void *v7; // rcx
  BOOL v8; // r12d
  char IsEnabled; // al
  int v10; // ecx
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v13; // rax
  __int64 i; // rbx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rcx
  struct IFolderView2 *v18; // rcx
  __int64 v19; // rcx
  int v20; // r14d
  __int16 v21; // r15
  struct IDataObject *v22; // r12
  _DWORD *v23; // rax
  void *v24; // rdi
  int v25; // r14d
  __int16 v26; // r15
  struct IDataObject *v27; // rsi
  _DWORD *v28; // rax
  void *v29; // rdi
  unsigned int v31; // [rsp+28h] [rbp-E0h]
  STGMEDIUM v32; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+58h] [rbp-B0h]
  _QWORD v34[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v35; // [rsp+70h] [rbp-98h]
  int v36; // [rsp+74h] [rbp-94h]
  __int64 v37; // [rsp+78h] [rbp-90h]
  void *v38; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v39[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR v40[264]; // [rsp+298h] [rbp+190h] BYREF

  TargetName = _GetTargetName(
                 *(const struct _ITEMIDLIST_ABSOLUTE **)this,
                 *((struct IShellFolder **)this + 10),
                 a3,
                 v39,
                 v31);
  if ( TargetName < 0 )
    goto LABEL_44;
  STORAGE_SHCreateDirectory(0LL, v39);
  if ( *((_DWORD *)this + 4) == 1 || *((_DWORD *)this + 4) == 2 )
  {
    if ( *((_DWORD *)this + 6) )
    {
      CFSDropTargetHelper::_MoveCopyHIDA(this);
    }
    else
    {
      *(_OWORD *)&v32.hBitmap = 0LL;
      v33 = 0LL;
      LOWORD(v34[0]) = 15;
      v34[1] = 0LL;
      v35 = 1;
      v36 = -1;
      LODWORD(v37) = 1;
      TargetName = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, HBITMAP *))(**((_QWORD **)this + 8) + 24LL))(
                     *((_QWORD *)this + 8),
                     v34,
                     &v32.hBitmap);
      if ( TargetName < 0 )
        goto LABEL_44;
      CFSDropTargetHelper::_MoveCopyHDROP(this, (HDROP)v32.pUnkForRelease);
      ReleaseStgMedium((LPSTGMEDIUM)&v32.hBitmap);
    }
    goto LABEL_37;
  }
  if ( *((_DWORD *)this + 4) != 3 )
    goto LABEL_37;
  LODWORD(HIDACount) = 0;
  v6 = 0LL;
  v38 = 0LL;
  if ( *((_DWORD *)this + 5) )
  {
    HIDACount = (unsigned int)DataObj_GetHIDACount(*((struct IDataObject **)this + 8));
    if ( is_mul_ok(HIDACount, 8uLL) )
    {
      CTCoAllocPolicy::Alloc(v7, 1, 8 * HIDACount, &v38);
      v6 = (const struct _ITEMIDLIST_ABSOLUTE **)v38;
    }
  }
  v8 = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerAvoidShortcutLink>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorerAvoidShortcutLink>::GetImpl'::`2'::impl);
  v10 = *((_DWORD *)this + 11);
  if ( IsEnabled )
  {
    v38 = 0LL;
    if ( v10 && (*((_BYTE *)this + 48) & 4) == 0 )
    {
      v11 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 8);
      v12 = **v11;
      v13 = wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::operator&((__int64 *)&v38);
      v8 = v12(v11, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, v13) < 0;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v38);
  }
  else if ( v10 )
  {
    v8 = (*((_BYTE *)this + 48) & 4) == 0;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v15 = 0;
    if ( (unsigned int)i >= 6 )
      break;
    if ( (int)SHGetFolderPathEx(*(&off_1806E2600 + i), 0x4000LL, 0LL, v40, 260) >= 0 && PathIsEqualOrSubFolder(v40, v39) )
    {
      v15 = 1;
      break;
    }
  }
  v16 = v8 | 8;
  if ( !v15 )
    v16 = v8;
  v17 = *((_QWORD *)this + 9);
  if ( v17 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 312LL))(v17, 0LL);
  TargetName = SHCreateLinksEx(
                 *((HWND *)this + 1),
                 0LL,
                 (char *)v39,
                 *((struct IDataObject **)this + 8),
                 v16,
                 (__int64)v6,
                 HIDACount);
  if ( v6 )
  {
    v18 = (struct IFolderView2 *)*((_QWORD *)this + 9);
    if ( v18 )
      PositionItemsFull(
        v18,
        v6,
        HIDACount,
        *((struct IDataObject **)this + 8),
        (const struct tagPOINT *)(((unsigned __int64)this + 36) & -(__int64)(*((_DWORD *)this + 8) != 0)));
    FreeIDListArrayFull((LPVOID *)v6, HIDACount);
  }
  v19 = *((_QWORD *)this + 9);
  if ( v19 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 312LL))(v19, 1LL);
  if ( TargetName >= 0 )
  {
LABEL_37:
    v20 = *((_DWORD *)this + 13);
    if ( v20 )
    {
      v21 = word_180824630;
      v22 = (struct IDataObject *)*((_QWORD *)this + 8);
      v23 = GlobalAlloc(0x40u, 4uLL);
      v24 = v23;
      if ( v23 )
      {
        *v23 = v20;
        if ( (int)DataObj_SetGlobalWithIndex(v22, v21, v23) < 0 )
          GlobalFree(v24);
      }
      v25 = *((_DWORD *)this + 13);
      v26 = word_18082461E;
      v27 = (struct IDataObject *)*((_QWORD *)this + 8);
      v28 = GlobalAlloc(0x40u, 4uLL);
      v29 = v28;
      if ( v28 )
      {
        *v28 = v25;
        if ( (int)DataObj_SetGlobalWithIndex(v27, v26, v28) < 0 )
          GlobalFree(v29);
      }
    }
  }
LABEL_44:
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return (unsigned int)TargetName;
}
