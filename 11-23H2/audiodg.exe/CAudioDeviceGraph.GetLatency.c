/*
 * XREFs of ?GetLatency@CAudioDeviceGraph@@UEAAJ_KPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindPipeInstance@CAudioDeviceGraph@@AEAAPEAVCPipeInstance@@_K@Z
 *     ?GetLatency@CPipeInstance@@QEBAJPEA_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioDeviceGraph::GetLatency(CAudioDeviceGraph *this, __int64 a2, __int64 *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  CPipeInstance *PipeInstance; // rdi
  __int64 v8; // rsi
  int Latency; // eax
  unsigned int v10; // ebp
  unsigned int v12; // edi
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  if ( !*((_DWORD *)this + 64) )
  {
    v12 = -2005139437;
    v13 = 503LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)v12);
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return v12;
  }
  if ( !a3 )
  {
    v12 = -2147467261;
    v13 = 506LL;
    goto LABEL_12;
  }
  PipeInstance = CAudioDeviceGraph::FindPipeInstance(this, a2);
  if ( !PipeInstance )
  {
    v12 = -2005139430;
    v13 = 510LL;
    goto LABEL_12;
  }
  v8 = 0LL;
  while ( 1 )
  {
    Latency = CPipeInstance::GetLatency(PipeInstance, &v15);
    v10 = Latency;
    if ( Latency < 0 )
    {
      break;
    }
    v8 += v15;
    PipeInstance = *(CPipeInstance **)PipeInstance;
    if ( !PipeInstance )
    {
      *a3 = v8;
      if ( v3 )
      {
        LeaveCriticalSection(v3);
      }
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    517LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
    (const char *)(unsigned int)Latency);
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return v10;
}
