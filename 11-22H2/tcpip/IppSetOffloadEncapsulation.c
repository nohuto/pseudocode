/*
 * XREFs of IppSetOffloadEncapsulation @ 0x1C0090348
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00888A0 (IpFlcDeleteInterface.c)
 *     IpFlcAddInterface @ 0x1C008EA90 (IpFlcAddInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C017F50C (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppSetOffloadEncapsulation(__int64 a1, int a2)
{
  __int64 v4; // rsi
  __int64 result; // rax
  int v6; // eax
  int v7; // eax
  bool v8; // r12
  int v9; // edi
  char v10; // cl
  int v11; // eax
  int v12; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v14[3]; // [rsp+38h] [rbp-31h] BYREF
  int v15; // [rsp+50h] [rbp-19h]
  int v16; // [rsp+54h] [rbp-15h]
  __int64 v17; // [rsp+58h] [rbp-11h]
  int *v18; // [rsp+60h] [rbp-9h]
  int v19; // [rsp+68h] [rbp-1h]
  int v20; // [rsp+6Ch] [rbp+3h]
  int v21; // [rsp+70h] [rbp+7h] BYREF
  __int128 v22; // [rsp+74h] [rbp+Bh]
  __int64 v23; // [rsp+84h] [rbp+1Bh]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  result = 0LL;
  v14[0] = 0LL;
  v14[1] = 0LL;
  v17 = 0LL;
  v20 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_BYTE *)(v4 + 19714) )
  {
    v23 = 0LL;
    v22 = 0LL;
    v19 = 28;
    v6 = _mm_cvtsi128_si32((__m128i)0LL);
    v21 = 1835432;
    v16 = 5;
    if ( (int *)v4 == &Ipv4Global )
      v6 = a2;
    LODWORD(v22) = v6;
    v7 = HIDWORD(v22);
    if ( (int *)v4 == &Ipv6Global )
      v7 = a2;
    v15 = 0;
    HIDWORD(v22) = v7;
    v14[2] = *(_QWORD *)(a1 + 112);
    v18 = &v21;
    v8 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD *, int *))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 24LL) + 16LL))(
           v14,
           &Ipv6Global);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
    while ( *(_DWORD *)(a1 + 400) )
      ;
    if ( v9 >= 0 && a2 == 1 )
    {
      v8 = (*(_BYTE *)(a1 + 410) & 0x40) != 0;
      v10 = *(_BYTE *)(a1 + 410) & 0xCF | 0x10;
      if ( (*(_BYTE *)(a1 + 410) & 0x40) != 0 )
        v10 = *(_BYTE *)(a1 + 410) & 0xCF;
    }
    else
    {
      v10 = *(_BYTE *)(a1 + 410) & 0xCF;
    }
    *(_BYTE *)(a1 + 410) = v10;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v8 )
    {
      v11 = v22;
      if ( (int *)v4 == &Ipv4Global )
        v11 = 2;
      LODWORD(v22) = v11;
      v12 = HIDWORD(v22);
      if ( (int *)v4 == &Ipv6Global )
        v12 = 2;
      HIDWORD(v22) = v12;
      (*(void (__fastcall **)(_QWORD *, int *))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 24LL) + 16LL))(v14, &Ipv6Global);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
      while ( *(_DWORD *)(a1 + 400) )
        ;
      *(_BYTE *)(a1 + 410) &= ~0x10u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v9;
  }
  return result;
}
