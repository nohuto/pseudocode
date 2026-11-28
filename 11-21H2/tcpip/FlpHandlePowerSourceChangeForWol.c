/*
 * XREFs of FlpHandlePowerSourceChangeForWol @ 0x1C01B14B4
 * Callers:
 *     FlSetInterface @ 0x1C00AF870 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x1C00AF5BC (FlpNdisRequest.c)
 *     FlpAddWolForTcpSyn @ 0x1C01B06D4 (FlpAddWolForTcpSyn.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01B0F60 (FlpDereferenceWolProviderInterface.c)
 */

void __fastcall FlpHandlePowerSourceChangeForWol(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 1012) == 9 && RoReferenceEx((volatile signed __int32 *)(a1 + 772)) )
  {
    if ( (_DWORD)v3 )
    {
      if ( *(_DWORD *)(a1 + 828) )
      {
        v4 = *(_DWORD *)(a1 + 828);
        FlpNdisRequest(a1, 0, 1u, -50265845, (__int64)&v4, 4, 0LL);
        *(_DWORD *)(a1 + 828) = 0;
      }
    }
    else if ( !*(_DWORD *)(a1 + 828) )
    {
      FlpAddWolForTcpSyn(a1, v2, v3);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
}
