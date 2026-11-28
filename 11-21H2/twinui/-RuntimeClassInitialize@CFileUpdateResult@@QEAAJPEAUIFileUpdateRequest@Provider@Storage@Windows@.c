/*
 * XREFs of ?RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIShellItem@@@Z @ 0x1803112F8
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x180310F98 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180302D48 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileUpdateResult::RuntimeClassInitialize(
        CFileUpdateResult *this,
        __int64 (__fastcall ***a2)(struct Windows::Storage::Provider::IFileUpdateRequest *, GUID *, __int64 *),
        struct IShellItem *a3)
{
  int v5; // ebx
  __int64 (__fastcall *v6)(struct Windows::Storage::Provider::IFileUpdateRequest *, GUID *, __int64 *); // rbx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, char *); // rsi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 5, (__int64)a3);
  v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Storage::Provider::IFileUpdateRequest *, GUID *, __int64 *), char *))(*a2)[8])(
         a2,
         (char *)this + 48);
  if ( v5 >= 0 )
  {
    v10 = 0LL;
    v6 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v5 = v6(
           (struct Windows::Storage::Provider::IFileUpdateRequest *)a2,
           &GUID_fa6b54f8_07fc_44ec_a4a9_97a8e3dce86b,
           &v10);
    if ( v5 >= 0 )
    {
      v7 = v10;
      v8 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
      v5 = v8(v7, (char *)this + 32);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return (unsigned int)v5;
}
