/*
 * XREFs of _lambda_9f394cc195c636894cb26899678d5352_::operator() @ 0x1801180D8
 * Callers:
 *     ?RestoreFocusOnListControl@@YA_NPEAUHWND__@@@Z @ 0x18011AD50 (-RestoreFocusOnListControl@@YA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18010D840 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_9f394cc195c636894cb26899678d5352_::operator()(__int64 a1)
{
  HWND *v2; // rdi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int (__fastcall *v6)(LONGLONG, GUID *, __int64 *); // rbx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, SID *, GUID *, IRawElementProviderSimple **); // rdi
  __int64 (__fastcall *v9)(LONGLONG, GUID *, IRawElementProviderSimple **); // rbx
  int v10; // eax
  __int64 v11; // rdx
  struct IRawElementProviderSimpleVtbl *lpVtbl; // rax
  _BYTE v14[18]; // [rsp+30h] [rbp-39h]
  __int128 v15; // [rsp+50h] [rbp-19h] BYREF
  __int64 v16; // [rsp+60h] [rbp-9h]
  VARIANTARG pvarg; // [rsp+70h] [rbp+7h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+90h] [rbp+27h] BYREF
  void *ppvObject; // [rsp+98h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppvObject);
  v2 = *(HWND **)a1;
  v3 = AccessibleObjectFromWindow(**(HWND **)a1, 0xFFFFFFFC, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
  v4 = v3;
  if ( v3 >= 0 )
  {
    VariantInit(&pvarg);
    pvarg.vt = 3;
    pvarg.lVal = 0;
    v5 = (*(__int64 (__fastcall **)(void *, VARIANTARG *))(*(_QWORD *)ppvObject + 144LL))(ppvObject, &pvarg);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B18,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v5);
LABEL_5:
      VariantClear(&pvarg);
      goto LABEL_22;
    }
    if ( pvarg.vt == 3 )
    {
      NotifyWinEvent(0x8005u, *v2, -4, pvarg.lVal);
      **(_BYTE **)(a1 + 8) = 1;
LABEL_21:
      VariantClear(&pvarg);
      v4 = 0;
      goto LABEL_22;
    }
    if ( pvarg.vt != 9 )
      goto LABEL_21;
    v19 = 0LL;
    v6 = **(int (__fastcall ***)(LONGLONG, GUID *, __int64 *))pvarg.llVal;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    if ( v6(pvarg.llVal, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v19) >= 0 )
    {
      pProvider = 0LL;
      v7 = v19;
      v8 = *(int (__fastcall **)(__int64, SID *, GUID *, IRawElementProviderSimple **))(*(_QWORD *)v19 + 24LL);
      Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&pProvider);
      if ( v8(v7, &SID_IsUIAutomationObject, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, &pProvider) >= 0 )
      {
        UiaRaiseAutomationEvent(pProvider, 20005);
        **(_BYTE **)(a1 + 8) = 1;
      }
      Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&pProvider);
    }
    if ( !**(_BYTE **)(a1 + 8) )
    {
      pProvider = 0LL;
      v9 = **(__int64 (__fastcall ***)(LONGLONG, GUID *, IRawElementProviderSimple **))pvarg.llVal;
      Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&pProvider);
      v10 = v9(pvarg.llVal, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &pProvider);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 15150LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&pProvider);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        goto LABEL_5;
      }
      *(_WORD *)v14 = 3;
      *(_OWORD *)&v14[2] = 0LL;
      lpVtbl = pProvider->lpVtbl;
      v15 = *(_OWORD *)v14;
      v16 = 0LL;
      v10 = ((__int64 (__fastcall *)(IRawElementProviderSimple *, __int64, __int128 *))lpVtbl[3].QueryInterface)(
              pProvider,
              1LL,
              &v15);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 15152LL;
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&pProvider);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B14,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    (const char *)(unsigned int)v3);
LABEL_22:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&ppvObject);
  return v4;
}
