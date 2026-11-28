/*
 * XREFs of sub_1C001D620 @ 0x1C001D620
 * Callers:
 *     sub_1C001D600 @ 0x1C001D600 (sub_1C001D600.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C003B6B0 @ 0x1C003B6B0 (sub_1C003B6B0.c)
 *     sub_1C003CD78 @ 0x1C003CD78 (sub_1C003CD78.c)
 */

void __fastcall sub_1C001D620(struct _KDPC *Dpc, _QWORD *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  ULONG_PTR v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rbx
  KSPIN_LOCK *v8; // rsi
  KIRQL v9; // al
  _QWORD *v10; // rbx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  struct _KEVENT *v13; // rbp
  __int64 v14; // rbx
  KIRQL v15; // r14
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  int v18; // r8d
  const wchar_t *v19; // r9
  const wchar_t *v20; // rcx
  __int64 v21; // rdx
  int v22; // ecx
  unsigned __int16 v23; // ax
  __int64 v24; // [rsp+48h] [rbp-50h] BYREF
  __int64 v25; // [rsp+50h] [rbp-48h]
  __int64 v26; // [rsp+58h] [rbp-40h]

  v24 = 0LL;
  v25 = 0LL;
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) )
    v24 = sub_1C003CD78();
  v5 = DeferredContext[8];
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v5 + 1880))
    || !KeInsertQueueDpc((PRKDPC)(v5 + 4720), 0LL, (PVOID)1) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 1880));
  }
  v6 = _InterlockedExchange64((volatile __int64 *)(v5 + 5232), 0LL);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  v8 = (KSPIN_LOCK *)(v7 + 512);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 512));
  v10 = (_QWORD *)(v7 + 528);
  v11 = (_QWORD *)*v10;
  if ( (_QWORD *)*v10 != v10 )
  {
    while ( 1 )
    {
      v12 = v11[4];
      if ( v12 == v6 )
      {
        if ( v12 )
          break;
      }
      v11 = (_QWORD *)*v11;
      if ( v11 == v10 )
        goto LABEL_11;
    }
    v11[4] = 0LL;
    *((_BYTE *)v11 + 49) = 1;
  }
LABEL_11:
  KeReleaseSpinLock(v8, v9);
  v13 = 0LL;
  v14 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 512));
  if ( v6 == v14 + 552 )
  {
    --*(_DWORD *)(v14 + 544);
  }
  else
  {
    v16 = *(_QWORD *)v6;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || (v17 = *(_QWORD **)(v6 + 8), *v17 != v6) )
      __fastfail(3u);
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    *(_QWORD *)v6 = 0LL;
    *(_QWORD *)(v6 + 8) = 0LL;
  }
  --*(_DWORD *)(v14 + 520);
  if ( *(_DWORD *)(v6 + 28) == 1836348225 && --*(_DWORD *)(v14 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v14 + 776), 1, 0);
  if ( !*(_DWORD *)(v14 + 520) )
    KeSetEvent((PRKEVENT)(v14 + 664), 1, 0);
  if ( *(_QWORD *)(v14 + 528) == v14 + 528 )
    v13 = (struct _KEVENT *)(v14 + 744);
  if ( *(_BYTE *)(v6 + 48) )
  {
    ExFreePoolWithTag((PVOID)v6, 0);
  }
  else if ( v6 != v14 + 552 )
  {
    *(_OWORD *)v6 = 0LL;
    *(_OWORD *)(v6 + 16) = 0LL;
    *(_OWORD *)(v6 + 32) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 512), v15);
  if ( v13 )
    KeSetEvent(v13, 1, 0);
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) && v24 )
  {
    v25 = sub_1C003CD78();
    v19 = L"SIMULATEDPC";
    v26 = v25 - v24;
    v20 = L"SIMULATEDPC";
    v21 = 0x7FFFLL;
    do
    {
      if ( !*v20 )
        break;
      ++v20;
      --v21;
    }
    while ( v21 );
    v22 = -1073741811;
    if ( v21 )
    {
      v22 = 0;
      v23 = 2 * (0x7FFF - v21);
    }
    else
    {
      LODWORD(v19) = 0;
      v23 = 0;
    }
    if ( v22 >= 0 )
      sub_1C003B6B0((_DWORD)DeferredContext, (unsigned int)&v24, v18, (_DWORD)v19, v23);
  }
}
