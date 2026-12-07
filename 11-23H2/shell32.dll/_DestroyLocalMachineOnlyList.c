/*
 * XREFs of _DestroyLocalMachineOnlyList
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z
 *     __security_check_cookie
 */

void __fastcall DestroyLocalMachineOnlyList()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( !RtlDllShutdownInProgress() )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&stru_18082B228, 1u, &fPending, &Context) )
    {
      if ( !fPending )
      {
        if ( Context )
        {
          CSimpleCaseInsensitiveOrdinalStringArray::`scalar deleting destructor'((CSimpleCaseInsensitiveOrdinalStringArray *)Context);
        }
      }
    }
  }
}
