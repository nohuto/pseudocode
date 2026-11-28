/*
 * XREFs of USBPORT_FreeBandwidthUSB20 @ 0x1C0012948
 * Callers:
 *     MPx_FreeBandwidth @ 0x1C0012AF0 (MPx_FreeBandwidth.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C00104FC (USBPORT_DereferenceEndpoint.c)
 *     USB2LIB_FreeUsb2BusTime @ 0x1C002CB30 (USB2LIB_FreeUsb2BusTime.c)
 *     USBPORT_LockUSB2bw @ 0x1C002D494 (USBPORT_LockUSB2bw.c)
 *     USBPORT_Rebalance @ 0x1C002D4FC (USBPORT_Rebalance.c)
 *     USBPORT_UnLockUSB2bw @ 0x1C002D9BC (USBPORT_UnLockUSB2bw.c)
 */

void __fastcall USBPORT_FreeBandwidthUSB20(__int64 a1, ULONG_PTR a2)
{
  unsigned int v4; // edi
  int v5; // edx
  _QWORD *Pool2; // r14
  int *v7; // rcx
  unsigned int v8; // edx
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-8h]
  int v14; // [rsp+60h] [rbp+20h] BYREF

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  v13 = &v12;
  v12 = (__int64)&v12;
  if ( (*(_DWORD *)(a2 + 32) & 2) == 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) > 1 )
    {
      USBPORT_LockUSB2bw(a1, a2);
      v4 = 0;
      Pool2 = (_QWORD *)ExAllocatePool2(64LL, 240LL, 1885500277LL);
      if ( Pool2 )
      {
        v7 = *(int **)(a2 + 64);
        v14 = 30;
        if ( v7 )
          USBPORT_AssertSig((ULONG_PTR)v7, *v7, 0x54546368u);
        USB2LIB_FreeUsb2BusTime((_DWORD)v7, v5, *(_QWORD *)(a2 + 496), (_DWORD)Pool2, (__int64)&v14);
        v8 = v14;
        if ( v14 )
        {
          v9 = v13;
          do
          {
            v10 = Pool2[v4];
            if ( v10 != a2 )
            {
              v11 = (__int64 *)(v10 + 360);
              if ( (__int64 *)*v9 != &v12 )
                __fastfail(3u);
              v11[1] = (__int64)v9;
              *v11 = (__int64)&v12;
              *v9 = (__int64)v11;
              v9 = v11;
              v13 = v11;
            }
            ++v4;
          }
          while ( v4 < v8 );
        }
        ExFreePoolWithTag(Pool2, 0x70627375u);
        USBPORT_Rebalance(a1, &v12);
      }
      USBPORT_DereferenceEndpoint(a1, *(_QWORD *)(a2 + 568));
      USBPORT_UnLockUSB2bw(a1, a2);
    }
    else
    {
      USBPORT_DereferenceEndpoint(a1, *(_QWORD *)(a2 + 568));
    }
  }
}
