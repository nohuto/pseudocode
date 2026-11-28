/*
 * XREFs of ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180077BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180077C7C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_180077C7C.c)
 *     InlineIsEqualGUID @ 0x18007A4C0 (InlineIsEqualGUID.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TelemetryCorrelationVectorServiceProvider::QueryService(
        TelemetryCorrelationVectorServiceProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v7; // bl
  char *v8; // rsi
  const GUID *v9; // r8
  _QWORD *v10; // r9
  __int64 v11; // rcx
  char **v12; // r9
  HRESULT CanCastTo; // esi
  void (__fastcall *v15)(char *, GUID *, IUnknown **); // rbx
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+28h] [rbp-30h]

  v7 = 0;
  v17 = 0;
  v8 = (char *)this - 40;
  if ( IsEqualGUID(a2, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356) )
  {
    *v10 = 0LL;
    if ( InlineIsEqualGUID(v9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *v12 = v8;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::CanCastTo(
                    v8,
                    v11,
                    v12);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    }
  }
  else
  {
    punk = 0LL;
    v17 = 4;
    v15 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v8 + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v15(v8, &GUID_00000000_0000_0000_c000_000000000046, &punk);
    v7 = 3;
    CanCastTo = IUnknown_QueryService(punk, a2, a3, a4);
  }
  if ( (v7 & 1) != 0 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)CanCastTo;
}
