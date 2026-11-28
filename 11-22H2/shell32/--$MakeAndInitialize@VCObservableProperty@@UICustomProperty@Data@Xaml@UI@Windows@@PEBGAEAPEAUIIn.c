/*
 * XREFs of ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x1804D6A64
 * Callers:
 *     ?CreateObservableProperty@CObservableObjectFactory@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@PEAUIPropertyValueProvider@Storage@Internal@Windows@@IPEAPEAUICustomProperty@Data@Xaml@UI@7@@Z @ 0x1804DA020 (-CreateObservableProperty@CObservableObjectFactory@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@PEAUIP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AF21C (--1-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CObservableProperty@@QEAA@XZ @ 0x1804D7F10 (--0CObservableProperty@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCObservableProperty@@@WRL@Microsoft@@QEAAXPEAVCObservableProperty@@@Z @ 0x1804D9918 (-Attach@-$ComPtr@VCObservableProperty@@@WRL@Microsoft@@QEAAXPEAVCObservableProperty@@@Z.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x1804DE84C (-RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable * &,unsigned int &,Windows::Internal::Storage::IPropertyValueProvider * &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        struct IInspectable **a3,
        unsigned int *a4,
        struct Windows::Internal::Storage::IPropertyValueProvider **a5)
{
  void *v9; // rax
  int v10; // edi
  CObservableProperty *v11; // rax
  unsigned int v12; // r9d
  CObservableProperty *v13; // rbx
  void *v15; // [rsp+30h] [rbp-18h] BYREF
  CObservableProperty *v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v9;
  if ( v9 )
  {
    v11 = CObservableProperty::CObservableProperty((CObservableProperty *)v9);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<CObservableProperty>::Attach(&v16, v11);
    v15 = 0LL;
    v12 = *a4;
    v13 = v16;
    v10 = CObservableProperty::RuntimeClassInitialize(v16, *a2, *a3, v12, *a5);
    if ( v10 >= 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(CObservableProperty *, GUID *, _QWORD *))v13)(
              v13,
              &GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782,
              a1);
      (*(void (__fastcall **)(CObservableProperty *))(*(_QWORD *)v13 + 16LL))(v13);
      return (unsigned int)v10;
    }
    Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>(&v16);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v15);
  return (unsigned int)v10;
}
