/*
 * XREFs of ??1?$MakeAllocator@VInkWorkspaceHostedAppsManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802DE1AC
 * Callers:
 *     ??$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800688E4 (--$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 *     ??$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18006D974 (--$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VNotesManager@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VNotesManager@@$0A@@12@@Z @ 0x180089184 (--$MakeAndInitialize@V-$SimpleClassFactory@VNotesManager@@$0A@@WRL@Microsoft@@V123@$$V@Details@W.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VInkWorkspaceHostedAppsManager@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VInkWorkspaceHostedAppsManager@@$0A@@12@@Z @ 0x1800892B4 (--$MakeAndInitialize@V-$SimpleClassFactory@VInkWorkspaceHostedAppsManager@@$0A@@WRL@Microsoft@@V.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_InkWorkspaceHostedAppsManager_IUnknown__::_1_::dtor$0 @ 0x1800F915B (_Microsoft--WRL--Details--MakeAndInitialize_InkWorkspaceHostedAppsManager_IUnknown__--_1_--dtor$.c)
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x1802DD424 (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStub.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator<InkWorkspaceHostedAppsManager>::~MakeAllocator<InkWorkspaceHostedAppsManager>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
