/*
 * XREFs of ?xxxRetrieveInteractiveControlInputMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@KK@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?FindDevice@InteractiveControlManager@@AEAAJKPEAXPEAPEAVInteractiveControlDevice@@PEAK@Z
 *     ?GetInputReport@InteractiveControlDevice@@QEAAHKPEAPEAVInteractiveControlInput@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

__int64 __fastcall xxxRetrieveInteractiveControlInputMessage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // di
  int v4; // ebx
  InteractiveControlManager *v5; // rax
  unsigned int v6; // ecx
  struct InteractiveControlDevice *v8; // [rsp+50h] [rbp+18h] BYREF
  struct InteractiveControlInput *v9; // [rsp+58h] [rbp+20h] BYREF

  v3 = a2;
  v4 = a1;
  v5 = InteractiveControlManager::Instance(a1, a2, a3);
  v8 = 0LL;
  v9 = 0LL;
  if ( (int)InteractiveControlManager::FindDevice(v5, v4, 0LL, &v8, 0LL) >= 0
    && v8
    && (unsigned int)InteractiveControlDevice::GetInputReport(v8, v3, &v9) )
  {
    v6 = 1;
    *((_DWORD *)v9 + 6) = 1;
  }
  else
  {
    return 2;
  }
  return v6;
}
