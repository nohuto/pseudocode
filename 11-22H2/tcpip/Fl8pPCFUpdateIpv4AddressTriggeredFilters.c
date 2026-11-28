/*
 * XREFs of Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C01BA45C
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x1C01B9EA4 (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     FL_HTONS @ 0x1C01B9D7C (FL_HTONS.c)
 *     Fl8pPCFSetARPFilter @ 0x1C01BA0F4 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C01BA26C (Fl8pPCFSetUDPFilter.c)
 *     FlpPCFClearFilter @ 0x1C01BC110 (FlpPCFClearFilter.c)
 *     FlpPCFLogEvent @ 0x1C01BC20C (FlpPCFLogEvent.c)
 */

void __fastcall Fl8pPCFUpdateIpv4AddressTriggeredFilters(__int64 a1)
{
  _DWORD *v1; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  char *v6; // rsi
  int *v7; // rdi
  int v8; // ecx
  unsigned __int16 v9; // ax
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+38h] [rbp-8h]
  int v12; // [rsp+3Ch] [rbp-4h]
  int v13; // [rsp+60h] [rbp+20h] BYREF
  PVOID P; // [rsp+68h] [rbp+28h] BYREF

  v1 = *(_DWORD **)(a1 + 880);
  v3 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 80);
  P = 0LL;
  v13 = 0;
  v12 = 0;
  if ( ExAcquireRundownProtectionCacheAwareEx(v3, 1u) )
  {
    v10 = *(_QWORD *)(a1 + 216);
    v4 = *(_QWORD *)(a1 + 32);
    v11 = 1;
    if ( (*(int (__fastcall **)(__int64 *, PVOID *, int *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 120LL))(
           &v10,
           &P,
           &v13) >= 0 )
    {
      if ( *(_DWORD *)P == 1 )
      {
        v6 = (char *)P;
        if ( !*v1 )
          goto LABEL_13;
        if ( *(_DWORD *)((char *)P + 14) != v1[1] )
        {
          LOBYTE(v5) = 1;
          FlpPCFClearFilter(a1, v1, v5);
        }
        if ( !*v1 )
        {
LABEL_13:
          v1[1] = *(_DWORD *)(v6 + 14);
          Fl8pPCFSetARPFilter(a1, *(_DWORD *)(v6 + 14), v5, v1);
        }
      }
      else
      {
        if ( *v1 )
          FlpPCFClearFilter(a1, v1, 0LL);
        if ( *(int *)P > 1 && !*(_BYTE *)(a1 + 876) )
        {
          *(_BYTE *)(a1 + 876) = 1;
          FlpPCFLogEvent(a1, 2147487941LL, 0LL, 0LL);
        }
      }
      v7 = v1 + 4;
      v8 = *v7;
      if ( *(_DWORD *)P )
      {
        if ( !v8 )
        {
          v9 = FL_HTONS(137);
          Fl8pPCFSetUDPFilter(a1, 1, 2, v9, 500, v7);
        }
      }
      else if ( v8 )
      {
        FlpPCFClearFilter(a1, v7, 0LL);
      }
    }
    if ( P )
      ExFreePoolWithTag(P, 0);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u);
  }
}
