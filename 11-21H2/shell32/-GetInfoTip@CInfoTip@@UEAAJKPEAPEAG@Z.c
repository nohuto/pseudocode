/*
 * XREFs of ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x180290900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_f021eb8f2127805cb4bd2427ed9f4af3_::operator() @ 0x180290318 (_lambda_f021eb8f2127805cb4bd2427ed9f4af3_--operator().c)
 *     ?IsInfoTipAPropertyList@CInfoTip@@AEAA_NXZ @ 0x180290C64 (-IsInfoTipAPropertyList@CInfoTip@@AEAA_NXZ.c)
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x180290E1C (-_AppendTipText@@YAXPEAGHPEBG_N@Z.c)
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x180290F28 (-_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPro.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInfoTip::GetInfoTip(WCHAR *this, char a2, char **a3)
{
  int v5; // edx
  bool IsInfoTipAPropertyList; // bl
  int v7; // esi
  const unsigned __int16 *v8; // r8
  int v9; // edx
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int PropertyDescriptionListAndStore; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v18; // [rsp+20h] [rbp-E0h]
  __int64 *v19[5]; // [rsp+30h] [rbp-D0h] BYREF
  bool v20; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int i; // [rsp+5Ch] [rbp-A4h] BYREF
  struct IPropertyDescriptionList *v22; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v23; // [rsp+68h] [rbp-98h] BYREF
  struct IPropertyStore *v24[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v25[1024]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+880h] [rbp+780h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10B8h] [rbp+FB8h]

  *a3 = 0LL;
  v20 = (a2 & 0x10) != 0;
  IsInfoTipAPropertyList = CInfoTip::IsInfoTipAPropertyList((CInfoTip *)this);
  v7 = *((_DWORD *)this + 54);
  v25[0] = 0;
  v8 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  if ( v8 )
    _AppendTipText(v25, v5, v8, v20);
  if ( IsInfoTipAPropertyList )
    goto LABEL_9;
  pszOutBuf[0] = 0;
  v10 = SHLoadIndirectString(this + 110, pszOutBuf, 0x400u, 0LL);
  if ( v10 < 0 )
  {
    v11 = 379LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  _AppendTipText(v25, v9, pszOutBuf, v20);
  if ( v7 )
  {
LABEL_9:
    v22 = 0LL;
    v24[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v24);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    PropertyDescriptionListAndStore = CInfoTip::_GetPropertyDescriptionListAndStore((CInfoTip *)this, &v22, v24);
    v10 = PropertyDescriptionListAndStore;
    if ( PropertyDescriptionListAndStore < 0 )
    {
      v16 = 388LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        (const char *)(unsigned int)PropertyDescriptionListAndStore);
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v24);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      return (unsigned int)v10;
    }
    PropertyDescriptionListAndStore = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))v22->lpVtbl->GetCount)(
                                        v22,
                                        &v23);
    v10 = PropertyDescriptionListAndStore;
    if ( PropertyDescriptionListAndStore < 0 )
    {
      v16 = 391LL;
      goto LABEL_13;
    }
    for ( i = 0; i < v23; ++i )
    {
      v19[0] = (__int64 *)&v22;
      v19[1] = (__int64 *)&i;
      v19[2] = (__int64 *)v24;
      v19[3] = (__int64 *)v25;
      v19[4] = (__int64 *)&v20;
      lambda_f021eb8f2127805cb4bd2427ed9f4af3_::operator()(v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v24);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  }
  if ( !v25[0] )
  {
    v10 = -2147467259;
    v11 = 429LL;
    goto LABEL_6;
  }
  v17 = -1LL;
  do
    ++v17;
  while ( v25[v17] );
  v10 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v25, v17, v18, a3);
  if ( v10 < 0 )
  {
    v11 = 431LL;
    goto LABEL_6;
  }
  return 0LL;
}
