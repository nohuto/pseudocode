/*
 * XREFs of FlpHandlePowerSourceChangeForWol
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpAddWolForTcpSyn
 *     FlpDereferenceWolProviderInterface
 *     FlpNdisRequest
 *     RoReferenceEx
 */

void __fastcall FlpHandlePowerSourceChangeForWol(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 1020) == 9 && RoReferenceEx((volatile signed __int32 *)(a1 + 780), a2, (unsigned int)a2) )
  {
    if ( (_DWORD)v4 )
    {
      if ( *(_DWORD *)(a1 + 836) )
      {
        v6 = *(_DWORD *)(a1 + 836);
        FlpNdisRequest(a1, 0, 1u, -50265845, (__int64)&v6, 4, 0LL);
        *(_DWORD *)(a1 + 836) = 0;
      }
    }
    else if ( !*(_DWORD *)(a1 + 836) )
    {
      FlpAddWolForTcpSyn(a1, v3, v4, v5);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
}
