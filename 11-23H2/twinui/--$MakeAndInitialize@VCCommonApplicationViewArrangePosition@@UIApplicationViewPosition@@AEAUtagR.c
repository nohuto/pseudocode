/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x180171A50
 * Callers:
 *     ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x180173A90 (-GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ @ 0x1801724C0 (--0CCommonApplicationViewArrangePosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z @ 0x180172FF4 (-Attach@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplica.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCCommonApplicationViewArrangePositionImpl@@@Details@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18017305C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_18017305C.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180173E4C (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
        _QWORD *a1,
        __int128 *a2,
        int *a3,
        _DWORD *a4,
        int *a5)
{
  _DWORD *v9; // rax
  CCommonApplicationViewArrangePosition *v11; // rax
  __int128 v12; // xmm0
  _DWORD *v13; // r9
  int v14; // edx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r9
  int CanCastTo; // edi
  _DWORD *v19; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v9;
  if ( v9 )
  {
    v11 = CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition((CCommonApplicationViewArrangePosition *)v9);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach(&v19, v11);
    v12 = *a2;
    v13 = v19;
    v14 = *a5;
    v15 = *a3;
    v19[9] = *a4;
    v13[10] = v14;
    *((_OWORD *)v13 + 1) = v12;
    v13[8] = v15;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v17;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CCommonApplicationViewArrangePositionImpl>,Microsoft::WRL::FtmBase>::CanCastTo(
                    v17,
                    v16,
                    a1);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&v19);
    return (unsigned int)CanCastTo;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v19);
    return 2147942414LL;
  }
}
