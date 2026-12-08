/*
 * XREFs of ?ReleaseResource@CConstraintModelResourceManager@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?GetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@PEAU__POSITION@@@Z
 *     ?GetEndpointStatus@CConstraintModelResourceManager@@AEAAXPEBVEndpointInfo@@PEAHPEAK@Z
 *     ?GetNext@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VReacquireResourceWorkItem@@@2@AEAPEAU__POSITION@@@Z
 *     ?MarkWorkItemReleased@CConstraintModelResourceManager@@AEAAXAEAUResourceHandleInfo@@@Z
 *     ?MarkWorkItemReleased@CConstraintModelResourceManager@@AEAAXPEA_K@Z
 *     ?RemoveAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_I
 */

__int64 __fastcall CConstraintModelResourceManager::ReleaseResource(_RTL_CRITICAL_SECTION *this, unsigned __int64 *a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rcx
  __int64 v6; // r8
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdi
  __int64 v8; // rcx
  __int64 v9; // rbx
  int v10; // r12d
  int v11; // eax
  LPCRITICAL_SECTION v13[7]; // [rsp+20h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION_DEBUG *v14; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (struct _GUID *)v13,
    this + 2);
  CConstraintModelResourceManager::MarkWorkItemReleased((CConstraintModelResourceManager *)this, a2);
  if ( *a2 )
  {
    DebugInfo = this[3].DebugInfo;
    v14 = DebugInfo;
    while ( DebugInfo )
    {
      v9 = ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(v5, (__int64)DebugInfo);
      if ( *a2 == *(_QWORD *)v9 )
      {
        v10 = *(_DWORD *)(v9 + 296);
        if ( *(_DWORD *)(v9 + 436) )
        {
          LODWORD(v14) = 0;
          v15 = -1;
          CConstraintModelResourceManager::GetEndpointStatus(
            this,
            (const struct EndpointInfo *)(v9 + 304),
            (int *)&v14,
            &v15);
          CConstraintModelResourceManager::MarkWorkItemReleased(
            (CConstraintModelResourceManager *)this,
            (struct ResourceHandleInfo *)v9);
          if ( (_DWORD)v14 )
          {
            if ( v15 != *(_DWORD *)(*(_QWORD *)(v9 + 448) + 16LL) )
            {
              ((void (__fastcall *)(_RTL_CRITICAL_SECTION *, _QWORD, __int64))this->DebugInfo[1].ProcessLocksList.Flink)(
                this,
                v15,
                v9);
            }
          }
        }
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)(v9 + 448));
        ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::RemoveAt(
          &this[3].DebugInfo,
          DebugInfo);
        if ( v10 )
        {
          goto LABEL_17;
        }
        break;
      }
      ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::GetNext(
        v8,
        (_QWORD **)&v14);
      DebugInfo = v14;
    }
    v11 = RmReleaseResources(*a2);
    v4 = v11;
    if ( v11 >= 0 )
    {
      goto LABEL_17;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_619a658874d834e8797d606cd0d99982_Traceguids, v11);
    }
  }
  else
  {
LABEL_17:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_I(WPP_GLOBAL_Control->Logger, (__int64)&WPP_GLOBAL_Control, v6, *a2);
    }
  }
  ATL::CCritSecLock::~CCritSecLock(v13);
  return v4;
}
