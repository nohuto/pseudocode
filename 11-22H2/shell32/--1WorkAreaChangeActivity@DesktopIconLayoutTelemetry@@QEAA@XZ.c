/*
 * XREFs of ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18008D9DC
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18008D800 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008DA60 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x18008F230 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800A6900 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x1800A6E0C (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800A9C7C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     _lambda_2ff588e75af95372317ddef5122bc611_::operator() @ 0x1801297C0 (_lambda_2ff588e75af95372317ddef5122bc611_--operator().c)
 *     __lambda_2ff588e75af95372317ddef5122bc611_::operator()_::_1_::dtor$0 @ 0x18012984F (__lambda_2ff588e75af95372317ddef5122bc611_--operator()_--_1_--dtor$0.c)
 *     _lambda_8f8c8678de6c5643dfd8ca337dbbb1fa_::operator() @ 0x180129BEC (_lambda_8f8c8678de6c5643dfd8ca337dbbb1fa_--operator().c)
 *     __lambda_8f8c8678de6c5643dfd8ca337dbbb1fa_::operator()_::_1_::dtor$0 @ 0x180129CC7 (__lambda_8f8c8678de6c5643dfd8ca337dbbb1fa_--operator()_--_1_--dtor$0.c)
 *     _lambda_d7f3ad9b5bcbffc39226aaeda39c8faf_::operator() @ 0x18012A06C (_lambda_d7f3ad9b5bcbffc39226aaeda39c8faf_--operator().c)
 *     __lambda_d7f3ad9b5bcbffc39226aaeda39c8faf_::operator()_::_1_::dtor$0 @ 0x18012A0FB (__lambda_d7f3ad9b5bcbffc39226aaeda39c8faf_--operator()_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$0 @ 0x180185F98 (_IconLayoutEngine--UpdateIconGridSize_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateWorkAreaGrid_::_1_::dtor$0 @ 0x180186133 (_IconLayoutEngine--UpdateWorkAreaGrid_--_1_--dtor$0.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$4 @ 0x180186A1E (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$4.c)
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$0 @ 0x180186A5D (_IconLayoutEngine--RefreshDataModel_--_1_--dtor$0.c)
 *     _CListViewHost::_OnWinIniChange_::_1_::dtor$1 @ 0x180186B04 (_CListViewHost--_OnWinIniChange_--_1_--dtor$1.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x18055F5B8 (--1IconLayoutEngine@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18008DEC0 (-reset@-$shared_object@V-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x18008E47C (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800AA3D0 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800D88A4 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18025C65C (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  __int64 v2; // rcx
  void *v3; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v5; // rax

  *(_QWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 312);
  wil::details::shared_buffer::reset((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)((char *)this + 288));
  if ( *((_BYTE *)this + 120) )
  {
    v3 = (void *)*((_QWORD *)this + 14);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
    *((_BYTE *)this + 120) = 0;
  }
  *((_QWORD *)this + 14) = 0LL;
  if ( *((_DWORD *)this + 14) == 1 )
  {
    *((_DWORD *)this + 14) = 2;
    v5 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
           v2,
           _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<70368744177664,5>(*(_QWORD *)(v5 + 8), (char *)this + 64);
  }
  *((_DWORD *)this + 14) = 3;
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)((char *)this + 8));
}
