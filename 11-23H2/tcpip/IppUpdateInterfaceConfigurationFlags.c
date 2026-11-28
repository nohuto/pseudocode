/*
 * XREFs of IppUpdateInterfaceConfigurationFlags @ 0x1C001A33C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateInterface @ 0x1C0093530 (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C008BCA0 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppNotifyInterfaceChange @ 0x1C0093BBC (IppNotifyInterfaceChange.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0qsqqqq_EtwWriteTransfer @ 0x1C0180DB4 (McTemplateK0qsqqqq_EtwWriteTransfer.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C018EA08 (IppLocalitySetManagedAddressConfig.c)
 */

void __fastcall IppUpdateInterfaceConfigurationFlags(__int64 a1, char a2, char a3, char a4, char a5)
{
  char v5; // r14
  char v6; // r13
  unsigned int v11; // edi
  char v12; // cl
  char v13; // r12
  __int64 v14; // rcx
  unsigned __int8 v15; // r8
  __int64 v16; // rdx
  unsigned int v17; // ecx
  char v18; // r8
  __int128 v19; // [rsp+50h] [rbp-48h] BYREF

  v5 = 0;
  v6 = 0;
  v11 = 1;
  if ( a2 != -1 )
  {
    v12 = *(_BYTE *)(a1 + 409);
    if ( a2 != (v12 & 1) )
    {
      if ( a2 || !a4 )
      {
        v5 = 1;
        v18 = v12 ^ (a2 ^ v12) & 1;
        *(_BYTE *)(a1 + 409) = v18;
        if ( byte_1C0222708 < 0 )
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
            *(_QWORD *)a1,
            v18 & 1,
            *(_DWORD *)(a1 + 8),
            (__int64)"ManagedAddressConfiguration",
            v18 & 1,
            a5,
            **(_DWORD **)a1,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
      }
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
    }
  }
  v13 = v5;
  if ( a3 != -1 && a3 != ((*(_BYTE *)(a1 + 409) & 2) != 0) )
  {
    if ( a3 || !a4 )
    {
      v6 = 1;
      v5 = 1;
      v15 = *(_BYTE *)(a1 + 409) ^ (*(_BYTE *)(a1 + 409) ^ (2 * a3)) & 2;
      *(_BYTE *)(a1 + 409) = v15;
      if ( byte_1C0222708 < 0 )
        McTemplateK0qsqqqq_EtwWriteTransfer(
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
          *(_QWORD *)a1,
          (v15 >> 1) & 1,
          *(_DWORD *)(a1 + 8),
          (__int64)"OtherStatefulConfiguration",
          (v15 & 2) != 0,
          a5,
          **(_DWORD **)a1,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
    }
    *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
  }
  if ( a4 )
  {
    v14 = *(_QWORD *)(a1 + 936);
    v19 = 0LL;
    if ( !v14 )
      v14 = *(_QWORD *)(a1 + 944) - *((_QWORD *)&v19 + 1);
    if ( v14 )
    {
      if ( a3 && v6 )
      {
        v19 = *(_OWORD *)(a1 + 936);
        IppLocalitySetOtherStatefulAddressConfig(&v19, 0LL);
      }
      if ( a2 && v13 )
      {
        v19 = *(_OWORD *)(a1 + 936);
        IppLocalitySetManagedAddressConfig(&v19, 0LL);
      }
    }
  }
  if ( v5 )
  {
    v16 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v17 = (v16 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v16) >> 1)) >> 8;
    if ( v17 != -1 )
      v11 = v17 + 1;
    IppTimerUpdateNextExpirationTick(v17, v11);
    IppNotifyInterfaceChange(a1, 0, 0, 0, 3);
  }
}
