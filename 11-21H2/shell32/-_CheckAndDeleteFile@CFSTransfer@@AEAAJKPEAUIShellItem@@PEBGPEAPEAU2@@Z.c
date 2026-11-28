/*
 * XREFs of ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1804C8794
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804C70C0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18002FBC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180032CD4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     SHGetPathFromIDListAlloc @ 0x18008BFD0 (SHGetPathFromIDListAlloc.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180274178 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     SHGetCompressedFileSizeW @ 0x1802763E4 (SHGetCompressedFileSizeW.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180392AE4 (-IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ??$SafeRelease@UIRecycleBin@@@@YAXPEAPEAUIRecycleBin@@@Z @ 0x1804C24CC (--$SafeRelease@UIRecycleBin@@@@YAXPEAPEAUIRecycleBin@@@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x1804C3710 (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x1804C84F0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x1804C8630 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1804C8EA0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x1804CB5E8 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x1804CB978 (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSTransfer::_CheckAndDeleteFile(
        CFSTransfer *this,
        unsigned int a2,
        struct IShellItem *a3,
        unsigned __int16 *lpFileName,
        struct IShellItem **a5)
{
  struct IShellItem **v9; // r14
  void *v10; // rsi
  __int64 v11; // rcx
  int inited; // ebx
  __int64 v13; // r8
  unsigned int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // al
  char v18; // cl
  int v19; // eax
  const char *v20; // r9
  __int64 v21; // rbx
  __int64 v22; // rax
  LPWSTR ExtensionW; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  int v31; // eax
  int v32; // [rsp+28h] [rbp-D8h]
  int v33; // [rsp+30h] [rbp-D0h]
  void *v34; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  void *v37[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v38[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v39; // [rsp+78h] [rbp-88h]
  int v40; // [rsp+84h] [rbp-7Ch]
  LPCWSTR pszPath[2]; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v42[592]; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int64 v43[2]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v9 = a5;
  v10 = 0LL;
  v35 = 0LL;
  inited = CFSTransfer::_InitRecycleBin(this);
  if ( inited < 0 )
    goto LABEL_33;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v11,
      &Shell32_CopyEngine_WillRecycleToBin_Start,
      v13,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v43);
  inited = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, GUID *, __int64 *))(**((_QWORD **)this + 105) + 160LL))(
             *((_QWORD *)this + 105),
             lpFileName,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v35);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v35 + 128LL))(v35, lpFileName);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v15,
      &Shell32_CopyEngine_WillRecycleToBin_Stop,
      v16,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v43);
  if ( inited < 0 )
    goto LABEL_33;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    0);
  if ( (*((_BYTE *)this + 224) & 0x10) == 0
    || (v17 = IShellItem_ArePlaceholderFlagsSet(a3, PS_CLOUDFILE_PLACEHOLDER), v18 = 1, !v17) )
  {
    v18 = 0;
  }
  v19 = *((_DWORD *)this + 56);
  if ( (v19 & 0x10) == 0 || (v19 & 0x400) != 0 && !v18 )
  {
    if ( (v19 & 0x800) == 0
      || (v37[0] = 0LL, LODWORD(v37[0]) = SHGetCompressedFileSizeW(lpFileName, (_DWORD *)v37 + 1), LODWORD(v37[0]) == -1)
      && GetLastError()
      || (v10 = v37[0]) == 0LL )
    {
      v10 = (void *)*((_QWORD *)this + 29);
    }
    v31 = CanDeletePath(lpFileName);
    inited = v31;
    if ( v31 == -2147024891 )
    {
      inited = -2144927711;
    }
    else
    {
      if ( v31 != -2147024893 )
        goto LABEL_27;
      inited = -2144927709;
    }
LABEL_33:
    v29 = CFSTransfer::_HandleRecycleErrors(this, inited, a2, v14, a3);
    if ( v29 != 2555907 )
      inited = v29;
    goto LABEL_35;
  }
  inited = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v35 + 176LL))(v35, v43);
  if ( inited < 0 )
    goto LABEL_33;
  inited = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v35 + 152LL))(v35, &pv);
  if ( inited < 0 )
    goto LABEL_33;
  v37[0] = 0LL;
  SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)pv, (LPWSTR *)v37, 0);
  CoTaskMemFree(pv);
  memset_0(v38, 0, 0x228uLL);
  pszPath[0] = 0LL;
  pszPath[1] = 0LL;
  memset_0(v42, 0, sizeof(v42));
  v21 = -1LL;
  v22 = -1LL;
  do
    ++v22;
  while ( *((_WORD *)v37[0] + v22) );
  v38[0] = v22;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v34,
    (char *)lpFileName,
    0xFFFFFFFFFFFFFFFFuLL,
    v20);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)pszPath,
    v34);
  v34 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v34);
  if ( pszPath[0] )
  {
    CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 16));
    ExtensionW = PathFindExtensionW(pszPath[0]);
    v24 = -1LL;
    do
      ++v24;
    while ( pszPath[0][v24] );
    do
      ++v21;
    while ( ExtensionW[v21] );
    v38[1] = v21 + 10 + v38[0] - v24;
    inited = CFSTransfer::_CheckFolderSizeAndDeleteability(this, (struct FOLDERDELETEINFO *)v38, v43[0]);
    if ( inited < 0 )
    {
      if ( inited == -2147024690 || inited == -2147024785 )
      {
        inited = -2144927688;
      }
      else if ( inited == -2144927744 )
      {
        inited = -2144927743;
      }
    }
    else
    {
      v10 = (void *)v39;
      v33 = v40;
      v32 = v40;
      CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), v39);
    }
    v9 = a5;
  }
  else
  {
    inited = -2144927688;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszPath[1]);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pszPath);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v37);
LABEL_27:
  if ( inited < 0 )
    goto LABEL_33;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v25,
      &Shell32_CopyEngine_RecycleItem_Start,
      v26,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v43);
  inited = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, _QWORD, void *, struct IShellItem **, int, int))(*(_QWORD *)v35 + 88LL))(
             v35,
             lpFileName,
             *((unsigned int *)this + 56),
             v10,
             v9,
             v32,
             v33);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v27,
      &Shell32_CopyEngine_RecycleItem_Stop,
      v28,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v43);
  if ( inited < 0 )
    goto LABEL_33;
LABEL_35:
  SafeRelease<IRecycleBin>(&v35);
  return (unsigned int)inited;
}
