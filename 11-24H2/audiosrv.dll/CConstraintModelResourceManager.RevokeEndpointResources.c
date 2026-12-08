/*
 * XREFs of ?RevokeEndpointResources@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@@Z
 * Callers:
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJAEAVEndpointInfo@@KW4AUDIO_DIRECTION@@HK@Z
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
__int64 __fastcall CConstraintModelResourceManager::RevokeEndpointResources(
        _RTL_CRITICAL_SECTION *this,
        struct EndpointInfo *a2)
{
  int v4; // ebx
  EndpointInfo *v5; // rdx
  const wchar_t *PrintableId; // rax
  __int64 v7; // r10
  const wchar_t *v8; // r8
  int v9; // r9d
  __int64 v10; // rcx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  __int64 v12; // rsi
  __int64 v13; // rcx
  LPCRITICAL_SECTION v15[5]; // [rsp+30h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION_DEBUG *v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    std::wstring::c_str((__int64)a2 + 64);
    PrintableId = EndpointInfo::GetPrintableId(v5);
    WPP_SF_SSd(*(_QWORD *)(v7 + 16), 0xCu, (__int64)v8, PrintableId, v8, v9);
  }
  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (struct _GUID *)v15,
    this + 2);
  DebugInfo = this[3].DebugInfo;
  v16 = DebugInfo;
  while ( DebugInfo )
  {
    v12 = ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(v10, (__int64)DebugInfo);
    if ( EndpointInfo::operator==((__int64)a2, v12 + 304) )
    {
      ++v4;
      *(_DWORD *)(v12 + 292) = 1;
    }
    ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
      v13,
      (_QWORD **)&v16);
    DebugInfo = v16;
  }
  ATL::CCritSecLock::~CCritSecLock(v15);
  CConstraintModelResourceManager::ProcessRevokedResources(this);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_619a658874d834e8797d606cd0d99982_Traceguids, v4);
  }
  return 0LL;
}
