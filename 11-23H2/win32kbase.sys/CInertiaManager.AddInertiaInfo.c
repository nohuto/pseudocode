/*
 * XREFs of ?AddInertiaInfo@CInertiaManager@@QEAA_NPEAUtagTHREADINFO@@_KPEAVCInputDest@@PEAUtagInputRoutingInfo@@HHAEBUINERTIA_INFO@@NPEBUtagRECT@@PEBU_D3DMATRIX@@@Z
 * Callers:
 *     NtUserReportInertia
 * Callees:
 *     ?AddInertiaInfo@Inertia@InputTraceLogging@@SAXAEBUINERTIA_INFO_INTERNAL@@@Z
 *     ?GetDelegateThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ApiSetEditionEdgyProcessInertia
 */

char __fastcall CInertiaManager::AddInertiaInfo(
        CInertiaManager *this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        struct CInputDest *a4,
        struct tagInputRoutingInfo *a5,
        char a6,
        int a7,
        const struct INERTIA_INFO *a8,
        double a9,
        const struct tagRECT *a10,
        const struct _D3DMATRIX *a11)
{
  __int64 v11; // rbp
  LARGE_INTEGER PerformanceCounter; // r14
  __int64 v17; // rcx
  __int64 v18; // rcx
  LONGLONG v19; // rbx
  unsigned int v21; // r9d
  CInputDest *v22; // rcx
  struct tagTHREADINFO *DelegateThreadInfo; // rax
  int v24; // r9d
  int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx

  v11 = *((_QWORD *)a2 + 54);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( !*(_QWORD *)(SGDGetUserSessionState(v17) + 17144) )
  {
    v19 = 100 * gliQpcFreq.QuadPart / 1000;
    *(_QWORD *)(SGDGetUserSessionState((unsigned __int64)((unsigned __int128)(100
                                                                            * gliQpcFreq.QuadPart
                                                                            * (__int128)0x20C49BA5E353F7CFLL) >> 64) >> 63)
              + 17144) = v19;
  }
  if ( (*((_DWORD *)this + 48) & 1) != 0
    && *((_QWORD *)this + 1) == v11
    && PerformanceCounter.QuadPart - *((_QWORD *)this + 23) <= *(_QWORD *)(SGDGetUserSessionState(v18) + 17144)
    && a9 <= *((double *)this + 5) )
  {
    return 0;
  }
  *((_QWORD *)this + 1) = v11;
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = *(_QWORD *)a8;
  *((_DWORD *)this + 8) = *((_DWORD *)a8 + 2);
  *((double *)this + 5) = a9;
  *((LARGE_INTEGER *)this + 23) = PerformanceCounter;
  v21 = *((_DWORD *)this + 48) & 0xFFFFFFE7 | (8 * (a6 & 1 | (2 * (a7 & 1))));
  *((_DWORD *)this + 48) = v21;
  if ( a7 || !a4 )
  {
    *((_QWORD *)this + 16) = 0LL;
    v26 = v21 & 0xFFFFFFFD;
  }
  else
  {
    *((_QWORD *)this + 16) = CInputDest::GetWindowHandle(a4);
    DelegateThreadInfo = CInputDest::GetDelegateThreadInfo(v22);
    v25 = 2;
    if ( a2 != DelegateThreadInfo )
    {
      v25 = 0;
    }
    v26 = v24 & 0xFFFFFFFD | v25;
  }
  *((_DWORD *)this + 48) = v26;
  if ( a10 )
  {
    v27 = v26 | 4;
    *((struct tagRECT *)this + 3) = *a10;
    *((struct _D3DMATRIX *)this + 1) = *a11;
  }
  else
  {
    v27 = v26 & 0xFFFFFFFB;
  }
  *((_DWORD *)this + 48) = v27;
  if ( a5 )
  {
    v27 |= 0x20u;
    *(_OWORD *)((char *)this + 136) = *(_OWORD *)a5;
    *(_OWORD *)((char *)this + 152) = *((_OWORD *)a5 + 1);
    *(_OWORD *)((char *)this + 168) = *((_OWORD *)a5 + 2);
  }
  *((_DWORD *)this + 48) = v27 | 1;
  InputTraceLogging::Inertia::AddInertiaInfo((CInertiaManager *)((char *)this + 8));
  ApiSetEditionEdgyProcessInertia((__int64)this + 8);
  return 1;
}
