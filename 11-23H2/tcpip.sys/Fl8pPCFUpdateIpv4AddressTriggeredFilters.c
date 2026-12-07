/*
 * XREFs of Fl8pPCFUpdateIpv4AddressTriggeredFilters
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Fl8pPCFSetARPFilter
 *     Fl8pPCFSetUDPFilter
 *     FL_HTONS
 *     FlpPCFClearFilter
 *     FlpPCFLogEvent
 */

void __fastcall Fl8pPCFUpdateIpv4AddressTriggeredFilters(__int64 a1)
{
  unsigned int *v1; // rdi
  _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  char *v6; // rsi
  unsigned int *v7; // rdi
  unsigned int v8; // ecx
  unsigned __int16 v9; // ax
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+38h] [rbp-8h]
  int v12; // [rsp+3Ch] [rbp-4h]
  int v13; // [rsp+60h] [rbp+20h] BYREF
  PVOID P; // [rsp+68h] [rbp+28h] BYREF

  v1 = *(unsigned int **)(a1 + 880);
  v3 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 80);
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
        {
          goto LABEL_13;
        }
        if ( *(_DWORD *)((char *)P + 14) != v1[1] )
        {
          FlpPCFClearFilter(a1, v1, 1);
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
        {
          FlpPCFClearFilter(a1, v1, 0);
        }
        if ( *(int *)P > 1 && !*(_BYTE *)(a1 + 876) )
        {
          *(_BYTE *)(a1 + 876) = 1;
          FlpPCFLogEvent(a1, -2147479355, 0, 0);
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
        FlpPCFClearFilter(a1, v7, 0);
      }
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u);
  }
}
