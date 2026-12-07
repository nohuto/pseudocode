/*
 * XREFs of ?InitializeVmBus@DXGVAILOBJECT@@QEAAJPEAX@Z
 * Callers:
 *     ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CreateVmBusChannel@@YAJPEAXPEAPEAVDXGVMBUSCHANNEL@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SetVmBusChannel@DXGVAILOBJECT@@QEAAXPEAVDXGVMBUSCHANNEL@@@Z
 */

__int64 __fastcall DXGVAILOBJECT::InitializeVmBus(DXGVAILOBJECT *this, void *a2, const struct _GUID *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  bool v9; // zf
  _BYTE v11[24]; // [rsp+20h] [rbp-18h] BYREF
  struct _GUID v12; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)&v12.Data1 = 0LL;
  v4 = CreateVmBusChannel(a2, &v12, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (DXGVAILOBJECT *)((char *)this + 40), 1);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
    DXGVAILOBJECT::SetVmBusChannel(this, *(struct DXGVMBUSCHANNEL **)&v12.Data1);
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    v9 = v11[8] == 0;
    *((_QWORD *)this + 13) = CurrentProcess;
    if ( !v9 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v11);
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, v4);
  }
  return v5;
}
