/*
 * XREFs of MiDeletePartialVad
 * Callers:
 *     MiFreeVadRange
 * Callees:
 *     MiAllocateSplitVads
 *     MiDeleteVad
 *     MiPerformVadSplitting
 *     MiUnmapVad
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiDeletePartialVad(_DWORD *P, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // rsi
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+34h] [rbp-24h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]

  CurrentThread = KeGetCurrentThread();
  v9[0] = 0LL;
  v11 = 0;
  v14 = 0LL;
  Process = (__int64)CurrentThread->ApcState.Process;
  if ( (P[12] & 0x200000) == 0 && *(_QWORD *)(**((_QWORD **)P + 9) + 64LL) && *((__int64 *)P + 15) < 0 )
  {
    return 3221225505LL;
  }
  v10 = a4;
  v12 = a2;
  v13 = a3;
  v9[1] = P;
  result = MiAllocateSplitVads((__int64)v9);
  if ( (int)result >= 0 )
  {
    MiPerformVadSplitting((__int64)v9);
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    if ( (P[12] & 0x200000) != 0 )
    {
      MiDeleteVad(P, a5, 0);
    }
    else
    {
      MiUnmapVad((_QWORD **)P);
    }
    return 0LL;
  }
  return result;
}
