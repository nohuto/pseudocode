/*
 * XREFs of IppValidatePathUnderLock @ 0x1C003D200
 * Callers:
 *     IpNlpQueryPathInformation @ 0x1C0046B10 (IpNlpQueryPathInformation.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C0053880 (TcpGetTcbConnectionObject.c)
 *     IppValidatePaths @ 0x1C0090714 (IppValidatePaths.c)
 *     IpNlpSuspectPathReachability @ 0x1C00B27F0 (IpNlpSuspectPathReachability.c)
 *     IppValidatePath @ 0x1C0178A2C (IppValidatePath.c)
 * Callees:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003D0B8 (IppFindNextHopAndSourceAtDpc.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C003D330 (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0087E54 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidatePathUnderLock(__int64 a1)
{
  __int64 v2; // rax
  char *v3; // r12
  __int64 v4; // r15
  _QWORD *v5; // r13
  unsigned int v6; // r14d
  char v7; // al
  int InterfaceScopeZoneInline; // ebx
  __int64 v9; // rax
  int v10; // r8d
  unsigned int v11; // ebx
  KIRQL v12; // di
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v16; // [rsp+50h] [rbp-18h]
  int v17; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+60h] BYREF

  v18 = 0LL;
  v17 = 0;
  v20 = 0LL;
  v2 = *(_QWORD *)a1;
  v3 = *(char **)(a1 + 16);
  v19 = 0LL;
  v4 = *(_QWORD *)(v2 + 8);
  v5 = *(_QWORD **)v4;
  v6 = *(_DWORD *)(*(_QWORD *)v4 + 20LL);
  v7 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 168LL))(v3);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v4, v7 & 0xF);
  v16 = *(_QWORD *)a1;
  v9 = *(_QWORD *)a1;
  v11 = v10 | InterfaceScopeZoneInline & 0xFFFFFFF;
  *(_DWORD *)(a1 + 8) = v11;
  if ( *(int *)(v9 + 104) < 3 )
  {
    *(_BYTE *)(a1 + 40) |= 1u;
    v13 = 0LL;
    v14 = 0LL;
  }
  else
  {
    v12 = KfRaiseIrql(2u);
    IppFindNextHopAndSourceAtDpc(v5, v4, v3, v11, v16, &v20, &v18, &v19, &v17);
    KeLowerIrql(v12);
    if ( v18 )
      IppDereferenceLocalAddress(v18);
    v13 = v19;
    *(_DWORD *)(a1 + 40) ^= ((unsigned __int8)v17 ^ (unsigned __int8)*(_DWORD *)(a1 + 40)) & 7;
    v14 = v20;
  }
  return IppSetNextHopInPathUnderLock(a1, v14, v13, v6);
}
