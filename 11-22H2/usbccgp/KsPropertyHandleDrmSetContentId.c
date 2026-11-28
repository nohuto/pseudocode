/*
 * XREFs of KsPropertyHandleDrmSetContentId @ 0x1C002E768
 * Callers:
 *     USBC_DeviceControl @ 0x1C002A6BC (USBC_DeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000FCC0 (memmove.c)
 */

__int64 __fastcall KsPropertyHandleDrmSetContentId(__int64 a1)
{
  __int64 v3; // r13
  unsigned int v4; // r15d
  unsigned int v5; // r14d
  __int64 v6; // rsi
  unsigned int *v7; // rdx
  int v8; // r12d
  char *PoolWithQuotaTag; // rax
  char *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64, __int64, __int64); // rax
  __int64 v14; // r8
  __int64 v15; // rdx

  if ( *(_BYTE *)(a1 + 64) )
    return 3221225488LL;
  v3 = *(_QWORD *)(a1 + 184);
  v4 = *(_DWORD *)(v3 + 16);
  v5 = *(_DWORD *)(v3 + 8);
  v6 = (v5 + 7) & 0xFFFFFFF8;
  v7 = *(unsigned int **)(a1 + 24);
  if ( !v7 )
  {
    if ( v4 < 0x18 || (unsigned int)v6 < v5 || (unsigned int)v6 + v4 < (unsigned int)v6 )
      return 3221225990LL;
    v8 = *(_DWORD *)(*(_QWORD *)(v3 + 32) + 20LL);
    PoolWithQuotaTag = (char *)ExAllocatePoolWithQuotaTag((POOL_TYPE)1536, (unsigned int)v6 + v4, 0x7070534Bu);
    *(_QWORD *)(a1 + 24) = PoolWithQuotaTag;
    if ( PoolWithQuotaTag )
    {
      *(_DWORD *)(a1 + 16) |= 0x30u;
      memmove(&PoolWithQuotaTag[v6], *(const void **)(v3 + 32), v4);
      *(_DWORD *)(v6 + *(_QWORD *)(a1 + 24) + 20) = v8;
      if ( v8 == 2 )
      {
        if ( v5 )
        {
          if ( *(_BYTE *)(a1 + 64) )
            ProbeForRead(*(volatile void **)(a1 + 112), v5, 1u);
          memmove(*(void **)(a1 + 24), *(const void **)(a1 + 112), v5);
        }
      }
    }
    v7 = *(unsigned int **)(a1 + 24);
    if ( !v7 )
      return 3221225626LL;
  }
  v10 = (char *)v7 + (unsigned int)v6;
  if ( *(_QWORD *)v10 != *(_QWORD *)&KSPROPSETID_DrmAudioStream.Data1
    || *((_QWORD *)v10 + 1) != *(_QWORD *)KSPROPSETID_DrmAudioStream.Data4 )
  {
    return 3221226032LL;
  }
  if ( *((_DWORD *)v10 + 4) )
    return 3221226021LL;
  if ( *((_DWORD *)v10 + 5) != 2 )
    return 3221225474LL;
  if ( v4 < 0x58 || v5 < 0x10 )
    return 3221225507LL;
  v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL) + 64LL);
  v12 = *v7;
  v13 = (__int64 (__fastcall *)(__int64, __int64, __int64))*((_QWORD *)v10 + 7);
  v14 = *((_QWORD *)v10 + 3);
  if ( *(_BYTE *)(v11 + 4) )
    v15 = *(_QWORD *)(v11 + 48);
  else
    v15 = *(_QWORD *)(*(_QWORD *)(v11 + 240) + 32LL);
  return v13(v12, v15, v14);
}
