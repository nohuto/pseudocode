/*
 * XREFs of ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@H@Z
 * Callers:
 *     ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@AEAVEndpointInfo@@PEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 *     ?DoReacquireResourceGroup@CConstraintModelResourceManager@@AEAAJKPEAUReacquireResourceHandleInfo@@@Z
 *     ?ProcessRevokedResources@CConstraintModelResourceManager@@AEAAXXZ
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??8EndpointInfo@@QEBA_NAEBV0@@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@PEAU__POSITION@@@Z
 *     ?GetNext@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VReacquireResourceWorkItem@@@2@AEAPEAU__POSITION@@@Z
 *     ?GetPrintableId@EndpointInfo@@QEBAPEBGXZ
 *     ?ProcessRevokedResources@CConstraintModelResourceManager@@AEAAXXZ
 *     WPP_SF_d
 *     WPP_SF_SSd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConstraintModelResourceManager::RevokeEndpointResourcesInGroup(
        _RTL_CRITICAL_SECTION *this,
        struct EndpointInfo *a2,
        int a3)
{
  int v6; // edi
  EndpointInfo *v7; // rdx
  const wchar_t *PrintableId; // rax
  __int64 v9; // r10
  const wchar_t *v10; // r8
  int v11; // r9d
  __int64 v12; // rcx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  LPCRITICAL_SECTION v17[5]; // [rsp+30h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION_DEBUG *v18; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    std::wstring::c_str((__int64)a2 + 64);
    PrintableId = EndpointInfo::GetPrintableId(v7);
    WPP_SF_SSd(*(_QWORD *)(v9 + 16), 0xEu, (__int64)v10, PrintableId, v10, v11);
  }
  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (struct _GUID *)v17,
    this + 2);
  DebugInfo = this[3].DebugInfo;
  v18 = DebugInfo;
  while ( DebugInfo )
  {
    v14 = ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(v12, (__int64)DebugInfo);
    if ( EndpointInfo::operator==((__int64)a2, v14 + 304) && *(_DWORD *)(v14 + 436) )
    {
      ++v6;
      *(_DWORD *)(v14 + 292) = 1;
    }
    ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
      v15,
      (_QWORD **)&v18);
    DebugInfo = v18;
  }
  ATL::CCritSecLock::~CCritSecLock(v17);
  if ( a3 )
  {
    CConstraintModelResourceManager::ProcessRevokedResources(this);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_619a658874d834e8797d606cd0d99982_Traceguids, v6);
  }
  return 0LL;
}
