/*
 * XREFs of ?GetApoWorkQueueId@CAPOServiceProvider@@AEAAKXZ
 * Callers:
 *     ?GetRealTimeWorkQueue@CAPOServiceProvider@@UEAAJPEAK@Z
 * Callees:
 *     ?GetApoWorkQueueId@CRTThreadManager@@QEAAKXZ
 *     ?GetRTThreadManagerInstance@CRTThreadManager@@SAJPEAPEAV1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAPOServiceProvider::GetApoWorkQueueId(CAPOServiceProvider *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  unsigned int v7; // edi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( (int)CRTThreadManager::GetRTThreadManagerInstance((struct CRTThreadManager **)this + 11) < 0 )
  {
    RtwqAllocateWorkQueue(RTWQ_STANDARD_WORKQUEUE, (DWORD *)this + 24);
  }
  else
  {
    *((_DWORD *)this + 24) = CRTThreadManager::GetApoWorkQueueId(*((_RTL_CRITICAL_SECTION **)this + 11), v4, v5, v6);
  }
  v7 = *((_DWORD *)this + 24);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v7;
}
