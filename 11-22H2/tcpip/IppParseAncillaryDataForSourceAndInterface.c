/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface @ 0x1C006EFB8
 * Callers:
 *     IppJoinPath @ 0x1C0072360 (IppJoinPath.c)
 * Callees:
 *     IppGetExternalScopeId @ 0x1C0017980 (IppGetExternalScopeId.c)
 *     IppCanonicalizeScopeId @ 0x1C004A59C (IppCanonicalizeScopeId.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFindPathFromPrimitiveIds @ 0x1C006ED40 (IppFindPathFromPrimitiveIds.c)
 *     IppGetInterface @ 0x1C007B444 (IppGetInterface.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009426C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013B8E8 (McTemplateK0q_EtwWriteTransfer.c)
 *     IppFindInterfaceByAddress @ 0x1C017E560 (IppFindInterfaceByAddress.c)
 */

__int64 __fastcall IppParseAncillaryDataForSourceAndInterface(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        unsigned int a5,
        _DWORD *a6,
        __int64 a7,
        _QWORD *a8,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a9)
{
  __int64 v9; // r13
  unsigned int LocalUnspecifiedAddress; // edi
  unsigned int v11; // esi
  char v12; // bp
  __int64 v13; // r11
  _DWORD *v14; // r10
  unsigned __int64 v15; // rcx
  const IN6_ADDR *v16; // r12
  unsigned __int64 v17; // rax
  int v18; // r9d
  int v19; // eax
  int v20; // eax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v21; // ebx
  int v22; // r13d
  unsigned int v23; // eax
  IN6_ADDR *Buf1; // rdx
  int v25; // r9d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY PathFromPrimitiveIds; // rax
  __int64 v27; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // r9
  __int64 Interface; // rax
  __int64 v31; // rbp
  int ExternalScopeId; // eax
  _QWORD *v33; // r9
  unsigned int v34; // [rsp+30h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  char v37; // [rsp+98h] [rbp+10h]

  v9 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  LocalUnspecifiedAddress = 0;
  v11 = 9;
  *a8 = 0LL;
  *a9 = 0LL;
  do
  {
    if ( a2 < 0x10 )
      return LocalUnspecifiedAddress;
    v12 = 1;
    v37 = 1;
    v13 = a3;
    v14 = (_DWORD *)a3;
    if ( *(_QWORD *)a3 < 0x10uLL )
    {
      v11 = 1;
LABEL_80:
      LocalUnspecifiedAddress = -1073741811;
      goto LABEL_81;
    }
    v15 = *(_QWORD *)a3 - 16LL;
    v16 = (const IN6_ADDR *)(a3 + 16);
    v17 = ((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
    if ( ((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL || a2 < v17 )
    {
      v11 = 2;
      goto LABEL_80;
    }
    v18 = *(_DWORD *)(a3 + 12);
    a3 += v17;
    a2 -= v17;
  }
  while ( v18 != 51 && v18 != 19 );
  v19 = *(_DWORD *)(v9 + 24);
  if ( *(_DWORD *)(v13 + 8) != v19 )
  {
    v11 = 3;
    goto LABEL_80;
  }
  if ( v19 != 41 )
  {
    if ( !v19 && v15 >= 8 )
    {
      v20 = v14[5];
      if ( v18 == 51 )
      {
        if ( v15 >= 0xC )
        {
          v21 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v14[6];
          goto LABEL_14;
        }
LABEL_57:
        v11 = 4;
        goto LABEL_80;
      }
LABEL_50:
      v21 = scopeid_unspecified.0;
      goto LABEL_15;
    }
LABEL_77:
    v11 = 5;
    goto LABEL_80;
  }
  if ( v15 < 0x14 )
    goto LABEL_77;
  v20 = v14[8];
  if ( v18 != 51 )
    goto LABEL_50;
  if ( v15 < 0x18 )
    goto LABEL_57;
  v21 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v14[9];
LABEL_14:
  v12 = 0;
  v37 = 0;
LABEL_15:
  if ( !a6[2] && !*(_QWORD *)a6 )
    a6[2] = v20;
  if ( *(_QWORD *)(a7 + 16) || *(_QWORD *)a7 || !v16 )
    return LocalUnspecifiedAddress;
  v22 = (*(__int64 (__fastcall **)(const IN6_ADDR *, unsigned __int64, __int64))(v9 + 176))(v16, a2, a3);
  if ( v21 != scopeid_unspecified.0 && !v22 )
    goto LABEL_80;
  v34 = (unsigned int)v21;
  v23 = (unsigned int)v21;
  if ( v21 != scopeid_unspecified.0 )
  {
    if ( !IppCanonicalizeScopeId(a1, v16, (int *)&v34) )
      goto LABEL_80;
    v23 = v34;
  }
  if ( v22 || v12 )
    Buf1 = (IN6_ADDR *)v16;
  else
    Buf1 = 0LL;
  if ( *(_QWORD *)a6 )
    v25 = *(_DWORD *)(*(_QWORD *)a6 + 8LL);
  else
    v25 = a6[2];
  PathFromPrimitiveIds = IppFindPathFromPrimitiveIds(a1, a4, a5, v25, Buf1, v23);
  v28 = PathFromPrimitiveIds;
  if ( !PathFromPrimitiveIds )
  {
LABEL_39:
    if ( a6[2] || *(_QWORD *)a6 )
    {
      Interface = IppGetInterface(a1, a6, v27, v28);
    }
    else
    {
      if ( v21 != scopeid_unspecified.0 )
      {
        *(_QWORD *)(a7 + 16) = v16;
        *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a7 + 8) = v21;
        return LocalUnspecifiedAddress;
      }
      Interface = IppFindInterfaceByAddress(a1, v16, v27, v28);
    }
    v31 = Interface;
    if ( !Interface )
    {
      v11 = 6;
      goto LABEL_80;
    }
    ExternalScopeId = IppGetExternalScopeId(Interface, (__int64)v16);
    if ( v21 != scopeid_unspecified.0 && v21 != ExternalScopeId )
    {
      IppDereferenceInterface((PVOID)v31);
      v11 = 7;
      goto LABEL_80;
    }
    *(_QWORD *)(a7 + 16) = v16;
    *(_DWORD *)(a7 + 8) = ExternalScopeId;
    if ( !v22 )
    {
      if ( v37 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v31 + 392), &LockHandle);
        while ( *(_DWORD *)(v31 + 400) )
          ;
        LocalUnspecifiedAddress = IppFindOrCreateLocalUnspecifiedAddress(v31, a8);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( (LocalUnspecifiedAddress & 0x80000000) != 0 )
          v11 = 8;
      }
      else
      {
        *(_QWORD *)(a7 + 16) = 0LL;
      }
    }
    IppDereferenceInterface((PVOID)v31);
    if ( (LocalUnspecifiedAddress & 0x80000000) == 0 )
      return LocalUnspecifiedAddress;
LABEL_81:
    if ( (byte_1C022174D & 2) != 0 )
      McTemplateK0q_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_INVALID_PKTINFO_OPTION,
        &MICROSOFT_TCPIP_PROVIDER,
        v11);
    return LocalUnspecifiedAddress;
  }
  if ( *(_QWORD *)a6 && *(_LIST_ENTRY **)a6 != PathFromPrimitiveIds->Linkage.Flink->Blink
    || *(_QWORD *)a7 && *(_LIST_ENTRY **)a7 != PathFromPrimitiveIds->Linkage.Flink )
  {
    HIDWORD(PathFromPrimitiveIds[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !LODWORD(PathFromPrimitiveIds[3].Linkage.Blink) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&PathFromPrimitiveIds[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive(PathFromPrimitiveIds);
    goto LABEL_39;
  }
  *(_QWORD *)(a7 + 16) = v16;
  *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a7 + 8) = v21;
  *a9 = PathFromPrimitiveIds;
  if ( !v22 && v12 )
  {
    CarAcquireCacheAwareReference((__int64)PathFromPrimitiveIds->Linkage.Flink[2].Flink, 1);
    *a8 = *v33;
  }
  return LocalUnspecifiedAddress;
}
