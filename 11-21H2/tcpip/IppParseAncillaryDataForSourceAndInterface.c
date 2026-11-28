/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface @ 0x1C008D988
 * Callers:
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C0067088 (IppCanonicalizeScopeId.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppFindPathFromPrimitiveIds @ 0x1C008DCB0 (IppFindPathFromPrimitiveIds.c)
 *     IppGetExternalScopeId @ 0x1C008DF20 (IppGetExternalScopeId.c)
 *     IppGetInterface @ 0x1C008DFA0 (IppGetInterface.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AA3A0 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C014437C (McTemplateK0q_EtwWriteTransfer.c)
 *     IppFindInterfaceByAddress @ 0x1C0170CD0 (IppFindInterfaceByAddress.c)
 */

__int64 __fastcall IppParseAncillaryDataForSourceAndInterface(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        _DWORD *a6,
        __int64 a7,
        _QWORD *a8,
        __int64 *a9)
{
  __int64 v9; // r13
  unsigned int LocalUnspecifiedAddress; // edi
  unsigned int v12; // esi
  char v13; // bp
  __int64 v14; // r11
  _DWORD *v15; // r9
  unsigned __int64 v16; // rcx
  const IN6_ADDR *v17; // r12
  unsigned __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v22; // ebx
  int v23; // r13d
  int v24; // eax
  IN6_ADDR *Buf1; // rdx
  int v26; // r9d
  __int64 PathFromPrimitiveIds; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 Interface; // rax
  __int64 v32; // rbp
  int ExternalScopeId; // eax
  _QWORD *v34; // r10
  int v35; // [rsp+30h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  char v38; // [rsp+98h] [rbp+10h]

  v9 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  LocalUnspecifiedAddress = 0;
  v12 = 9;
  *a8 = 0LL;
  *a9 = 0LL;
  do
  {
    if ( a2 < 0x10 )
      return LocalUnspecifiedAddress;
    v13 = 1;
    v38 = 1;
    v14 = a3;
    v15 = (_DWORD *)a3;
    if ( *(_QWORD *)a3 < 0x10uLL )
    {
      v12 = 1;
LABEL_80:
      LocalUnspecifiedAddress = -1073741811;
      goto LABEL_81;
    }
    v16 = *(_QWORD *)a3 - 16LL;
    v17 = (const IN6_ADDR *)(a3 + 16);
    v18 = (v16 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v18 < 0x10 || a2 < v18 )
    {
      v12 = 2;
      goto LABEL_80;
    }
    a2 -= v18;
    v19 = *(unsigned int *)(a3 + 12);
    a3 += ((v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
  }
  while ( (_DWORD)v19 != 51 && (_DWORD)v19 != 19 );
  v20 = *(_DWORD *)(v9 + 24);
  if ( *(_DWORD *)(v14 + 8) != v20 )
  {
    v12 = 3;
    goto LABEL_80;
  }
  if ( v20 != 41 )
  {
    if ( !v20 && v16 >= 8 )
    {
      v21 = v15[5];
      if ( (_DWORD)v19 == 51 )
      {
        if ( v16 >= 0xC )
        {
          v22 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v15[6];
          goto LABEL_14;
        }
LABEL_57:
        v12 = 4;
        goto LABEL_80;
      }
LABEL_50:
      v22 = scopeid_unspecified.0;
      goto LABEL_15;
    }
LABEL_77:
    v12 = 5;
    goto LABEL_80;
  }
  if ( v16 < 0x14 )
    goto LABEL_77;
  v21 = v15[8];
  if ( (_DWORD)v19 != 51 )
    goto LABEL_50;
  if ( v16 < 0x18 )
    goto LABEL_57;
  v22 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v15[9];
LABEL_14:
  v13 = 0;
  v38 = 0;
LABEL_15:
  if ( !a6[2] && !*(_QWORD *)a6 )
    a6[2] = v21;
  if ( *(_QWORD *)(a7 + 16) || *(_QWORD *)a7 || !v17 )
    return LocalUnspecifiedAddress;
  v23 = (*(__int64 (__fastcall **)(const IN6_ADDR *, __int64, __int64))(v9 + 176))(v17, v19, a3);
  if ( v22 != scopeid_unspecified.0 && !v23 )
    goto LABEL_80;
  v35 = (int)v22;
  v24 = (int)v22;
  if ( v22 != scopeid_unspecified.0 )
  {
    if ( !IppCanonicalizeScopeId((int *)a1, v17, &v35) )
      goto LABEL_80;
    v24 = v35;
  }
  if ( v23 || v13 )
    Buf1 = (IN6_ADDR *)v17;
  else
    Buf1 = 0LL;
  if ( *(_QWORD *)a6 )
    v26 = *(_DWORD *)(*(_QWORD *)a6 + 8LL);
  else
    v26 = a6[2];
  PathFromPrimitiveIds = IppFindPathFromPrimitiveIds(a1, a4, a5, v26, Buf1, v24);
  if ( !PathFromPrimitiveIds )
  {
LABEL_39:
    if ( a6[2] || *(_QWORD *)a6 )
    {
      Interface = IppGetInterface(a1, a6, v28, v29);
    }
    else
    {
      if ( v22 != scopeid_unspecified.0 )
      {
        *(_QWORD *)(a7 + 16) = v17;
        *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a7 + 8) = v22;
        return LocalUnspecifiedAddress;
      }
      Interface = IppFindInterfaceByAddress(a1, v17);
    }
    v32 = Interface;
    if ( !Interface )
    {
      v12 = 6;
      goto LABEL_80;
    }
    ExternalScopeId = IppGetExternalScopeId(Interface, v17);
    if ( v22 != scopeid_unspecified.0 && v22 != ExternalScopeId )
    {
      IppDereferenceInterface((PVOID)v32);
      v12 = 7;
      goto LABEL_80;
    }
    *(_QWORD *)(a7 + 16) = v17;
    *(_DWORD *)(a7 + 8) = ExternalScopeId;
    if ( !v23 )
    {
      if ( v38 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v32 + 392), &LockHandle);
        while ( *(_DWORD *)(v32 + 400) )
          ;
        LocalUnspecifiedAddress = IppFindOrCreateLocalUnspecifiedAddress(v32, a8);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( (LocalUnspecifiedAddress & 0x80000000) != 0 )
          v12 = 8;
      }
      else
      {
        *(_QWORD *)(a7 + 16) = 0LL;
      }
    }
    IppDereferenceInterface((PVOID)v32);
    if ( (LocalUnspecifiedAddress & 0x80000000) == 0 )
      return LocalUnspecifiedAddress;
LABEL_81:
    if ( (byte_1C021908D & 2) != 0 )
      McTemplateK0q_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_INVALID_PKTINFO_OPTION,
        &MICROSOFT_TCPIP_PROVIDER,
        v12);
    return LocalUnspecifiedAddress;
  }
  if ( *(_QWORD *)a6 && *(_QWORD *)a6 != *(_QWORD *)(*(_QWORD *)PathFromPrimitiveIds + 8LL)
    || *(_QWORD *)a7 && *(_QWORD *)a7 != *(_QWORD *)PathFromPrimitiveIds )
  {
    *(_DWORD *)(PathFromPrimitiveIds + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(PathFromPrimitiveIds + 80) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(PathFromPrimitiveIds + 80), 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((PSLIST_ENTRY)PathFromPrimitiveIds);
    goto LABEL_39;
  }
  *(_QWORD *)(a7 + 16) = v17;
  *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a7 + 8) = v22;
  *a9 = PathFromPrimitiveIds;
  if ( !v23 && v13 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)PathFromPrimitiveIds + 32LL), 1);
    *a8 = *v34;
  }
  return LocalUnspecifiedAddress;
}
