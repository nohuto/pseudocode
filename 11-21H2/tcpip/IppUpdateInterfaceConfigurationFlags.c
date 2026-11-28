/*
 * XREFs of IppUpdateInterfaceConfigurationFlags @ 0x1C009B6BC
 * Callers:
 *     IppUpdateInterface @ 0x1C009B200 (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0093BA4 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppNotifyInterfaceChange @ 0x1C009B79C (IppNotifyInterfaceChange.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qsqqqq_EtwWriteTransfer @ 0x1C01726E4 (McTemplateK0qsqqqq_EtwWriteTransfer.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C01800B8 (IppLocalitySetManagedAddressConfig.c)
 */

void __fastcall IppUpdateInterfaceConfigurationFlags(__int64 a1, char a2, char a3, char a4, char a5)
{
  char v5; // r14
  char v6; // r13
  unsigned int v11; // edi
  char v12; // r12
  char v13; // cl
  char v14; // r8
  unsigned __int8 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // ecx
  __int128 v19; // [rsp+50h] [rbp-48h] BYREF

  v5 = 0;
  v6 = 0;
  v11 = 1;
  if ( a2 != -1 )
  {
    v13 = *(_BYTE *)(a1 + 409);
    if ( a2 != (v13 & 1) )
    {
      if ( a2 || !a4 )
      {
        v5 = 1;
        v14 = v13 ^ (a2 ^ v13) & 1;
        *(_BYTE *)(a1 + 409) = v14;
        if ( byte_1C0219088 < 0 )
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
            *(_QWORD *)a1,
            v14 & 1,
            *(_DWORD *)(a1 + 8),
            (__int64)"ManagedAddressConfiguration",
            v14 & 1,
            a5,
            **(_DWORD **)a1,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
      }
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
    }
  }
  v12 = v5;
  if ( a3 != -1 && a3 != ((*(_BYTE *)(a1 + 409) & 2) != 0) )
  {
    if ( a3 || !a4 )
    {
      v6 = 1;
      v5 = 1;
      v15 = *(_BYTE *)(a1 + 409) ^ (*(_BYTE *)(a1 + 409) ^ (2 * a3)) & 2;
      *(_BYTE *)(a1 + 409) = v15;
      if ( byte_1C0219088 < 0 )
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
    v16 = *(_QWORD *)(a1 + 928);
    v19 = 0LL;
    if ( !v16 )
      v16 = *(_QWORD *)(a1 + 936) - *((_QWORD *)&v19 + 1);
    if ( v16 )
    {
      if ( a3 && v6 )
      {
        v19 = *(_OWORD *)(a1 + 928);
        IppLocalitySetOtherStatefulAddressConfig(&v19);
      }
      if ( a2 && v12 )
      {
        v19 = *(_OWORD *)(a1 + 928);
        IppLocalitySetManagedAddressConfig(&v19, 0LL);
      }
    }
  }
  if ( v5 )
  {
    v17 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v18 = (v17 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v17) >> 1)) >> 8;
    if ( v18 != -1 )
      v11 = v18 + 1;
    IppTimerUpdateNextExpirationTick(v18, v11);
    IppNotifyInterfaceChange(a1, 0, 0, 0, 3);
  }
}
