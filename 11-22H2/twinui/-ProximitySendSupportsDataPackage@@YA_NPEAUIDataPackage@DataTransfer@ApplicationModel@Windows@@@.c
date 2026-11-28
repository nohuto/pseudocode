/*
 * XREFs of ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18037F7D8
 * Callers:
 *     ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x180439AC4 (-_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x180101DBE (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x18037F148 (--$-0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z.c)
 */

char __fastcall ProximitySendSupportsDataPackage(
        int (__fastcall ***a1)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *))
{
  int (__fastcall **v1)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *); // rax
  char v2; // r14
  int (__fastcall *v4)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *); // rdi
  __int64 *v5; // rbx
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rbx
  void (__fastcall *v8)(__int64, HSTRING, _BYTE *); // rdi
  HSTRING *v9; // rax
  __int64 v10; // rbx
  void (__fastcall *v11)(__int64, HSTRING, _BYTE *); // rdi
  HSTRING *v12; // rax
  _BYTE v14[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string[4]; // [rsp+38h] [rbp-28h] BYREF

  v1 = *a1;
  v2 = 0;
  v14[0] = 0;
  v15 = 0LL;
  v4 = *v1;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v15,
                     &v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  if ( v4(
         (struct Windows::ApplicationModel::DataTransfer::IDataPackage *)a1,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         v5) >= 0 )
  {
    v7 = v15;
    v8 = *(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v15 + 80LL);
    v9 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[19])v6);
    v8(v7, *v9, v14);
    if ( v14[0] )
    {
LABEL_5:
      v2 = 1;
      goto LABEL_6;
    }
    v10 = v15;
    v11 = *(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v15 + 80LL);
    v12 = Windows::Internal::StringReference::StringReference(string, L"UniformResourceLocatorW");
    v11(v10, *v12, v14);
  }
  if ( v14[0] )
    goto LABEL_5;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v2;
}
