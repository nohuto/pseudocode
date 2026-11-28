/*
 * XREFs of PciDeviceCallCritical @ 0x1C0007EE0
 * Callers:
 *     PciPowerUpDevice @ 0x1C000A3C4 (PciPowerUpDevice.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C0020AB0 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C006CF40 (ExpressPortExitLinkQuiescentMode.c)
 *     PciReadRomImage @ 0x1C00751DC (PciReadRomImage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciDeviceCallCritical(__int64 a1, unsigned int (__fastcall *a2)(_QWORD, _QWORD), __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v7; // rcx
  ULONG_PTR Context; // [rsp+20h] [rbp-30h] BYREF
  unsigned int (__fastcall *v9)(_QWORD, _QWORD); // [rsp+28h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  char v13; // [rsp+60h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 1408);
  Context = 0LL;
  v4 = v3 & 4;
  v12 = 0LL;
  if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x25u) || v4 )
  {
    v9 = a2;
    Context = 0x100000001LL;
    v10 = a1;
    v11 = a3;
    v13 = 0;
    if ( v4 )
    {
      KdAcquireDebuggerLock(&v13, a2, a3, a2, Context, v9, v10, v11);
      KdPowerTransitionEx(2147483652LL, 0LL);
    }
    KeIpiGenericCall(PciExecuteCriticalSystemRoutine, (ULONG_PTR)&Context);
    v5 = v12;
    if ( v4 )
    {
      KdPowerTransitionEx(2147483649LL, 0LL);
      LOBYTE(v7) = v13;
      KdReleaseDebuggerLock(v7);
    }
  }
  else
  {
    return a2(a1, a3);
  }
  return v5;
}
