/*
 * XREFs of TppInitializeTimer
 * Callers:
 *     TpAllocTimer
 *     TpAllocWait
 * Callees:
 *     TpAdjustBindingCount
 *     TppCleanupGroupAddMember
 *     TppWorkInitialize
 */

__int64 __fastcall TppInitializeTimer(__int64 a1, char a2, __int64 a3, PTP_CALLBACK_ENVIRON a4, __int64 a5, __int64 a6)
{
  PTP_CALLBACK_ENVIRON v6; // rdi
  __int64 result; // rax

  v6 = a4;
  if ( a4 )
  {
    LODWORD(a4) = a4->u.Flags;
  }
  result = TppWorkInitialize(a1, a3, (__int64)v6, (int)a4, a5, a6);
  if ( (int)result >= 0 )
  {
    TpAdjustBindingCount(*(_QWORD *)(a1 + 144), 1u);
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_BYTE *)(a1 + 353) = a2;
    if ( v6 )
    {
      *(_QWORD *)(a1 + 32) = v6->FinalizationCallback;
    }
    if ( *(_QWORD *)(a1 + 16) )
    {
      TppCleanupGroupAddMember(a1);
    }
    return 0LL;
  }
  return result;
}
