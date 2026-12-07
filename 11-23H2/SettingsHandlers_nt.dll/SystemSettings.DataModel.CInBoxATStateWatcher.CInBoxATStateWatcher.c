/*
 * XREFs of ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorStateWatcherNoRoam__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRunningStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_SpeakForMeStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessStateWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsStateWatcher__
 * Callees:
 *     <none>
 */

SystemSettings::DataModel::CInBoxATStateWatcher *__fastcall SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        int a2,
        struct SystemSettings::DataModel::CAccRegistryWatcher *a3)
{
  SystemSettings::DataModel::CInBoxATStateWatcher *result; // rax

  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 42) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_DWORD *)this + 22) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 96), 0, 0);
  *((_QWORD *)this + 17) = 0LL;
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = -2147418113;
  *((_QWORD *)this + 4) = (char *)this + 24;
  *((_QWORD *)this + 3) = (char *)this + 24;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 23) = (char *)this + 176;
  *((_QWORD *)this + 22) = (char *)this + 176;
  *((_DWORD *)this + 51) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CInBoxATStateWatcher::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>'};
  *((_QWORD *)this + 21) = &SystemSettings::DataModel::CInBoxATStateWatcher::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  result = this;
  *((_DWORD *)this + 50) = a2;
  *((_QWORD *)this + 26) = a3;
  return result;
}
