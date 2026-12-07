/*
 * XREFs of ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVExclusiveEndpointInfo@@H@Z
 * Callers:
 *     ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@PEBG1KPEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 *     ?ProcessRevokedResources@CConstraintModelResourceManager@@AEAAXXZ
 * Callees:
 *     ??$CompareTo@UResourceHandleInfo@@@ExclusiveEndpointInfo@@QEBA_NAEBUResourceHandleInfo@@@Z
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??0ResourceHandleInfo@@QEAA@AEBU0@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@PEAU__POSITION@@@Z
 *     ?GetNext@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@AEAPEAU__POSITION@@@Z
 *     ?ProcessRevokedResources@CConstraintModelResourceManager@@AEAAXXZ
 *     ?SetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@AEBUResourceHandleInfo@@@Z
 *     __security_check_cookie
 *     WPP_SF_d
 *     WPP_SF_SSd
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConstraintModelResourceManager::RevokeEndpointResourcesInGroup(
        _RTL_CRITICAL_SECTION *this,
        const wchar_t *a2,
        int a3)
{
  int v6; // esi
  const wchar_t *v7; // r9
  __int64 v8; // rcx
  _QWORD *p_Type; // rbx
  const struct ResourceHandleInfo *v10; // rax
  __int64 v11; // rcx
  _QWORD *v13; // [rsp+30h] [rbp-D0h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+38h] [rbp-C8h] BYREF
  char v15; // [rsp+40h] [rbp-C0h]
  _WORD v16[146]; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+174h] [rbp+74h]
  int v18; // [rsp+51Ch] [rbp+41Ch]
  __int64 v19; // [rsp+528h] [rbp+428h] BYREF

  v6 = 0;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v7 = a2;
    if ( !*a2 )
    {
      v7 = L"n/a";
    }
    WPP_SF_SSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      (__int64)WPP_GLOBAL_Control,
      v7,
      a2 + 201,
      *((_DWORD *)a2 + 231));
  }
  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (__int64)&lpCriticalSection,
    this + 3);
  p_Type = &this[4].DebugInfo->Type;
  v13 = p_Type;
  while ( p_Type )
  {
    v10 = (const struct ResourceHandleInfo *)ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(
                                               v8,
                                               (__int64)p_Type);
    ResourceHandleInfo::ResourceHandleInfo((ResourceHandleInfo *)v16, v10);
    if ( ExclusiveEndpointInfo::CompareTo<ResourceHandleInfo>((__int64)a2, v16) && v18 )
    {
      ++v6;
      v17 = 1;
      ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::SetAt(
        v11,
        (__int64)p_Type,
        (__int64)v16);
    }
    ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetNext(v11, &v13);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
    p_Type = v13;
  }
  if ( v15 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  if ( a3 )
  {
    CConstraintModelResourceManager::ProcessRevokedResources((CConstraintModelResourceManager *)this);
  }
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_2b5f394d6942332cf81378c5e0b14847_Traceguids, v6);
  }
  return 0LL;
}
