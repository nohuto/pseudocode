/*
 * XREFs of VidSchiIsQuantumLeft
 * Callers:
 *     ?VidSchiSelectContextFromThisPriority@@YAPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_NODE@@K_N@Z
 * Callees:
 *     ?VidSchiSelectContextFromThisProcess@@YAXPEAU_VIDSCH_CONTEXT@@PEAPEAU1@@Z
 *     VidSchiSetTransferContextRunningTime
 */

__int64 __fastcall VidSchiIsQuantumLeft(__int64 a1, struct _VIDSCH_CONTEXT **a2)
{
  __int64 v3; // rsi
  __int64 result; // rax
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 *v8; // rdx
  __int64 **v9; // rax
  __int64 v10; // rdx
  __int64 **v11; // rax
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 96);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 436), (*(_DWORD *)(a1 + 184) >> 1) & 1, 3) == 2 )
  {
    v6 = *(_QWORD *)(a1 + 96);
    v12 = 0;
    DpSynchronizeExecution(
      *(_QWORD *)(*(_QWORD *)(v6 + 24) + 24LL),
      (__int64)VidSchiResetContextQuantumAtISR,
      a1,
      *(unsigned int *)(*(_QWORD *)(v6 + 24) + 32LL),
      (__int64)&v12);
    v7 = (__int64 *)(a1 + 8);
    v8 = *(__int64 **)(a1 + 8);
    if ( v8[1] != a1 + 8
      || (v9 = *(__int64 ***)(a1 + 16), *v9 != v7)
      || (*v9 = v8,
          v8[1] = (__int64)v9,
          v10 = 16LL * *(unsigned int *)(a1 + 404) + v3 + 2056,
          v11 = *(__int64 ***)(v10 + 8),
          *v11 != (__int64 *)v10) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 16) = v11;
    *v7 = v10;
    *v11 = v7;
    result = 0LL;
    *(_QWORD *)(v10 + 8) = v7;
  }
  else
  {
    VidSchiSelectContextFromThisProcess((struct _VIDSCH_CONTEXT *)a1, a2);
    if ( *a2 != (struct _VIDSCH_CONTEXT *)a1 )
    {
      VidSchiSetTransferContextRunningTime((__int64)*a2, a1, 1);
    }
    return 1LL;
  }
  return result;
}
