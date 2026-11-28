/*
 * XREFs of sub_1C00114F0 @ 0x1C00114F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C0010650 @ 0x1C0010650 (sub_1C0010650.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0012760 @ 0x1C0012760 (sub_1C0012760.c)
 *     sub_1C00128FC @ 0x1C00128FC (sub_1C00128FC.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C003187C @ 0x1C003187C (sub_1C003187C.c)
 *     sub_1C003B6B0 @ 0x1C003B6B0 (sub_1C003B6B0.c)
 *     sub_1C003CD78 @ 0x1C003CD78 (sub_1C003CD78.c)
 */

void __fastcall sub_1C00114F0(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        ULONG_PTR SystemArgument1,
        _QWORD *SystemArgument2)
{
  ULONG_PTR v7; // rbx
  _DWORD *v8; // rax
  __int64 v9; // r8
  _DWORD *v10; // rsi
  __int64 v11; // rdx
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // rdi
  KIRQL v14; // al
  _QWORD *v15; // r14
  KSPIN_LOCK *v16; // rcx
  KIRQL v17; // r13
  KIRQL v18; // di
  ULONG_PTR v19; // rbx
  KIRQL v20; // al
  KIRQL v21; // di
  ULONG_PTR v22; // rbx
  int v23; // r8d
  const wchar_t *v24; // r9
  const wchar_t *v25; // rcx
  __int64 v26; // rdx
  int v27; // ecx
  unsigned __int16 v28; // ax
  __int64 v30; // [rsp+50h] [rbp-58h] BYREF
  __int64 v31; // [rsp+58h] [rbp-50h]
  __int64 v32; // [rsp+60h] [rbp-48h]

  v30 = 0LL;
  v31 = 0LL;
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) )
    v30 = sub_1C003CD78();
  v7 = DeferredContext[8];
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = sub_1C0010650((__int64)DeferredContext);
  v9 = DeferredContext[8];
  v10 = v8;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 1129333874;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = v8;
  }
  if ( v8 )
  {
    v12 = sub_1C00117CC(SystemArgument1);
    v13 = v12;
    if ( *(_DWORD *)(v12 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x50456368uLL, 0LL);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1056));
    if ( *(_DWORD *)(v13 + 504) == 3 )
      *(_DWORD *)(v13 + 504) = 2;
    v15 = (_QWORD *)(v7 + 4856);
    v16 = (KSPIN_LOCK *)(v7 + 1056);
    if ( (_QWORD *)*v15 == v15 )
    {
      KeReleaseSpinLock(v16, v14);
    }
    else
    {
      KeReleaseSpinLock(v16, v14);
      if ( (*(_DWORD *)(v7 + 1320) & 0x10) != 0 && !_InterlockedCompareExchange(v10 + 278, 1, 0) )
        sub_1C003187C(DeferredContext);
    }
    sub_1C00128FC(DeferredContext, v13);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1056));
    if ( (_QWORD *)*v15 != v15 )
    {
      sub_1C00117B0(v7);
      if ( (*(_DWORD *)(v7 + 1676) & 0x40) == 0 )
      {
        v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4784));
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v7 + 1096) + 440LL))(*(_QWORD *)(v7 + 1088));
        *(_DWORD *)(v7 + 1328) |= 0x400u;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4784), v18);
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1056), v17);
    v19 = DeferredContext[8];
    sub_1C00117B0(v19);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 4608));
    *(_DWORD *)(v19 + 4616) = 1;
    v21 = v20;
    sub_1C0012760(DeferredContext, SystemArgument1);
    v22 = DeferredContext[8];
    sub_1C00117B0(v22);
    *(_DWORD *)(v22 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 4608), v21);
    sub_1C0007950(SystemArgument2[2], (__int64)SystemArgument2);
    sub_1C0013100(SystemArgument2);
    if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) && v30 )
    {
      v31 = sub_1C003CD78();
      v24 = L"RHINTREP";
      v32 = v31 - v30;
      v25 = L"RHINTREP";
      v26 = 0x7FFFLL;
      do
      {
        if ( !*v25 )
          break;
        ++v25;
        --v26;
      }
      while ( v26 );
      v27 = -1073741811;
      if ( v26 )
      {
        v27 = 0;
        v28 = 2 * (0x7FFF - v26);
      }
      else
      {
        LODWORD(v24) = 0;
        v28 = 0;
      }
      if ( v27 >= 0 )
        sub_1C003B6B0((_DWORD)DeferredContext, (unsigned int)&v30, v23, (_DWORD)v24, v28);
    }
  }
  else
  {
    sub_1C0007950(SystemArgument2[2], (__int64)SystemArgument2);
    sub_1C0013100(SystemArgument2);
  }
}
