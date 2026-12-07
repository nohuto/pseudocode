/*
 * XREFs of ?FindPenSession@CServiceModule@@QEAAHK@Z
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 *     ?GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CServiceModule::FindPenSession(CServiceModule *this, int a2)
{
  __int64 result; // rax
  __int64 v3; // r10

  for ( result = 0LL; (unsigned int)result < *((_DWORD *)this + 75); result = (unsigned int)(result + 1) )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 36) + 8 * result);
    if ( v3 && *(_DWORD *)(v3 + 12) == a2 )
    {
      return result;
    }
  }
  return 0xFFFFFFFFLL;
}
