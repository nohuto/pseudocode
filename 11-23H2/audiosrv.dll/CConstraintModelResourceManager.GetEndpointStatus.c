/*
 * XREFs of ?GetEndpointStatus@CConstraintModelResourceManager@@AEAAXPEBVExclusiveEndpointInfo@@HPEAHPEAK@Z
 * Callers:
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJPEBG0KKW4AUDIO_DIRECTION@@HK@Z
 *     ?ReleaseResource@CConstraintModelResourceManager@@UEAAJPEA_K@Z
 * Callees:
 *     ??$CompareTo@UResourceHandleInfo@@@ExclusiveEndpointInfo@@QEBA_NAEBUResourceHandleInfo@@@Z
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??0ResourceHandleInfo@@QEAA@AEBU0@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@PEAU__POSITION@@@Z
 *     ?GetNext@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@AEAPEAU__POSITION@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CConstraintModelResourceManager::GetEndpointStatus(
        _RTL_CRITICAL_SECTION *this,
        const struct ExclusiveEndpointInfo *a2,
        int a3,
        int *a4,
        unsigned int *a5)
{
  __int64 v9; // rcx
  unsigned int v10; // edi
  _QWORD *p_Type; // rax
  const struct ResourceHandleInfo *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // [rsp+20h] [rbp-E0h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+28h] [rbp-D8h] BYREF
  char v16; // [rsp+30h] [rbp-D0h]
  __int16 v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+48h] [rbp-B8h]
  unsigned int v19; // [rsp+508h] [rbp+408h]
  __int64 v20; // [rsp+518h] [rbp+418h] BYREF

  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (__int64)&lpCriticalSection,
    this + 3);
  v10 = -1;
  p_Type = &this[4].DebugInfo->Type;
  v14 = p_Type;
  while ( p_Type )
  {
    v12 = (const struct ResourceHandleInfo *)ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(
                                               v9,
                                               (__int64)p_Type);
    ResourceHandleInfo::ResourceHandleInfo((ResourceHandleInfo *)&v17, v12);
    if ( (!a3 || v18 != 1) && ExclusiveEndpointInfo::CompareTo<ResourceHandleInfo>((__int64)a2, &v17) && v19 < v10 )
    {
      v10 = v19;
    }
    ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetNext(v13, &v14);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v20);
    p_Type = v14;
  }
  *a4 = v10 != -1;
  *a5 = v10;
  if ( v16 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
}
