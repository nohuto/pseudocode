/*
 * XREFs of ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800C0858
 * Callers:
 *     ?GetDirectLaunchService@details@DirectLaunch@@YA?AUIDirectLaunchService@2Shell@Internal@Windows@winrt@@XZ @ 0x1800FECC4 (-GetDirectLaunchService@details@DirectLaunch@@YA-AUIDirectLaunchService@2Shell@Internal@Windows@.c)
 *     ??$?RAEBU?$IAsyncOperation@_N@Foundation@Windows@winrt@@AEBW4AsyncStatus@123@@_lambda_8cbb94e41580c6c85ce6cc2ea21e6745_@@QEBA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@winrt@@AEBW4AsyncStatus@234@@Z @ 0x18012D288 (--$-RAEBU-$IAsyncOperation@_N@Foundation@Windows@winrt@@AEBW4AsyncStatus@123@@_lambda_8cbb94e415.c)
 *     ??$ActivateInstance@UValueSet@Collections@Foundation@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUValueSet@Collections@123@XZ @ 0x18012D3A4 (--$ActivateInstance@UValueSet@Collections@Foundation@Windows@winrt@@@IActivationFactory@Foundati.c)
 *     ?Invoke@?$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_cc934bcfcfb2415fd654dddf326e340e_@@@impl@winrt@@UEAAHPEAXH@Z @ 0x180131330 (-Invoke@-$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_cc934bcfcfb24.c)
 *     ??$ActivateInstance@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUTokenBrokerInternal@Web@Authentication@Security@Internal@23@XZ @ 0x18013B8A8 (--$ActivateInstance@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@@IA.c)
 *     ??D?$fast_iterator@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUWebAccount@Credentials@Security@Windows@2@XZ @ 0x18013CCEC (--D-$fast_iterator@U-$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@F.c)
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180145A34 (-TryLookup@-$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Wi.c)
 *     ?await_resume@?$notify_awaiter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x18014611C (-await_resume@-$notify_awaiter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credentials@Securit.c)
 *     ??$ActivateInstance@UJsonArray@Json@Data@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUJsonArray@Json@Data@23@XZ @ 0x18014DF04 (--$ActivateInstance@UJsonArray@Json@Data@Windows@winrt@@@IActivationFactory@Foundation@Windows@w.c)
 *     ??$ActivateInstance@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUSharedD3DDevice@Internal@Composition@UI@23@XZ @ 0x18014DFF4 (--$ActivateInstance@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@IActivationFactory@.c)
 *     ?Initialize@CCompositionWallpaperWindow@@IEAAJXZ @ 0x18015E3FC (-Initialize@CCompositionWallpaperWindow@@IEAAJXZ.c)
 *     ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z @ 0x1801606EC (-Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@.c)
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x180160CF8 (-TryMakeSharedComposition@Composition@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

void **__fastcall winrt::put_abi(winrt *this, struct IUnknown *a2)
{
  if ( *(_QWORD *)this )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this);
  return (void **)this;
}
