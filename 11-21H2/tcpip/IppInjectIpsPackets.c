/*
 * XREFs of IppInjectIpsPackets @ 0x1C0188518
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C0186710 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderReturnPackets @ 0x1C0187210 (IpIpsProviderReturnPackets.c)
 * Callees:
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppDereferenceSubInterface @ 0x1C00955D8 (IppDereferenceSubInterface.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C00D0630 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C00D0828 (IppFindAnySubInterfaceOnInterface.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C01880EC (IppIndicatePacketsToIpsServiceChain.c)
 *     WPP_SF_dS @ 0x1C018AE98 (WPP_SF_dS_ea_1C018AE98.c)
 */

void __fastcall IppInjectIpsPackets(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6)
{
  int v10; // edx
  int v11; // r8d
  _QWORD *v12; // rax
  ULONG v13; // edi
  void *AnySubInterfaceOnInterface; // rsi
  signed __int32 v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // cl
  __int64 v20; // r15
  _QWORD *v21; // r12
  __int64 v22; // rcx
  _DWORD *v23; // rcx
  signed __int32 v24; // [rsp+30h] [rbp-D0h]
  _QWORD *v25; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v26[61]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v26, 0, 0x3C4uLL);
  v12 = *(_QWORD **)(a3 + 8);
  v25 = 0LL;
  v13 = 0;
  AnySubInterfaceOnInterface = 0LL;
  while ( v12 )
  {
    v12 = (_QWORD *)*v12;
    ++v13;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_dS(*((_QWORD *)WPP_GLOBAL_Control + 3), v10, v11, v13, a1 + 28);
  }
  v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), -v13);
  v16 = *(_QWORD *)(a3 + 16);
  v17 = *(_QWORD *)(a3 + 8);
  v24 = v15;
  *((_QWORD *)&v26[0] + 1) = *(_QWORD *)(a2 + 8);
  LOBYTE(v15) = *(_BYTE *)(a2 + 36) & 1;
  DWORD1(v26[6]) = 8;
  LODWORD(v26[0]) = 1918062665;
  *((_QWORD *)&v26[1] + 1) = &v26[3];
  *(_QWORD *)&v26[2] = 0x1000000000FFFFLL;
  *(_QWORD *)((char *)&v26[5] + 12) = 0LL;
  *(_QWORD *)&v26[1] = a1;
  BYTE8(v26[2]) = (4 * v15) | 1;
  *(_OWORD *)((char *)&v26[2] + 12) = 0LL;
  LOBYTE(v26[3]) = 0;
  DWORD2(v26[4]) = 0;
  *((_QWORD *)&v26[3] + 1) = v17;
  *(_QWORD *)&v26[4] = v16;
  *(_OWORD *)((char *)&v26[4] + 12) = 0LL;
  if ( a6 )
  {
    *((_QWORD *)&v26[4] + 1) = a1;
    v18 = a6;
  }
  else
  {
    *((_QWORD *)&v26[4] + 1) = *(_QWORD *)(a2 + 16);
    v18 = *(_QWORD *)(a2 + 24);
  }
  *(_QWORD *)&v26[5] = v18;
  v19 = a5 & 6 | *(_BYTE *)(a2 + 37) & 0xFB | a5 & 1;
  BYTE4(v26[6]) = v19;
  if ( a4 )
    BYTE4(v26[6]) = v19 & 0xF7;
  v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 96LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v20) )
  {
    IppIndicatePacketsToIpsServiceChain(*(_QWORD *)(a2 + 8), (__int64 *)&v25, 0LL, v26, 0, 0);
    v21 = v25;
    if ( v25 )
    {
      if ( (BYTE4(v26[6]) & 4) == 0
        || !a6
        || (AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface(*(_QWORD *)(*(_QWORD *)&v26[5] + 8LL)),
            (v22 = (__int64)AnySubInterfaceOnInterface) == 0) )
      {
        v22 = *(_QWORD *)(a2 + 8);
      }
      IppReceivePackets(v22, v21, 0, 1);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v20 + 16), 1u);
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v13);
  if ( v24 == v13 )
  {
    IppDereferenceSubInterface(*(PVOID *)(a2 + 8));
    v23 = *(_DWORD **)(a2 + 24);
    if ( v23 )
    {
      if ( *v23 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v23);
      }
      else if ( *v23 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v23);
      }
    }
    ExFreePoolWithTag((PVOID)a2, 0);
  }
  if ( AnySubInterfaceOnInterface )
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
}
