/*
 * XREFs of ??0DeviceHierarchy@@QEAA@XZ
 * Callers:
 *     ??$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callees:
 *     ??0FlowUIBase@@QEAA@XZ
 */

DeviceHierarchy *__fastcall DeviceHierarchy::DeviceHierarchy(DeviceHierarchy *this)
{
  FlowUIBase::FlowUIBase(this);
  *((_DWORD *)this + 74) = 2;
  *(_QWORD *)this = &DeviceHierarchy::`vftable';
  *((_DWORD *)this + 110) = 0;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  return this;
}
