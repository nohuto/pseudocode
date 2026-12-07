/*
 * XREFs of _CSaDeviceProxy::_CSaDeviceProxy_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VCResourcePriorityTracker@@@ATL@@QEAA@XZ
 */

void __fastcall CSaDeviceProxy::_CSaDeviceProxy_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ATL::CAutoPtr<CResourcePriorityTracker>::~CAutoPtr<CResourcePriorityTracker>((_RTL_CRITICAL_SECTION **)(*(_QWORD *)(a2 + 224) + 56LL));
}
