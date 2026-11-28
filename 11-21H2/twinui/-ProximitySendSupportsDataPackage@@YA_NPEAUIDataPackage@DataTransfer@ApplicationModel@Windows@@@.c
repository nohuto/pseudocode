/*
 * XREFs of ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803842E4
 * Callers:
 *     ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x180435064 (-_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x180175AE4 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 */

char __fastcall ProximitySendSupportsDataPackage(
        __int64 (__fastcall ***a1)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *))
{
  __int64 (__fastcall **v1)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v3)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *); // rdi
  __int64 *v4; // rbx
  int v5; // eax
  char v6; // si
  __int64 v7; // rbx
  void (__fastcall *v8)(__int64, HSTRING, _BYTE *); // rdi
  __int64 v9; // rbx
  void (__fastcall *v10)(__int64, HSTRING, _BYTE *); // rdi
  HSTRING *v11; // rax
  _BYTE v13[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-20h] BYREF

  v1 = *a1;
  v14 = 0LL;
  v13[0] = 0;
  v3 = *v1;
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v14, &v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  v5 = v3(
         (struct Windows::ApplicationModel::DataTransfer::IDataPackage *)a1,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         v4);
  v6 = 1;
  if ( v5 < 0 )
  {
LABEL_6:
    if ( !v13[0] )
      v6 = 0;
    goto LABEL_8;
  }
  v7 = v14;
  v8 = *(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v14 + 80LL);
  if ( WindowsCreateStringReference(L"Shell IDList Array", 0x12u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v8(v7, string, v13);
  if ( !v13[0] )
  {
    v9 = v14;
    v10 = *(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v14 + 80LL);
    v11 = Windows::Internal::StringReference::StringReference(&string, L"UniformResourceLocatorW");
    v10(v9, *v11, v13);
    goto LABEL_6;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v6;
}
