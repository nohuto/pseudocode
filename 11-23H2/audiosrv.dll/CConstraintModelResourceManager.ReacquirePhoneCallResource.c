/*
 * XREFs of ?ReacquirePhoneCallResource@CConstraintModelResourceManager@@UEAAJHPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??0ResourceHandleInfo@@QEAA@AEBU0@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AddHead@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBUResourceHandleInfo@@@Z
 *     ?GetAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@PEAU__POSITION@@@Z
 *     ?GetNext@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAAEAUResourceHandleInfo@@AEAPEAU__POSITION@@@Z
 *     ?GetPhoneCallResourceConsumption@CConstraintModel@@QEAAJW4ConsumerState@@PEAKPEAPEAU_ResourceInfo@@@Z
 *     ?ReacquireResourceHandle@CConstraintModelResourceManager@@AEAAJ_KPEAU_ResourceInfo@@KKPEA_K@Z
 *     ?RemoveAll@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_dI
 *     WPP_SF_dID
 */

__int64 __fastcall CConstraintModelResourceManager::ReacquirePhoneCallResource(
        CConstraintModelResourceManager *this,
        __int64 a2,
        unsigned __int64 *a3)
{
  int v3; // ebx
  int v5; // r14d
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  CConstraintModel *v8; // rcx
  unsigned int v9; // r14d
  _RTL_CRITICAL_SECTION *v10; // r13
  __int64 v11; // rcx
  __int64 *v12; // r12
  _QWORD *v13; // rbx
  const struct ResourceHandleInfo *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 DebugInfo; // rax
  const struct ResourceHandleInfo *v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned __int64 *v24; // [rsp+28h] [rbp-D8h]
  unsigned int v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  struct _ResourceInfo *v28; // [rsp+48h] [rbp-B8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp-B0h] BYREF
  char v30; // [rsp+58h] [rbp-A8h]
  LPCRITICAL_SECTION v31; // [rsp+60h] [rbp-A0h] BYREF
  char v32; // [rsp+68h] [rbp-98h]
  LPCRITICAL_SECTION v33; // [rsp+70h] [rbp-90h] BYREF
  char v34; // [rsp+78h] [rbp-88h]
  _RTL_CRITICAL_SECTION v35; // [rsp+80h] [rbp-80h] BYREF
  int v36; // [rsp+A8h] [rbp-58h]
  _QWORD v37[155]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v38; // [rsp+588h] [rbp+488h] BYREF

  v26 = a2;
  v3 = 0;
  v5 = a2;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_dI(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)a3, a2, *a3);
    v7 = WPP_GLOBAL_Control;
  }
  if ( *a3 )
  {
    ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
      (__int64)&v33,
      (_RTL_CRITICAL_SECTION *)((char *)this + 24));
    ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
      (__int64)&v31,
      (_RTL_CRITICAL_SECTION *)((char *)this + 64));
    v8 = (CConstraintModel *)*((_QWORD *)this + 2);
    v27 = 0LL;
    v25[0] = 0;
    v28 = 0LL;
    if ( (int)CConstraintModel::GetPhoneCallResourceConsumption(v8, v5 != 0, v25, &v28) >= 0 && (v9 = v25[0]) != 0 )
    {
      v36 = 10;
      v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 120);
      memset(&v35, 0, sizeof(v35));
      ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
        (__int64)&lpCriticalSection,
        (_RTL_CRITICAL_SECTION *)this + 3);
      v12 = (__int64 *)((char *)this + 160);
      v13 = (_QWORD *)*((_QWORD *)this + 20);
      *(_QWORD *)v25 = v13;
      while ( v13 )
      {
        v14 = (const struct ResourceHandleInfo *)ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(
                                                   v11,
                                                   (__int64)v13);
        ResourceHandleInfo::ResourceHandleInfo((ResourceHandleInfo *)v37, v14);
        if ( *a3 == v37[0] )
        {
          ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::AddHead(
            (__int64 *)&v35,
            (const struct ResourceHandleInfo *)v37,
            v16);
          ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::RemoveAt(
            (LPCRITICAL_SECTION)this + 4,
            v13);
          v13 = (_QWORD *)*v12;
          *(_QWORD *)v25 = *v12;
        }
        else
        {
          ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetNext(v15, (_QWORD **)v25);
          v13 = *(_QWORD **)v25;
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v38);
      }
      if ( v30 )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      v3 = CConstraintModelResourceManager::ReacquireResourceHandle(this, *a3, v28, v9, 1u, &v27);
      if ( v3 >= 0 )
      {
        v17 = v27;
        *a3 = v27;
        ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
          (__int64)&lpCriticalSection,
          v10);
        DebugInfo = (__int64)v35.DebugInfo;
        v27 = (unsigned __int64)v35.DebugInfo;
        while ( DebugInfo )
        {
          v20 = (const struct ResourceHandleInfo *)ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetAt(
                                                     v18,
                                                     DebugInfo);
          ResourceHandleInfo::ResourceHandleInfo((ResourceHandleInfo *)v37, v20);
          v37[0] = v17;
          ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::AddHead(
            v12,
            (const struct ResourceHandleInfo *)v37,
            v21);
          ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::GetNext(v22, (_QWORD **)&v27);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v38);
          DebugInfo = v27;
        }
        if ( v30 )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
      }
      ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::RemoveAll(&v35);
    }
    else
    {
      v3 = (*(__int64 (__fastcall **)(CConstraintModelResourceManager *, unsigned __int64 *))(*(_QWORD *)this + 80LL))(
             this,
             a3);
    }
    if ( v28 )
    {
      operator delete(v28);
    }
    if ( v32 )
    {
      LeaveCriticalSection(v31);
    }
    if ( v34 )
    {
      LeaveCriticalSection(v33);
    }
    v5 = v26;
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x100) != 0 && v7->Level >= 4u )
  {
    LODWORD(v24) = v3;
    WPP_SF_dID(v7->Logger, a2, (__int64)a3, v5, *a3, v24);
  }
  return (unsigned int)v3;
}
