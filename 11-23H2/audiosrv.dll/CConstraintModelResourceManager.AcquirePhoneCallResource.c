/*
 * XREFs of ?AcquirePhoneCallResource@CConstraintModelResourceManager@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AcquireResourceHandle@CConstraintModelResourceManager@@AEAAJPEAU_ResourceInfo@@KKHPEA_K@Z
 *     ?AddHead@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBUResourceHandleInfo@@@Z
 *     ?GetPhoneCallResourceConsumption@CConstraintModel@@QEAAJW4ConsumerState@@PEAKPEAPEAU_ResourceInfo@@@Z
 *     memset_0
 *     WPP_SF_D
 *     WPP_SF_dI
 */

__int64 __fastcall CConstraintModelResourceManager::AcquirePhoneCallResource(
        CConstraintModelResourceManager *this,
        unsigned __int64 *a2)
{
  CConstraintModel *v4; // rcx
  unsigned __int64 v5; // rsi
  int v6; // edi
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r8
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-D0h] BYREF
  char v13; // [rsp+38h] [rbp-C8h]
  LPCRITICAL_SECTION v14; // [rsp+40h] [rbp-C0h] BYREF
  char v15; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+58h] [rbp-A8h]
  int v18; // [rsp+16Ch] [rbp+6Ch]
  int v19; // [rsp+518h] [rbp+418h]
  __int64 v20[5]; // [rsp+528h] [rbp+428h] BYREF
  unsigned int v21; // [rsp+560h] [rbp+460h] BYREF
  struct _ResourceInfo *v22; // [rsp+568h] [rbp+468h] BYREF
  unsigned __int64 v23; // [rsp+570h] [rbp+470h] BYREF

  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (__int64)&v14,
    (_RTL_CRITICAL_SECTION *)((char *)this + 24));
  *a2 = 0LL;
  v4 = (CConstraintModel *)*((_QWORD *)this + 2);
  v5 = 0LL;
  v21 = 0;
  v22 = 0LL;
  v23 = 0LL;
  v6 = CConstraintModel::GetPhoneCallResourceConsumption(v4, 0, &v21, &v22);
  if ( v6 < 0 )
  {
    goto LABEL_13;
  }
  if ( !v21 )
  {
    goto LABEL_7;
  }
  memset_0(&v16, 0, 0x4D8uLL);
  v20[0] = 0LL;
  v8 = CConstraintModelResourceManager::AcquireResourceHandle((_RTL_CRITICAL_SECTION *)this, v22, v21, 1u, 0, &v23);
  v5 = v23;
  v6 = v8;
  if ( v8 >= 0 )
  {
    ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
      (__int64)&lpCriticalSection,
      (_RTL_CRITICAL_SECTION *)this + 3);
    v18 = 0;
    v17 = 1;
    v19 = 1;
    v16 = v5;
    ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::AddHead(
      (__int64 *)this + 20,
      (const struct ResourceHandleInfo *)&v16,
      v9);
    v18 = 1;
    ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::AddHead(
      (__int64 *)this + 20,
      (const struct ResourceHandleInfo *)&v16,
      v10);
    if ( v13 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v20);
  if ( v6 < 0 )
  {
LABEL_13:
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_2b5f394d6942332cf81378c5e0b14847_Traceguids,
        v6);
    }
  }
  else
  {
LABEL_7:
    *a2 = v5;
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dI(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, v7, 1, v5);
    }
  }
  if ( v22 )
  {
    operator delete(v22);
  }
  if ( v15 )
  {
    LeaveCriticalSection(v14);
  }
  return (unsigned int)v6;
}
