/*
 * XREFs of GetPciAddressWorker
 * Callers:
 *     GetPciAddress
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ACPIGet
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     AMLIIsNamedChildPresent
 *     CacheBBNResult
 *     GetCachedBBNResult
 *     GetPciAddress
 */

__int64 __fastcall GetPciAddressWorker(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  volatile signed __int32 *v5; // rsi
  unsigned int CachedBBNResult; // edi
  int v8; // eax
  __int64 v9; // r14
  __int64 *v10; // rcx
  int v11; // eax
  volatile signed __int32 *v12; // rax
  int v13; // eax
  int PciAddress; // eax
  ULONG BusDataByOffset; // eax
  int v16; // ecx
  int v17; // eax
  int *v18; // r14
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // ecx
  int v23; // eax
  _BYTE Buffer[64]; // [rsp+50h] [rbp-88h] BYREF

  v5 = 0LL;
  CachedBBNResult = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a4 + 48));
  if ( a2 < 0 )
  {
    goto LABEL_43;
  }
  v8 = *(_DWORD *)(a4 + 32);
  v9 = a4 + 36;
  if ( (v8 & 8) == 0 )
  {
    v10 = *(__int64 **)a4;
    *(_DWORD *)(a4 + 32) = v8 | 8;
    v11 = ACPIGet(v10, 1380204895, -1543240702, 0LL, 0, (__int64)&GetPciAddressWorker, a4, a4 + 36, 0LL);
    CachedBBNResult = v11;
    if ( v11 == 259 )
    {
      return CachedBBNResult;
    }
    if ( v11 < 0 )
    {
      goto LABEL_43;
    }
  }
  if ( (*(_DWORD *)(a4 + 32) & 0x100) == 0 )
  {
    **(_DWORD **)(a4 + 16) ^= (**(_DWORD **)(a4 + 16) ^ (32 * *(_DWORD *)v9)) & 0xE0;
    **(_DWORD **)(a4 + 16) ^= (**(_DWORD **)(a4 + 16) ^ *(unsigned __int16 *)(v9 + 2)) & 0x1F;
    *(_DWORD *)(a4 + 32) |= 0x100u;
  }
  **(_DWORD **)(a4 + 8) = 0;
  v5 = *(volatile signed __int32 **)a4;
  dword_1C006F938 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement(v5 + 2);
  }
  if ( !AMLIIsNamedChildPresent(v5, 1145653343) )
  {
    AMLIDereferenceHandleEx(v5);
    v12 = (volatile signed __int32 *)AMLIGetParent(*(_QWORD *)a4);
    v5 = v12;
    if ( !v12 )
    {
      CachedBBNResult = -1073741661;
      goto LABEL_43;
    }
    if ( !AMLIIsNamedChildPresent(v12, 1145653343) )
    {
      v13 = *(_DWORD *)(a4 + 32);
      if ( (v13 & 0x20) == 0 )
      {
        *(_DWORD *)(a4 + 32) = v13 | 0x20;
        PciAddress = GetPciAddress((_DWORD)v5, (unsigned int)&GetPciAddressWorker, a4, (int)a4 + 24, a4 + 28);
        CachedBBNResult = PciAddress;
        if ( PciAddress == 259 )
        {
LABEL_49:
          AMLIDereferenceHandleEx(v5);
          return CachedBBNResult;
        }
        if ( PciAddress < 0 )
        {
          goto LABEL_43;
        }
      }
      BusDataByOffset = HalGetBusDataByOffset(
                          PCIConfiguration,
                          *(_DWORD *)(a4 + 24),
                          *(_DWORD *)(a4 + 28),
                          Buffer,
                          0,
                          0x1Au);
      v16 = *(_DWORD *)(a4 + 24) & 0xFFFF00;
      if ( BusDataByOffset && (Buffer[14] & 0x7Fu) - 1 <= 1 )
      {
        **(_DWORD **)(a4 + 8) = Buffer[25] | v16;
        (*(void (__fastcall **)(_QWORD))(PmHalDispatchTable + 72))(**(unsigned int **)(a4 + 8));
      }
      else
      {
        **(_DWORD **)(a4 + 8) = v16;
      }
      goto LABEL_42;
    }
  }
  if ( !AMLIIsNamedChildPresent(v5, 1312965215) )
  {
    if ( (AcpiOverrideAttributes & 0x1000) == 0 && AMLIIsNamedChildPresent(v5, 1195725663) )
    {
      v22 = *(_DWORD *)(a4 + 32);
      if ( (v22 & 0x4000) == 0 )
      {
        *(_DWORD *)(a4 + 32) = v22 | 0x4000;
        v23 = ACPIGet((__int64 *)v5, 1195725663, 604241922, 0LL, 0, (__int64)&GetPciAddressWorker, a4, a4 + 40, 0LL);
        CachedBBNResult = v23;
        if ( v23 == 259 )
        {
          goto LABEL_48;
        }
        if ( v23 < 0 )
        {
          goto LABEL_43;
        }
      }
      **(_DWORD **)(a4 + 8) = (unsigned __int16)*(_DWORD *)(a4 + 40) << 8;
    }
LABEL_42:
    CachedBBNResult = 0;
    goto LABEL_43;
  }
  v17 = *(_DWORD *)(a4 + 32);
  v18 = (int *)(a4 + 44);
  if ( (v17 & 0x2000) != 0 )
  {
LABEL_26:
    if ( CachedBBNResult != 0x40000000 )
    {
      CacheBBNResult((__int64)v5, *v18);
    }
    if ( (AcpiOverrideAttributes & 0x1000) == 0 && AMLIIsNamedChildPresent(v5, 1195725663) )
    {
      v19 = *(_DWORD *)(a4 + 32);
      if ( (v19 & 0x4000) == 0 )
      {
        *(_DWORD *)(a4 + 32) = v19 | 0x4000;
        v20 = ACPIGet((__int64 *)v5, 1195725663, 604241922, 0LL, 0, (__int64)&GetPciAddressWorker, a4, a4 + 40, 0LL);
        CachedBBNResult = v20;
        if ( v20 == 259 )
        {
          goto LABEL_48;
        }
        if ( v20 < 0 )
        {
          goto LABEL_43;
        }
      }
      *v18 |= (unsigned __int16)*(_DWORD *)(a4 + 40) << 8;
    }
    (*(void (__fastcall **)(_QWORD))(PmHalDispatchTable + 72))((unsigned int)*v18);
    CachedBBNResult = 0;
    **(_DWORD **)(a4 + 8) = *v18;
    v21 = *(_QWORD *)(*(_QWORD *)v5 + 104LL);
    if ( v21 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v21 + 8), 0x2000000uLL);
      _InterlockedOr((volatile signed __int32 *)(v21 + 184), 1u);
    }
LABEL_43:
    if ( *(_DWORD *)(a4 + 48) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a4 + 56))(
        a1,
        CachedBBNResult,
        0LL,
        *(_QWORD *)(a4 + 64));
    }
    if ( *(_QWORD *)a4 )
    {
      AMLIDereferenceHandleEx(*(volatile signed __int32 **)a4);
      *(_QWORD *)a4 = 0LL;
    }
    ExFreePoolWithTag((PVOID)a4, 0);
    goto LABEL_48;
  }
  *(_DWORD *)(a4 + 32) = v17 | 0x2000;
  CachedBBNResult = GetCachedBBNResult(v5, (_DWORD *)(a4 + 44));
  if ( CachedBBNResult != 0x40000000 )
  {
    CachedBBNResult = ACPIGet(
                        (__int64 *)v5,
                        1312965215,
                        604241922,
                        0LL,
                        0,
                        (__int64)&GetPciAddressWorker,
                        a4,
                        a4 + 44,
                        0LL);
  }
  if ( CachedBBNResult != 259 )
  {
    if ( (CachedBBNResult & 0x80000000) != 0 )
    {
      goto LABEL_43;
    }
    goto LABEL_26;
  }
LABEL_48:
  if ( v5 )
  {
    goto LABEL_49;
  }
  return CachedBBNResult;
}
