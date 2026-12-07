/*
 * XREFs of ??1CStreamInstance@@QEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCStreamInstance@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCStreamInstance@@@ATL@@UEAA@XZ
 *     ??_GCStreamInstance@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3531279673@@@details@wil@@QEAA_NXZ
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?RemoveHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAA_K_K@Z
 */

void __fastcall CStreamInstance::~CStreamInstance(CStreamInstance *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  char *v4; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3531279673>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3531279673>::GetImpl'::`2'::impl) )
  {
    v3 = *((_QWORD *)this + 11);
    if ( v3 )
    {
      wil::RandomHandleTable<unsigned __int64,wil::UnsortedVectorHandleContainer<unsigned __int64>,wil::RandomExGenerator>::RemoveHandle(
        v2,
        v3);
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  v4 = (char *)*((_QWORD *)this + 15);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v4);
  }
  wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)this + 14);
  wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)this + 13);
  ATL::CAutoPtr<CPipeInstance>::Free((CPipeInstance **)this + 10);
  if ( *((_BYTE *)this + 72) )
  {
    *((_BYTE *)this + 72) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  }
}
