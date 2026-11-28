/*
 * XREFs of ?RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIShellItem@@@Z @ 0x180308018
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x180307C94 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180098A90 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 5, (__int64)a3);
  v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Storage::Provider::IFileUpdateRequest *, GUID *, __int64 *), char *))(*a2)[8])(
         a2,
         (char *)this + 48);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v6 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v5 = v6(
           (struct Windows::Storage::Provider::IFileUpdateRequest *)a2,
           &GUID_fa6b54f8_07fc_44ec_a4a9_97a8e3dce86b,
           &v11);
    if ( v5 >= 0 )
    {
      v7 = v11;
      v8 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 48LL);
      v9 = *((_QWORD *)this + 4);
      if ( v9 )
      {
        *((_QWORD *)this + 4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      v5 = v8(v7, (char *)this + 32);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  return (unsigned int)v5;
}
