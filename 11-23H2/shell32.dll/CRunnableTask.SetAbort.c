/*
 * XREFs of ?SetAbort@CRunnableTask@@IEAAXJ@Z
 * Callers:
 *     ?Kill@CRunnableTask@@UEAAJH@Z
 *     ?Resume@CRunnableTask@@UEAAJXZ
 *     ?Run@CRunnableTask@@UEAAJXZ
 *     ?Suspend@CRunnableTask@@UEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::SetAbort(CRunnableTask *this, __int32 a2)
{
  void *v2; // rcx

  if ( *((_DWORD *)this + 16) != a2 )
  {
    _InterlockedExchange((volatile __int32 *)this + 16, a2);
    v2 = (void *)*((_QWORD *)this + 7);
    if ( v2 )
    {
      if ( a2 )
      {
        SetEvent(v2);
      }
      else
      {
        ResetEvent(v2);
      }
    }
  }
}
