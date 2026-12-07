/*
 * XREFs of ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@012@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@ApplicationModel@Windows@@@Z
 * Callees:
 *     ??0CContactCallActivatedEventArgs@@QEAA@XZ
 *     ??1?$ComPtr@VCContactPostActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        IUnknown **a4)
{
  CContactCallActivatedEventArgs *v8; // rax
  int v9; // ebx
  CContactMessageActivatedEventArgs *v10; // rax
  IUnknown *v11; // r9
  const unsigned __int16 *v12; // r8
  CContactMessageActivatedEventArgs *v13; // rsi
  const unsigned __int16 *v14; // rdx
  unsigned int v16; // edi
  CContactMessageActivatedEventArgs *v17; // [rsp+20h] [rbp-28h] BYREF
  CContactCallActivatedEventArgs *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CContactCallActivatedEventArgs *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v18);
    return (unsigned int)v9;
  }
  v10 = CContactCallActivatedEventArgs::CContactCallActivatedEventArgs(v8);
  v11 = *a4;
  v12 = *a3;
  v13 = v10;
  v14 = *a2;
  v18 = 0LL;
  v17 = v10;
  v9 = CContactMessageActivatedEventArgs::RuntimeClassInitialize(v10, v14, v12, v11);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<CContactPostActivatedEventArgs>::~ComPtr<CContactPostActivatedEventArgs>((__int64 *)&v17);
    goto LABEL_5;
  }
  v16 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v13 + 2))(
          (__int64)v13 + 16,
          &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
          a1);
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v13 + 2) + 16LL))((__int64)v13 + 16);
  }
  return v16;
}
