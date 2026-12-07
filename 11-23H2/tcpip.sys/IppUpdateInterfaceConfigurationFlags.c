/*
 * XREFs of IppUpdateInterfaceConfigurationFlags
 * Callers:
 *     IppUpdateInterface
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     __security_check_cookie
 *     IppLocalitySetManagedAddressConfig
 *     IppLocalitySetOtherStatefulAddressConfig
 *     IppNotifyInterfaceChange
 *     IppTimerUpdateNextExpirationTick
 *     McTemplateK0qsqqqq_EtwWriteTransfer
 */

void __fastcall IppUpdateInterfaceConfigurationFlags(int *a1, unsigned __int8 a2, char a3, char a4, char a5)
{
  char v5; // r14
  char v6; // r13
  unsigned int v11; // edi
  unsigned __int8 v12; // cl
  char v13; // r12
  __int64 v14; // rcx
  unsigned __int8 v15; // r8
  __int64 v16; // rdx
  unsigned int v17; // ecx
  __int128 v18; // [rsp+50h] [rbp-48h] BYREF

  v5 = 0;
  v6 = 0;
  v11 = 1;
  if ( a2 != 0xFF )
  {
    v12 = *((_BYTE *)a1 + 409);
    if ( a2 != (v12 & 1) )
    {
      if ( a2 || !a4 )
      {
        v5 = 1;
        *((_BYTE *)a1 + 409) = v12 ^ (a2 ^ v12) & 1;
        if ( unk_1C0222708 < 0 )
        {
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
            *(_QWORD *)a1,
            (v12 ^ (a2 ^ v12) & 1) & 1,
            a1[2],
            "ManagedAddressConfiguration",
            (v12 ^ (a2 ^ v12) & 1) & 1,
            a5,
            **(_DWORD **)a1,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
        }
      }
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
    }
  }
  v13 = v5;
  if ( a3 != -1 && a3 != ((*((_BYTE *)a1 + 409) & 2) != 0) )
  {
    if ( a3 || !a4 )
    {
      v6 = 1;
      v5 = 1;
      v15 = *((_BYTE *)a1 + 409) ^ (*((_BYTE *)a1 + 409) ^ (2 * a3)) & 2;
      *((_BYTE *)a1 + 409) = v15;
      if ( unk_1C0222708 < 0 )
      {
        McTemplateK0qsqqqq_EtwWriteTransfer(
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
          *(_QWORD *)a1,
          (v15 >> 1) & 1,
          a1[2],
          "OtherStatefulConfiguration",
          (v15 & 2) != 0,
          a5,
          **(_DWORD **)a1,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
      }
    }
    *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
  }
  if ( a4 )
  {
    v14 = *((_QWORD *)a1 + 117);
    v18 = 0LL;
    if ( !v14 )
    {
      v14 = *((_QWORD *)a1 + 118) - *((_QWORD *)&v18 + 1);
    }
    if ( v14 )
    {
      if ( a3 && v6 )
      {
        v18 = *(_OWORD *)(a1 + 234);
        IppLocalitySetOtherStatefulAddressConfig(&v18, 0LL);
      }
      if ( a2 && v13 )
      {
        v18 = *(_OWORD *)(a1 + 234);
        IppLocalitySetManagedAddressConfig(&v18, 0LL);
      }
    }
  }
  if ( v5 )
  {
    v16 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v17 = (v16 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v16) >> 1)) >> 8;
    if ( v17 != -1 )
    {
      v11 = v17 + 1;
    }
    IppTimerUpdateNextExpirationTick(v17, v11);
    IppNotifyInterfaceChange((__int64)a1, 0, 0, 0LL, 3);
  }
}
