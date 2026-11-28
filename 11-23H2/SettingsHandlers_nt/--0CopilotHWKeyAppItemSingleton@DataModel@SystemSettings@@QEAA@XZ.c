/*
 * XREFs of ??0CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180191BF0
 * Callers:
 *     ??$make_shared@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@0@XZ @ 0x180191B74 (--$make_shared@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@$$V@std@@YA-AV-$shared_pt.c)
 * Callees:
 *     <none>
 */

SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *__fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::CopilotHWKeyAppItemSingleton(
        SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *this)
{
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *result; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 42) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_DWORD *)this + 22) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 96), 0, 0);
  *((_DWORD *)this + 42) = -1;
  *((_QWORD *)this + 4) = (char *)this + 24;
  *((_QWORD *)this + 3) = (char *)this + 24;
  *(_QWORD *)this = &SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::`vftable';
  result = this;
  *((_QWORD *)this + 17) = 0LL;
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = -2147418113;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_BYTE *)this + 200) = 0;
  return result;
}
