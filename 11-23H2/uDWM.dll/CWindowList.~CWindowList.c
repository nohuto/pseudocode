/*
 * XREFs of ??1CWindowList@@UEAA@XZ
 * Callers:
 *     ??_ECWindowList@@UEAAPEAXI@Z
 * Callees:
 *     ??$as@UIRotationTransitionManager@Private@Transitions@Udwm@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIRotationTransitionManager@Private@Transitions@Udwm@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??_GCLoginTransition@@QEAAPEAXI@Z
 *     ?CommitAndCloseResizeCompSyncObject@CWindowList@@AEAAXXZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?GetCurrent@TransitionManager@implementation@Transitions@Udwm@winrt@@SA?AU1345@XZ
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?InternalRelease@?$ComPtr@VCVisualSurfaceProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEmpty@?$CGenericSet@PEAVCWindowData@@@@QEAA_NXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?StopRotation@?$consume_Udwm_Transitions_Private_IRotationTransitionManager@UIRotationTransitionManager@Private@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=15
void __fastcall CWindowList::~CWindowList(CWindowList *this)
{
  CWindowList *v1; // rdi
  const char *v2; // r9
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx
  CLoginTransition *v5; // rcx
  struct CWindowData *v6; // rdx
  CBaseObject *v7; // rcx
  CBaseObject *v8; // rcx
  CBaseObject *v9; // rcx
  CBaseObject *v10; // rcx
  CBaseObject *v11; // rcx
  CBaseObject *v12; // rcx
  CBaseObject *v13; // rcx
  PVOID v14; // rax
  _QWORD *v15; // rsi
  CBaseObject *v16; // rcx
  CBaseObject *v17; // rcx
  struct wil::details::wnf_subscription_state_base *v18; // rdx
  wil::details *v19; // rcx
  char *v20; // rcx
  CBaseObject *v21; // rcx
  CBaseObject *v22; // rcx
  PVOID v23; // rax
  PVOID v24; // rax
  PVOID v25; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PVOID v27; // [rsp+50h] [rbp+8h] BYREF
  PVOID RestartKey; // [rsp+58h] [rbp+10h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, __int64 *, __int64 *); // [rsp+60h] [rbp+18h] BYREF
  PVOID v30; // [rsp+68h] [rbp+20h] BYREF

  v27 = this;
  v1 = this;
  *(_QWORD *)this = &CWindowList::`vftable';
  v30 = 0LL;
  CWindowList::CommitAndCloseResizeCompSyncObject(this);
  try
  {
    winrt::Udwm::Transitions::implementation::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)&v29);
    winrt::impl::as<winrt::Udwm::Transitions::Private::IRotationTransitionManager,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &RestartKey,
      v29);
    winrt::impl::consume_Udwm_Transitions_Private_IRotationTransitionManager<winrt::Udwm::Transitions::Private::IRotationTransitionManager>::StopRotation(&RestartKey);
    if ( RestartKey )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&RestartKey);
    }
    if ( v29 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v29);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x45,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      v2);
    v1 = (CWindowList *)v27;
  }
  v3 = (CBaseObject *)*((_QWORD *)v1 + 66);
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  v4 = (CBaseObject *)*((_QWORD *)v1 + 70);
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  v5 = (CLoginTransition *)*((_QWORD *)v1 + 69);
  if ( v5 )
  {
    CLoginTransition::`scalar deleting destructor'(v5);
    *((_QWORD *)v1 + 69) = 0LL;
  }
  while ( !CGenericSet<CWindowData *>::IsEmpty((_RTL_GENERIC_TABLE *)((char *)v1 + 312)) )
  {
    RestartKey = 0LL;
    v6 = *(struct CWindowData **)RtlEnumerateGenericTableWithoutSplaying(
                                   (PRTL_GENERIC_TABLE)((char *)v1 + 312),
                                   &RestartKey);
    CWindowList::ImmediateDestroySprite(v1, v6);
  }
  while ( 1 )
  {
    v14 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)v1 + 8), &v30);
    v15 = v14;
    if ( !v14 )
    {
      break;
    }
    v7 = (CBaseObject *)*((_QWORD *)v14 + 1);
    if ( v7 )
    {
      CBaseObject::Release(v7);
    }
    v8 = (CBaseObject *)v15[2];
    if ( v8 )
    {
      CBaseObject::Release(v8);
    }
    v9 = (CBaseObject *)v15[3];
    if ( v9 )
    {
      CBaseObject::Release(v9);
    }
    v10 = (CBaseObject *)v15[4];
    if ( v10 )
    {
      CBaseObject::Release(v10);
    }
    v11 = (CBaseObject *)v15[5];
    if ( v11 )
    {
      CBaseObject::Release(v11);
    }
    v12 = (CBaseObject *)v15[6];
    if ( v12 )
    {
      CBaseObject::Release(v12);
    }
    v13 = (CBaseObject *)v15[7];
    if ( v13 )
    {
      CBaseObject::Release(v13);
    }
  }
  v16 = (CBaseObject *)*((_QWORD *)v1 + 11);
  if ( v16 )
  {
    CBaseObject::Release(v16);
  }
  v17 = (CBaseObject *)*((_QWORD *)v1 + 10);
  if ( v17 )
  {
    CBaseObject::Release(v17);
  }
  if ( *((_QWORD *)v1 + 67) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
    *((_QWORD *)v1 + 67) = 0LL;
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)v1 + 81);
  v19 = (wil::details *)*((_QWORD *)v1 + 79);
  if ( v19 )
  {
    wil::details::delete_wnf_subscription_state(v19, v18);
  }
  v20 = (char *)*((_QWORD *)v1 + 78);
  if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v20);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)v1 + 72);
  v21 = (CBaseObject *)*((_QWORD *)v1 + 71);
  if ( v21 )
  {
    CBaseObject::Release(v21);
  }
  v22 = (CBaseObject *)*((_QWORD *)v1 + 68);
  if ( v22 )
  {
    CBaseObject::Release(v22);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)v1 + 62);
  while ( 1 )
  {
    v27 = 0LL;
    v23 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)v1 + 424), &v27);
    if ( !v23 )
    {
      break;
    }
    RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)v1 + 424), v23);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)v1 + 48);
  while ( 1 )
  {
    v27 = 0LL;
    v24 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)v1 + 312), &v27);
    if ( !v24 )
    {
      break;
    }
    RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)v1 + 312), v24);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)v1 + 35);
  Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease((CBaseObject **)v1 + 12);
  while ( 1 )
  {
    v27 = 0LL;
    v25 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)v1 + 8), &v27);
    if ( !v25 )
    {
      break;
    }
    RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)v1 + 8), v25);
  }
}
