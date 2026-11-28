/*
 * XREFs of ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180542860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18003B4A4 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_16 @ 0x180175D88 (BindCtx_AddObjectParam_16.c)
 *     BindCtx_SetMode_7 @ 0x180542058 (BindCtx_SetMode_7.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CCopyMoveToItem::GetIcon(CCopyMoveToItem *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  CDummyUnknown *v9; // r8
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64, const GUID *, GUID *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  void *v18; // rcx
  int v19; // eax
  unsigned __int16 *v20; // rbx
  __int64 v21; // rdx
  unsigned __int16 *v22; // rax
  int v24[2]; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[4]; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v30[528]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a3 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v26);
  v7 = BindCtx_SetMode_7(v6, v5, (LPBC *)&v26);
  v10 = v7;
  if ( v7 >= 0 )
  {
    v7 = BindCtx_AddObjectParam_16(v26, v8, v9);
    v10 = v7;
    if ( v7 < 0 )
    {
      v11 = 944LL;
      goto LABEL_5;
    }
    v27 = 0LL;
    v12 = *((_QWORD *)this + 2);
    v13 = *(__int64 (__fastcall **)(__int64, __int64, const GUID *, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v14 = v13(v12, v26, &BHID_SFUIObject, &GUID_000214fa_0000_0000_c000_000000000046, &v27);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = (unsigned int)v14;
      v16 = 947LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
        (const char *)v15);
LABEL_20:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      goto LABEL_21;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, __int64, int *, _BYTE *))(*(_QWORD *)v27 + 24LL))(
            v27,
            2LL,
            v30,
            260LL,
            &v29,
            v28);
    v10 = v17;
    if ( v17 < 0 )
    {
      v15 = (unsigned int)v17;
      v16 = 952LL;
      goto LABEL_12;
    }
    if ( (v28[0] & 8) != 0 )
    {
      v10 = -2147467263;
      v15 = 2147500033LL;
      v16 = 954LL;
      goto LABEL_12;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    v19 = _AllocArray<unsigned short,CTCoAllocPolicy>(v18, 1u, 0x118uLL, &pv);
    v10 = v19;
    v20 = (unsigned __int16 *)pv;
    if ( v19 >= 0 )
    {
      v24[0] = v29;
      v19 = StringCchPrintfW((unsigned __int16 *)pv, 280LL, L"%s,%d", v30, *(_QWORD *)v24);
      v10 = v19;
      if ( v19 >= 0 )
      {
        v22 = v20;
        v20 = 0LL;
        *a3 = v22;
        v10 = 0;
        goto LABEL_19;
      }
      v21 = 959LL;
    }
    else
    {
      v21 = 958LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)(unsigned int)v19);
LABEL_19:
    CoTaskMemFree(v20);
    goto LABEL_20;
  }
  v11 = 943LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
    (const char *)(unsigned int)v7);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v26);
  return v10;
}
