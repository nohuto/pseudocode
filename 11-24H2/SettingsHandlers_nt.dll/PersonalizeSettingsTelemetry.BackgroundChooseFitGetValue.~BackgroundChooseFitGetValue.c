/*
 * XREFs of ??1BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 * Callers:
 *     ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     _SystemSettings::Personalization::BackgroundChooseFit::GetValue_::_1_::dtor$0
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?LockExclusive@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetStopResult@?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::~BackgroundChooseFitGetValue(
        PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *this)
{
  char v2; // si
  volatile signed __int32 **v3; // rbx
  _DWORD *v4; // rcx
  int v5; // eax
  int v6; // edx
  volatile signed __int32 *v7; // rcx
  void *v8; // rbx
  volatile signed __int32 *v9; // rcx
  void *v10; // rbx
  HANDLE ProcessHeap; // rax
  void *v12; // rbx
  HANDLE v13; // rax
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  int v16; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v17; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::`vftable';
  v2 = 1;
  v3 = (volatile signed __int32 **)((char *)this + 280);
  if ( !*((_QWORD *)this + 35) )
  {
    goto LABEL_6;
  }
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v17);
  if ( !*v3 || **v3 != 1 )
  {
    v2 = 0;
    wil::details::shared_object<wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v3);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v17);
  if ( v2 )
  {
LABEL_6:
    v4 = (_DWORD *)*((_QWORD *)this + 34);
    if ( *v4 == 1 )
    {
      v5 = v4[22];
      v16 = v5;
      v6 = -2147024322;
      if ( v5 < 0 )
      {
        v6 = v5;
      }
      wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v6,
        &v16);
      (*(void (__fastcall **)(PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *))(*(_QWORD *)this + 8LL))(this);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *)((char *)this + 288));
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 35);
  if ( v7 )
  {
    if ( !_InterlockedDecrement(v7) )
    {
      v8 = (void *)*((_QWORD *)this + 35);
      if ( v8 )
      {
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v8 + 8);
        operator delete(v8);
      }
    }
    *((_QWORD *)this + 35) = 0LL;
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 30);
  if ( v9 )
  {
    if ( !_InterlockedDecrement(v9) )
    {
      v10 = (void *)*((_QWORD *)this + 30);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v10);
    }
    *((_QWORD *)this + 30) = 0LL;
    *((_QWORD *)this + 31) = 0LL;
  }
  if ( *((_BYTE *)this + 72) )
  {
    v12 = (void *)*((_QWORD *)this + 8);
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v12);
    *((_BYTE *)this + 72) = 0;
  }
  *((_QWORD *)this + 8) = 0LL;
  if ( *((_DWORD *)this + 2) == 1 )
  {
    *((_DWORD *)this + 2) = 2;
    v14 = PersonalizeSettingsLogging::Provider();
    _tlgWriteActivityAutoStop<35184372088832,5>(v14, (__int64)this + 16, v15);
  }
  *((_DWORD *)this + 2) = 3;
}
