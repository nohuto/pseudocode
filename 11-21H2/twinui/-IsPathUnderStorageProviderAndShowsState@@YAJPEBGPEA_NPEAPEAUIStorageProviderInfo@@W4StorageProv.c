/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x18034003C
 * Callers:
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x180345CE8 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??R_lambda_edced9cbe2ddd7fada8a41ca83b24f34_@@QEBAJXZ @ 0x18033A3A8 (--R_lambda_edced9cbe2ddd7fada8a41ca83b24f34_@@QEBAJXZ.c)
 *     ?DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z @ 0x18033B28C (-DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsPathUnderStorageProviderAndShowsState(__int64 a1, const unsigned __int16 **a2, __int64 a3, int a4)
{
  unsigned int v6; // esi
  HRESULT v8; // eax
  HRESULT v9; // ebx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, __int64, struct IStorageProviderInfo **, _QWORD, __int64 *); // rdi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  bool *v16; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IStorageProviderInfo *v18; // [rsp+78h] [rbp+38h] BYREF
  __int64 v19; // [rsp+80h] [rbp+40h] BYREF
  int v20; // [rsp+88h] [rbp+48h] BYREF

  v20 = a4;
  v19 = a3;
  v6 = 0;
  *(_BYTE *)a2 = 0;
  LOBYTE(v20) = 1;
  v16 = (bool *)&v20;
  _lambda_edced9cbe2ddd7fada8a41ca83b24f34_::operator()(&v16, a2);
  if ( !(_BYTE)v20 )
    return 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
         &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    v6 = -2147221164;
    if ( v8 != -2147221164 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\StorageProviderUtils.h",
        (const char *)(unsigned int)v8);
      v6 = v9;
    }
    goto LABEL_17;
  }
  v18 = 0LL;
  LODWORD(v19) = 0;
  v10 = ppv;
  v11 = *(__int64 (__fastcall **)(LPVOID, __int64, struct IStorageProviderInfo **, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v12 = v11(v10, a1, &v18, 0LL, &v19);
  v13 = v12;
  if ( v12 == -2147023728 || v12 == -2147024891 || v12 == -2147024637 )
  {
    v13 = 0;
    goto LABEL_15;
  }
  if ( v12 < 0 )
  {
    v14 = 135LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StorageProviderUtils.h",
      (const char *)(unsigned int)v12);
LABEL_15:
    v6 = v13;
    goto LABEL_16;
  }
  v12 = DoesStorageProviderShowState(v18, (bool *)a2);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 137LL;
    goto LABEL_13;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v6;
}
