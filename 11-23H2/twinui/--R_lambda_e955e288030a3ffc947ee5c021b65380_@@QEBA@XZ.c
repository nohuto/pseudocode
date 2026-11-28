/*
 * XREFs of ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ @ 0x180331600
 * Callers:
 *     ?IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z @ 0x180336484 (-IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CItemAncestorIterator@@QEAA@XZ @ 0x180331164 (--1CItemAncestorIterator@@QEAA@XZ.c)
 *     ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18033EFE0 (-Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_e955e288030a3ffc947ee5c021b65380_::operator()(__int64 a1)
{
  int i; // ebx
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v4; // ebx
  void *v6; // rcx
  unsigned __int64 v7; // rax
  HRESULT v8; // [rsp+20h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+28h] [rbp-18h] BYREF
  IShellFolder *ppshf; // [rsp+38h] [rbp-8h] BYREF
  struct IShellItem2 *v11; // [rsp+60h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+28h] BYREF

  v8 = SHGetIDListFromObject(**(IUnknown ***)a1, ppidl);
  ppshf = 0LL;
  ppidl[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppshf);
  if ( v8 >= 0 )
    v8 = SHGetDesktopFolder(&ppshf);
  v11 = 0LL;
  for ( i = 0; i < 3; ++i )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    if ( !CItemAncestorIterator::Next((CItemAncestorIterator *)&v8, &v11) )
      goto LABEL_17;
  }
  pv = 0LL;
  lpVtbl = v11->lpVtbl;
  pv = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, LPVOID *))lpVtbl->GetDisplayName)(v11, 2148007937LL, &pv);
  if ( v4 >= 0 )
  {
    v6 = pv;
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)pv + v7) );
    if ( v7 > 1 && *((_WORD *)pv + v7 - 1) == 36 )
      **(_BYTE **)(a1 + 8) = 1;
    if ( v6 )
      CoTaskMemFree(v6);
LABEL_17:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    CoTaskMemFree(ppidl[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppshf);
    return 0LL;
  }
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  CItemAncestorIterator::~CItemAncestorIterator((CItemAncestorIterator *)&v8);
  return (unsigned int)v4;
}
