/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface
 * Callers:
 *     IppJoinPath
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     IppCanonicalizeScopeId
 *     IppCleanupPathPrimitive
 *     IppDereferenceInterface
 *     IppFindInterfaceByAddress
 *     IppFindOrCreateLocalUnspecifiedAddress
 *     IppFindPathFromPrimitiveIds
 *     IppGetExternalScopeId
 *     IppGetInterface
 *     McTemplateK0q_EtwWriteTransfer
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
  int v11; // esi
  char v12; // bp
  __int64 v13; // r11
  _DWORD *v14; // r10
  unsigned __int64 v15; // rcx
  IN6_ADDR *v16; // r12
  unsigned __int64 v17; // rax
  int v18; // r9d
  int v19; // eax
  int v20; // eax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v21; // ebx
  int v22; // eax
  int v23; // r13d
  unsigned int v24; // eax
  IN6_ADDR *Buf1; // rdx
  int v26; // r9d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY PathFromPrimitiveIds; // rax
  unsigned int *Interface; // rax
  __int64 v30; // rbp
  int ExternalScopeId; // eax
  _QWORD *v32; // r9
  unsigned int v33; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  char v36; // [rsp+98h] [rbp+10h]

  v9 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  LocalUnspecifiedAddress = 0;
  v11 = 9;
  *a8 = 0LL;
  *a9 = 0LL;
  do
  {
    if ( a2 < 0x10 )
    {
      return LocalUnspecifiedAddress;
    }
    v12 = 1;
    v36 = 1;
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
    v16 = (IN6_ADDR *)(a3 + 16);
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
  {
    goto LABEL_77;
  }
  v20 = v14[8];
  if ( v18 != 51 )
  {
    goto LABEL_50;
  }
  if ( v15 < 0x18 )
  {
    goto LABEL_57;
  }
  v21 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v14[9];
LABEL_14:
  v12 = 0;
  v36 = 0;
LABEL_15:
  if ( !a6[2] && !*(_QWORD *)a6 )
  {
    a6[2] = v20;
  }
  if ( *(_QWORD *)(a7 + 16) || *(_QWORD *)a7 || !v16 )
  {
    return LocalUnspecifiedAddress;
  }
  v22 = (*(__int64 (__fastcall **)(IN6_ADDR *, unsigned __int64, __int64))(v9 + 176))(v16, a2, a3);
  v23 = v22;
  if ( v21 != scopeid_unspecified.0 && !v22 )
  {
    goto LABEL_80;
  }
  v33 = (unsigned int)v21;
  v24 = (unsigned int)v21;
  if ( v21 != scopeid_unspecified.0 )
  {
    if ( !IppCanonicalizeScopeId(a1, v16, (int *)&v33) )
    {
      goto LABEL_80;
    }
    v24 = v33;
  }
  if ( v23 || v12 )
  {
    Buf1 = v16;
  }
  else
  {
    Buf1 = 0LL;
  }
  if ( *(_QWORD *)a6 )
  {
    v26 = *(_DWORD *)(*(_QWORD *)a6 + 8LL);
  }
  else
  {
    v26 = a6[2];
  }
  PathFromPrimitiveIds = IppFindPathFromPrimitiveIds(a1, a4, a5, v26, Buf1, v24);
  if ( !PathFromPrimitiveIds )
  {
LABEL_39:
    if ( a6[2] || *(_QWORD *)a6 )
    {
      Interface = (unsigned int *)IppGetInterface(a1, (__int64)a6);
    }
    else
    {
      if ( v21 != scopeid_unspecified.0 )
      {
        *(_QWORD *)(a7 + 16) = v16;
        *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a7 + 8) = v21;
        return LocalUnspecifiedAddress;
      }
      Interface = (unsigned int *)IppFindInterfaceByAddress(a1, (char *)v16);
    }
    v30 = (__int64)Interface;
    if ( !Interface )
    {
      v11 = 6;
      goto LABEL_80;
    }
    ExternalScopeId = IppGetExternalScopeId(Interface, v16);
    if ( v21 != scopeid_unspecified.0 && v21 != ExternalScopeId )
    {
      IppDereferenceInterface((PVOID)v30);
      v11 = 7;
      goto LABEL_80;
    }
    *(_QWORD *)(a7 + 16) = v16;
    *(_DWORD *)(a7 + 8) = ExternalScopeId;
    if ( !v23 )
    {
      if ( v36 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v30 + 392), &LockHandle);
        while ( *(_DWORD *)(v30 + 400) )
        {
          ;
        }
        LocalUnspecifiedAddress = IppFindOrCreateLocalUnspecifiedAddress(v30, a8);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( (LocalUnspecifiedAddress & 0x80000000) != 0 )
        {
          v11 = 8;
        }
      }
      else
      {
        *(_QWORD *)(a7 + 16) = 0LL;
      }
    }
    IppDereferenceInterface((PVOID)v30);
    if ( (LocalUnspecifiedAddress & 0x80000000) == 0 )
    {
      return LocalUnspecifiedAddress;
    }
LABEL_81:
    if ( (unk_1C022270D & 2) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_INVALID_PKTINFO_OPTION,
        &MICROSOFT_TCPIP_PROVIDER,
        v11);
    }
    return LocalUnspecifiedAddress;
  }
  if ( *(_QWORD *)a6 && *(_LIST_ENTRY **)a6 != PathFromPrimitiveIds->Linkage.Flink->Blink
    || *(_QWORD *)a7 && *(_LIST_ENTRY **)a7 != PathFromPrimitiveIds->Linkage.Flink )
  {
    HIDWORD(PathFromPrimitiveIds[3].Linkage.Blink) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                   / 0x2710uLL
                                                   / 0x1F4;
    if ( !LODWORD(PathFromPrimitiveIds[3].Linkage.Blink) )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&PathFromPrimitiveIds[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathPrimitive((unsigned int *)PathFromPrimitiveIds);
    }
    goto LABEL_39;
  }
  *(_QWORD *)(a7 + 16) = v16;
  *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a7 + 8) = v21;
  *a9 = PathFromPrimitiveIds;
  if ( !v23 && v12 )
  {
    CarAcquireCacheAwareReference((__int64)PathFromPrimitiveIds->Linkage.Flink[2].Flink, 1);
    *a8 = *v32;
  }
  return LocalUnspecifiedAddress;
}
