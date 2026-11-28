/*
 * XREFs of ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180061B5C
 * Callers:
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x1800619E4 (-PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z.c)
 *     ??R_lambda_733cfc5e85ee77866002c7c567c7f087_@@QEBAJXZ @ 0x18014C250 (--R_lambda_733cfc5e85ee77866002c7c567c7f087_@@QEBAJXZ.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x180526610 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x180526860 (-OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x1805E10E4 (-ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180079598 (--1-$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetInitializedDestinationList(int a1, _QWORD *a2)
{
  HRESULT Instance; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  int v7; // ebx
  int v8; // ebx
  __int64 v9; // r9
  LPVOID v10; // rax
  int ppv; // [rsp+28h] [rbp-E0h]
  LPVOID v13[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]

  *a2 = 0LL;
  v13[0] = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)v13);
  Instance = CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 1u, &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, v13);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 530LL;
LABEL_16:
    v9 = (unsigned int)Instance;
    goto LABEL_17;
  }
  memset_0(pszPathOut, 0, 0x208uLL);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
    PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"explorer.exe");
  if ( !a1 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)v13[0] + 24LL))(
                 v13[0],
                 L"Microsoft.Windows.Explorer",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 563LL;
      goto LABEL_16;
    }
    goto LABEL_20;
  }
  v7 = a1 - 1;
  if ( !v7 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)v13[0] + 24LL))(
                 v13[0],
                 L"Microsoft.Windows.Explorer_RecentFiles",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 559LL;
      goto LABEL_16;
    }
    goto LABEL_20;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)v13[0] + 24LL))(
                 v13[0],
                 L"Microsoft.Windows.Explorer_MSGraph_RecentFiles",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 566LL;
      goto LABEL_16;
    }
    goto LABEL_20;
  }
  if ( v8 == 1 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)v13[0] + 24LL))(
                 v13[0],
                 L"Microsoft.Windows.Explorer_RecommendationsFiles",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 569LL;
      goto LABEL_16;
    }
LABEL_20:
    v10 = v13[0];
    v13[0] = 0LL;
    *a2 = v10;
    v5 = 0;
    goto LABEL_21;
  }
  v5 = -2147024809;
  v9 = 2147942487LL;
  v6 = 573LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
    (const char *)v9,
    ppv);
LABEL_21:
  Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(v13);
  return v5;
}
