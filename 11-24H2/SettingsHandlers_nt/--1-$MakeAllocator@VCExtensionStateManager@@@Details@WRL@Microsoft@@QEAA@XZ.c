/*
 * XREFs of ??1?$MakeAllocator@VCExtensionStateManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180267334
 * Callers:
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z @ 0x1802671D4 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPE.c)
 *     ??$Make@VCAppListExtensionItem@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListExtensionItem@@@12@XZ @ 0x180268534 (--$Make@VCAppListExtensionItem@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListExtensionItem@.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1802685E4 (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListItem@@@12@XZ @ 0x18026865C (--$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionListItem@@@12@X.c)
 *     ??$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionStateManager@@@12@XZ @ 0x180268750 (--$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionStateManage.c)
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x1802687F0 (--$MakeAndInitialize@VCExtensionList@@V1@AEAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WR.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@Z @ 0x1802A1764 (--$Make@V-$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Window.c)
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x1802A17F8 (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005DC14 (--3@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator<CExtensionStateManager>::~MakeAllocator<CExtensionStateManager>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
