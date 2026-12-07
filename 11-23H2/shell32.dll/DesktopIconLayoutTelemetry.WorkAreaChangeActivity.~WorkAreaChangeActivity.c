/*
 * XREFs of ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ
 * Callers:
 *     ??1IconLayoutEngine@@QEAA@XZ
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z
 *     __lambda_3f28785c5515cb62641d2049db25b45e_::operator()_::_1_::dtor$0
 *     __lambda_75f90580511ccbfb2cd2457097f77909_::operator()_::_1_::dtor$0
 *     __lambda_dffcf6e0feff6c4b76c66d9269d4131f_::operator()_::_1_::dtor$0
 *     _CListViewHost::_OnWinIniChange_::_1_::dtor$1
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$4
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$0
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$0
 *     _IconLayoutEngine::UpdateWorkAreaGrid_::_1_::dtor$0
 *     _lambda_3f28785c5515cb62641d2049db25b45e_::operator()
 *     _lambda_75f90580511ccbfb2cd2457097f77909_::operator()
 *     _lambda_dffcf6e0feff6c4b76c66d9269d4131f_::operator()
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(
        volatile signed __int32 **this)
{
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rbx
  HANDLE ProcessHeap; // rax
  __int64 *v5; // rax

  *this = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(this + 39);
  wil::details::shared_buffer::reset(this + 36);
  if ( *((_BYTE *)this + 120) )
  {
    v3 = this[14];
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)v3);
    *((_BYTE *)this + 120) = 0;
  }
  this[14] = 0LL;
  if ( *((_DWORD *)this + 14) == 1 )
  {
    *((_DWORD *)this + 14) = 2;
    v5 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
           v2,
           (void (__cdecl *)())_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<70368744177664,5>((_DWORD *)v5[1], (__int64)(this + 8));
  }
  *((_DWORD *)this + 14) = 3;
  if ( *((_DWORD *)this + 8) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(this + 1));
  }
}
