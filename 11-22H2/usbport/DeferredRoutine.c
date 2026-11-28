/*
 * XREFs of DeferredRoutine @ 0x1C0012B50
 * Callers:
 *     sub_1C00158C0 @ 0x1C00158C0 (sub_1C00158C0.c)
 * Callees:
 *     sub_1C00079F0 @ 0x1C00079F0 (sub_1C00079F0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C003B6B0 @ 0x1C003B6B0 (sub_1C003B6B0.c)
 *     sub_1C003CD78 @ 0x1C003CD78 (sub_1C003CD78.c)
 */

void __fastcall DeferredRoutine(struct _KDPC *Dpc, char *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  __int64 v5; // rbp
  ULONG_PTR v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  KIRQL v9; // al
  _QWORD *v10; // r8
  PVOID *v11; // rdx
  KIRQL v12; // bl
  __int64 v13; // rdx
  __int64 v14; // rcx
  const wchar_t *v15; // r9
  const wchar_t *v16; // rax
  __int64 v17; // r8
  unsigned __int16 v18; // dx
  __int64 v19; // [rsp+40h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-30h]
  __int64 v21; // [rsp+50h] [rbp-28h]

  v19 = 0LL;
  v20 = 0LL;
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) )
    v19 = sub_1C003CD78();
  v5 = *((_QWORD *)DeferredContext + 3);
  v6 = *(_QWORD *)(v5 + 64);
  sub_1C00117B0(v6, *(_DWORD *)v6, 0x4F444648u);
  v7 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1297381729;
    *(_QWORD *)(v8 + 8) = v5;
    *(_QWORD *)(v8 + 16) = DeferredContext;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  sub_1C00117B0((ULONG_PTR)DeferredContext, *((_DWORD *)DeferredContext + 4), 0x4D49546Du);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4712));
  v10 = *(_QWORD **)DeferredContext;
  if ( *(char **)(*(_QWORD *)DeferredContext + 8LL) != DeferredContext
    || (v11 = (PVOID *)*((_QWORD *)DeferredContext + 1), *v11 != DeferredContext) )
  {
    __fastfail(3u);
  }
  *v11 = v10;
  v10[1] = v11;
  *(_QWORD *)DeferredContext = 0LL;
  *((_QWORD *)DeferredContext + 1) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4712), v9);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4704));
  (*((void (__fastcall **)(_QWORD, char *))DeferredContext + 27))(*(_QWORD *)(v6 + 1088), DeferredContext + 240);
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4704), v12);
  DeferredContext[208] = 0;
  sub_1C00079F0(*(_QWORD *)(v6 + 16), (__int64 *)DeferredContext + 20, 1);
  v14 = *((_QWORD *)DeferredContext + 29);
  if ( v14 )
  {
    LOBYTE(v13) = 1;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1C0049608)(v14, v13, 0LL, 0LL);
  }
  ExFreePoolWithTag(DeferredContext, 0x70627375u);
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) && v19 )
  {
    v20 = sub_1C003CD78();
    v15 = L"ASYNCTIMERDPC";
    v21 = v20 - v19;
    v16 = L"ASYNCTIMERDPC";
    v17 = 0x7FFFLL;
    do
    {
      if ( !*v16 )
        break;
      ++v16;
      --v17;
    }
    while ( v17 );
    if ( v17 )
    {
      v18 = 2 * (0x7FFF - v17);
    }
    else
    {
      LODWORD(v15) = 0;
      v18 = 0;
    }
    if ( v17 )
      sub_1C003B6B0(v5, (unsigned int)&v19, v17, (_DWORD)v15, v18);
  }
}
