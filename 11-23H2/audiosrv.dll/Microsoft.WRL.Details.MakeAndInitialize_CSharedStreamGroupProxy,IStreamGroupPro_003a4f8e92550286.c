/*
 * XREFs of ??$MakeAndInitialize@VCSharedStreamGroupProxy@@UIStreamGroupProxy@@AEAPEAUEndpointCharacteristicsDescriptor@@AEAPEAUStreamGroupParams@@AEAV?$CComHeapPtr@USTREAM_GROUP_DESCRIPTOR@@@ATL@@AEAKPEAUICompositeSystemEffect@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamGroupProxy@@AEAPEAUEndpointCharacteristicsDescriptor@@AEAPEAUStreamGroupParams@@AEAV?$CComHeapPtr@USTREAM_GROUP_DESCRIPTOR@@@ATL@@AEAK$$QEAPEAUICompositeSystemEffect@@@Z
 * Callers:
 *     ?GetStreamGroup@CDeviceGraphManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@PEAUStreamGroupParams@@KPEAUMODE_PARAMS@@PEAPEAUIStreamGroupProxy@@@Z
 * Callees:
 *     ??0CSharedStreamGroupProxy@@QEAA@XZ
 *     ??1?$ComPtr@VCSharedStreamGroupProxy@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIInspectable@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCBaseStreamGroupProxy@@UIInspectable@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CSharedStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@PEAUSTREAM_GROUP_DESCRIPTOR@@KPEAUICompositeSystemEffect@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSharedStreamGroupProxy,IStreamGroupProxy,EndpointCharacteristicsDescriptor * &,StreamGroupParams * &,ATL::CComHeapPtr<STREAM_GROUP_DESCRIPTOR> &,unsigned long &,ICompositeSystemEffect *>(
        CSharedStreamGroupProxy **a1,
        CEndpointCharacteristics ***a2,
        const struct StreamGroupParams **a3,
        struct STREAM_GROUP_DESCRIPTOR **a4,
        unsigned int *a5,
        struct ICompositeSystemEffect **a6)
{
  void *v10; // rax
  CSharedStreamGroupProxy *v11; // rsi
  int CanCastTo; // ebx
  const struct _GUID *v13; // rcx
  const struct _GUID *v14; // rcx
  const struct _GUID *v15; // r10
  const struct _GUID *v16; // rcx
  CSharedStreamGroupProxy *v17; // r8
  __int64 v19; // r8
  CSharedStreamGroupProxy *v20; // r9
  const struct _GUID *v21; // r10
  CSharedStreamGroupProxy *v22; // [rsp+30h] [rbp-28h] BYREF
  void *v23; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = operator new(0x730uLL, (const struct std::nothrow_t *)&std::nothrow);
  v23 = v10;
  if ( !v10 )
  {
    CanCastTo = -2147024882;
LABEL_17:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v23);
    return (unsigned int)CanCastTo;
  }
  v11 = CSharedStreamGroupProxy::CSharedStreamGroupProxy((CSharedStreamGroupProxy *)v10);
  v22 = v11;
  v23 = 0LL;
  CanCastTo = CSharedStreamGroupProxy::RuntimeClassInitialize(v11, *a2, *a3, *a4, *a5, *a6);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CSharedStreamGroupProxy>::~ComPtr<CSharedStreamGroupProxy>((__int64 *)&v22);
    goto LABEL_17;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1120b11f_c7b3_4012_adbf_8ca8508df960, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v13, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a1 = v11;
    (*(void (__fastcall **)(CSharedStreamGroupProxy *))(*(_QWORD *)v11 + 8LL))(v11);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v14, v15) )
    {
      *a1 = v17;
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v16, &GUID_2f732065_eff0_4c7c_8fc1_363851b1f1d7) )
      {
        *a1 = v20;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = -2147467262;
      }
      if ( CanCastTo == -2147467262 )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInspectable>::CanCastTo(
                      v19 + 312,
                      v21,
                      (__int64)a1);
      }
      if ( CanCastTo < 0 )
      {
        goto LABEL_8;
      }
    }
    (*(void (__fastcall **)(CSharedStreamGroupProxy *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_8:
  if ( v11 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CBaseStreamGroupProxy,IInspectable>::Release((__int64)v11);
  }
  return (unsigned int)CanCastTo;
}
