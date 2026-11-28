/*
 * XREFs of ??0CReadingPaneModuleHost@@QEAA@XZ @ 0x1800697C8
 * Callers:
 *     ?Create@CReadingPaneModuleHost@@SAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800696E0 (-Create@CReadingPaneModuleHost@@SAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     <none>
 */

CReadingPaneModuleHost *__fastcall CReadingPaneModuleHost::CReadingPaneModuleHost(CReadingPaneModuleHost *this)
{
  DirectUI::HWNDHost::HWNDHost(this);
  *(_QWORD *)this = &CReadingPaneModuleHost::`vftable';
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_DWORD *)this + 88) = 0;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  return this;
}
