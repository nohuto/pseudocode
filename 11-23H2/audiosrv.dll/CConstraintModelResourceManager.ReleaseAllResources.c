/*
 * XREFs of ?ReleaseAllResources@CConstraintModelResourceManager@@AEAAXXZ
 * Callers:
 *     ?Shutdown@CConstraintModelResourceManager@@AEAAXXZ
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??0ResourceHandleInfo@@QEAA@AEBU0@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@PEAU__POSITION@@@Z
 *     ?GetNext@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@AEAPEAU__POSITION@@@Z
 *     ?RemoveAll@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CConstraintModelResourceManager::ReleaseAllResources(_RTL_CRITICAL_SECTION *this)
{
  __int64 v2; // rcx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  const struct ResourceHandleInfo *v4; // rax
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION_DEBUG *v6; // [rsp+20h] [rbp-518h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+28h] [rbp-510h] BYREF
  char v8; // [rsp+30h] [rbp-508h]
  __int64 v9[155]; // [rsp+40h] [rbp-4F8h] BYREF
  __int64 v10; // [rsp+518h] [rbp-20h] BYREF

  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (__int64)&lpCriticalSection,
    this + 3);
  DebugInfo = this[4].DebugInfo;
  v6 = DebugInfo;
  while ( DebugInfo )
  {
    v4 = (const struct ResourceHandleInfo *)ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(
                                              v2,
                                              (__int64)DebugInfo);
    ResourceHandleInfo::ResourceHandleInfo((ResourceHandleInfo *)v9, v4);
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset(&v10);
    RmReleaseResources(v9[0]);
    ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetNext(v5, (_QWORD **)&v6);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v10);
    DebugInfo = v6;
  }
  ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::RemoveAll(this + 4);
  if ( v8 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
}
