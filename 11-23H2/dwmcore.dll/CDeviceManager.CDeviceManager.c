/*
 * XREFs of ??0CDeviceManager@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__g_DeviceManager__
 * Callees:
 *     <none>
 */

CDeviceManager *__fastcall CDeviceManager::CDeviceManager(CDeviceManager *this)
{
  CDeviceManager *result; // rax
  CDeviceManager *pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  pulDeviceFamily = this;
  g_DeviceManager = 0LL;
  InitializeCriticalSection(&CriticalSection);
  qword_1803EA138 = 0LL;
  xmmword_1803EA140 = 0LL;
  byte_1803EA150 = 0;
  LODWORD(pulDeviceFamily) = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)&pulDeviceFamily, 0LL);
  result = (CDeviceManager *)&g_DeviceManager;
  CDeviceManager::s_bXbox = (_DWORD)pulDeviceFamily == 5;
  return result;
}
