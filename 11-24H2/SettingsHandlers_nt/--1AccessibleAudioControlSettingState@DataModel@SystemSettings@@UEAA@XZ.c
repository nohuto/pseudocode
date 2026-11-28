/*
 * XREFs of ??1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ @ 0x18003AF88
 * Callers:
 *     ??_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B9F0 (--_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_accessibleAudioControlState__ @ 0x1802DB2A0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_accessibleAudioControlState__.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::~AccessibleAudioControlSettingState(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  CO_MTA_USAGE_COOKIE v7; // rcx
  char *v8; // rcx
  void *v9; // rcx
  _QWORD **v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rbx
  const char *v13; // r9
  char *v14; // rcx
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    *(_QWORD *)this = &SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>'};
    *((_QWORD *)this + 2) = &SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>'};
    v2 = *((_QWORD *)this + 35);
    if ( v2 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, SystemSettings::DataModel::AccessibleAudioControlSettingState *))(*(_QWORD *)v2 + 32LL))(
             v2,
             this);
      if ( v3 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
          (const char *)(unsigned int)v3,
          v15);
    }
    v4 = *((_QWORD *)this + 35);
    if ( v4 )
    {
      *((_QWORD *)this + 35) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = *((_QWORD *)this + 34);
    if ( v5 )
    {
      *((_QWORD *)this + 34) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v6 = *((_QWORD *)this + 33);
    if ( v6 )
    {
      *((_QWORD *)this + 33) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 29);
    if ( v7 )
    {
      CoDecrementMTAUsage(v7);
      *((_QWORD *)this + 29) = 0LL;
    }
    v8 = (char *)*((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = 0LL;
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
    v9 = (void *)*((_QWORD *)this + 10);
    if ( v9 )
    {
      std::_Deallocate<16,0>(v9, (*((_QWORD *)this + 12) - (_QWORD)v9) & 0xFFFFFFFFFFFFFFF8uLL);
      *((_QWORD *)this + 10) = 0LL;
      *((_QWORD *)this + 11) = 0LL;
      *((_QWORD *)this + 12) = 0LL;
    }
    v10 = (_QWORD **)*((_QWORD *)this + 8);
    *v10[1] = 0LL;
    v11 = *v10;
    if ( v11 )
    {
      do
      {
        v12 = (_QWORD *)*v11;
        std::_Deallocate<16,0>(v11, 0x18uLL);
        v11 = v12;
      }
      while ( v12 );
    }
    operator delete(*((void **)this + 8));
    v14 = (char *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = 0LL;
    if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v14);
    *((_DWORD *)this + 3) = -1073741823;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xF,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
      v13);
  }
}
