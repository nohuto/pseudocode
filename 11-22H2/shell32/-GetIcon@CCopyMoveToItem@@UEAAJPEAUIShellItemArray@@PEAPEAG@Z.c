/*
 * XREFs of ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1805DF9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B6A08 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_16 @ 0x1801D7EA0 (BindCtx_AddObjectParam_16.c)
 *     BindCtx_SetMode_7 @ 0x1805DF108 (BindCtx_SetMode_7.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCopyMoveToItem::GetIcon(CCopyMoveToItem *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  CDummyUnknown *v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64, const GUID *, GUID *, int *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r9
  void *v17; // rcx
  int v18; // eax
  unsigned __int16 *v19; // rbx
  int v20; // eax
  unsigned int v21; // edi
  int v23[2]; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  int v25[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v27[4]; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v29[528]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a3 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v26);
  v7 = BindCtx_SetMode_7(v6, v5, (LPBC *)&v26);
  v10 = v7;
  if ( v7 < 0 )
  {
    v11 = 955LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_20;
  }
  v7 = BindCtx_AddObjectParam_16(v26, v8, v9);
  v10 = v7;
  if ( v7 < 0 )
  {
    v11 = 956LL;
    goto LABEL_5;
  }
  *(_QWORD *)v25 = 0LL;
  v12 = *((_QWORD *)this + 2);
  v13 = *(__int64 (__fastcall **)(__int64, __int64, const GUID *, GUID *, int *))(*(_QWORD *)v12 + 24LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v25);
  v14 = v13(v12, v26, &BHID_SFUIObject, &GUID_000214fa_0000_0000_c000_000000000046, v25);
  v10 = v14;
  if ( v14 < 0 )
  {
    v15 = 959LL;
LABEL_8:
    v16 = (unsigned int)v14;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)v16);
LABEL_10:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v25);
    goto LABEL_20;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, __int64, int *, _BYTE *))(**(_QWORD **)v25 + 24LL))(
          *(_QWORD *)v25,
          2LL,
          v29,
          260LL,
          &v28,
          v27);
  v10 = v14;
  if ( v14 < 0 )
  {
    v15 = 964LL;
    goto LABEL_8;
  }
  if ( (v27[0] & 8) != 0 )
  {
    v10 = -2147467263;
    v16 = 2147500033LL;
    v15 = 966LL;
    goto LABEL_9;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  v18 = _AllocArray<unsigned short,CTCoAllocPolicy>(v17, 1u, 0x118uLL, &pv);
  v10 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CA,
      (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)(unsigned int)v18);
    CoTaskMemFree(pv);
    goto LABEL_10;
  }
  v23[0] = v28;
  v19 = (unsigned __int16 *)pv;
  v20 = StringCchPrintfW((unsigned __int16 *)pv, 280LL, L"%s,%d", v29, *(_QWORD *)v23);
  v21 = v20;
  if ( v20 >= 0 )
  {
    *a3 = v19;
    CoTaskMemFree(0LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v25);
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CB,
      (int)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)(unsigned int)v20);
    CoTaskMemFree(v19);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v25);
    v10 = v21;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v26);
  return v10;
}
