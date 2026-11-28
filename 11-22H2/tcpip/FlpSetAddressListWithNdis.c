/*
 * XREFs of FlpSetAddressListWithNdis @ 0x1C009F2C4
 * Callers:
 *     FlSetInterface @ 0x1C009F200 (FlSetInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C009F3E8 (FlpNdisRequest.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlpSetAddressListWithNdis(__int64 a1)
{
  char v2; // si
  __int64 v3; // rcx
  int v4; // edi
  __int16 v5; // ax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+4Ch] [rbp-1Ch]
  int v11; // [rsp+70h] [rbp+8h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = -1073741823;
  v5 = *(_WORD *)(v3 + 92);
  P = 0LL;
  v11 = 0;
  v10 = 0;
  if ( v5 == 2 && (*(_DWORD *)(a1 + 872) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v3 + 632))(a1, 1LL);
  v6 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 80);
  v8 = *(_QWORD *)(a1 + 216);
  v9 = 1;
  if ( ExAcquireRundownProtectionCacheAwareEx(v6, 1u) )
  {
    v2 = 1;
    v4 = (*(__int64 (__fastcall **)(__int64 *, PVOID *, int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL)
                                                                          + 8LL)
                                                              + 120LL))(
           &v8,
           &P,
           &v11);
    if ( v4 >= 0 )
      v4 = FlpNdisRequest(a1, 0, 1, 65816, (__int64)P, v11, 0LL);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v2 )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u);
  return (unsigned int)v4;
}
