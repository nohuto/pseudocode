/*
 * XREFs of ?DestroyHandle@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAXPEAVCMutex@2@@Z
 * Callers:
 *     ?DestroyPhysicalMonitor@CMonitorAPI@@QEAAJPEAX@Z
 * Callees:
 *     ?GetHandleObject@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAXPEAPEAVCPhysicalMonitorHandle@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::DestroyHandle(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  unsigned int v5; // esi
  int HandleObject; // ebx
  void (__fastcall ***v8)(_QWORD, __int64); // rdi
  int v9; // ebx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  char v11; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v10[0] = 0LL;
  OPM::CAutoMutex::CAutoMutex((__int64)&v11, a3);
  HandleObject = OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::GetHandleObject(a1, a2, v10);
  if ( HandleObject >= 0 )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL * (unsigned int)a2) = 0LL;
    --*(_DWORD *)(a1 + 8);
    OPM::CAutoMutex::~CAutoMutex((__int64)&v11);
    v8 = (void (__fastcall ***)(_QWORD, __int64))v10[0];
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10[0] + 8LL))(v10[0]);
    (**v8)(v8, 1LL);
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
    return v5;
  }
  else
  {
    OPM::CAutoMutex::~CAutoMutex((__int64)&v11);
    return (unsigned int)HandleObject;
  }
}
