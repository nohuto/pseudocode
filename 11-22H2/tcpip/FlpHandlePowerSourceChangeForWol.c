/*
 * XREFs of FlpHandlePowerSourceChangeForWol @ 0x1C01BBDFC
 * Callers:
 *     FlSetInterface @ 0x1C009F200 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x1C009F3E8 (FlpNdisRequest.c)
 *     FlpAddWolForTcpSyn @ 0x1C01BB018 (FlpAddWolForTcpSyn.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01BB8A8 (FlpDereferenceWolProviderInterface.c)
 */

void __fastcall FlpHandlePowerSourceChangeForWol(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 1020) == 9 && RoReferenceEx((volatile signed __int32 *)(a1 + 780)) )
  {
    if ( (_DWORD)v3 )
    {
      if ( *(_DWORD *)(a1 + 836) )
      {
        v5 = *(_DWORD *)(a1 + 836);
        FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v5, 4, 0LL);
        *(_DWORD *)(a1 + 836) = 0;
      }
    }
    else if ( !*(_DWORD *)(a1 + 836) )
    {
      FlpAddWolForTcpSyn(a1, v2, v3, v4);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
}
