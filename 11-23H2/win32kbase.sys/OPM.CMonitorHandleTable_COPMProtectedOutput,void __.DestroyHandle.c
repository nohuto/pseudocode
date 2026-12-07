/*
 * XREFs of ?DestroyHandle@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAVCMutex@2@@Z
 * Callers:
 *     ?OPMDestroyProtectedOutput@@YAJPEAX@Z
 * Callees:
 *     ??0CAutoMutex@OPM@@QEAA@PEAVCMutex@1@@Z
 *     ??1CAutoMutex@OPM@@QEAA@XZ
 *     ?DestroyHandleInternal@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@AEAAJPEAVCOPMProtectedOutput@@KPEAVCMutex@2@@Z
 *     ?GetHandleObject@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAPEAVCOPMProtectedOutput@@@Z
 *     _guard_dispatch_icall_nop
 *     Feature_1751583034__private_IsEnabledDeviceUsage
 */

__int64 __fastcall OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyHandle(
        __int64 a1,
        unsigned __int64 a2,
        void **a3)
{
  unsigned int v3; // edi
  int HandleObject; // ebp
  __int64 result; // rax
  OPM::CMonitorPDO *v9; // rbx
  int v10; // esi
  int v11; // eax
  _KMUTANT **v12[3]; // [rsp+20h] [rbp-18h] BYREF
  OPM::CMonitorPDO *v13; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v13 = 0LL;
  if ( (unsigned int)Feature_1751583034__private_IsEnabledDeviceUsage() )
  {
    OPM::CAutoMutex::CAutoMutex((OPM::CAutoMutex *)v12, a3);
    HandleObject = OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::GetHandleObject(a1, a2, &v13);
    if ( HandleObject >= 0 )
    {
      *(_QWORD *)(*(_QWORD *)a1 + 8LL * (unsigned int)a2) = 0LL;
      --*(_DWORD *)(a1 + 8);
      OPM::CAutoMutex::~CAutoMutex(v12);
      v9 = v13;
      v10 = (*(__int64 (__fastcall **)(OPM::CMonitorPDO *))(*(_QWORD *)v13 + 8LL))(v13);
      (**(void (__fastcall ***)(OPM::CMonitorPDO *, __int64))v9)(v9, 1LL);
      if ( v10 >= 0 )
      {
        return 0LL;
      }
      else
      {
        return (unsigned int)v10;
      }
    }
    else
    {
      OPM::CAutoMutex::~CAutoMutex(v12);
      return (unsigned int)HandleObject;
    }
  }
  else
  {
    result = OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::GetHandleObject(a1, a2, &v13);
    if ( (int)result >= 0 )
    {
      v11 = OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyHandleInternal(a1, (__int64)v13, a2, a3);
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
      return v3;
    }
  }
  return result;
}
