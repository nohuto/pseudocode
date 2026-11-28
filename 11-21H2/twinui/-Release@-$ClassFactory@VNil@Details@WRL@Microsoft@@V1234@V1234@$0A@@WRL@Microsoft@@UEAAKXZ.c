/*
 * XREFs of ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180077DE0
 * Callers:
 *     ??$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803613C0 (--$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMa.c)
 *     ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803615AC (--$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDevicesFlowExperienceFlowCF@@@Z @ 0x180361630 (--$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDevic.c)
 *     ?Attach@?$ComPtr@VDevicesFlowExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVDevicesFlowExperienceFlowCF@@@Z @ 0x180361A70 (-Attach@-$ComPtr@VDevicesFlowExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVDevicesFlowExperienceFlo.c)
 *     ??$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180362570 (--$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCre.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18036275C (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1803627E0 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?Attach@?$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x180362960 (-Attach@-$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1)
{
  __int64 v1; // r8
  int v2; // edi
  unsigned int v3; // ebx

  do
    v1 = *(unsigned int *)(a1 + 12);
  while ( (_DWORD)v1 != 0x7FFFFFFF
       && (_DWORD)v1 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 12), v1 - 1, v1) );
  v2 = *(_DWORD *)(a1 + 20);
  v3 = v1 - 1;
  if ( (_DWORD)v1 == 1 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL, v1, 0x7FFFFFFFLL);
    if ( (v2 & 5) == 5 && Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  else if ( (v2 & 6) == 0 && (_DWORD)v1 == 2 && Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
      Microsoft::WRL::Details::ModuleBase::module_,
      *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
      v1,
      0x7FFFFFFFLL);
  }
  return v3;
}
