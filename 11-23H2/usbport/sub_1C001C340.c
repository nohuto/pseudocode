/*
 * XREFs of sub_1C001C340 @ 0x1C001C340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001440 @ 0x1C0001440 (sub_1C0001440.c)
 *     sub_1C00035C4 @ 0x1C00035C4 (sub_1C00035C4.c)
 *     sub_1C00079F0 @ 0x1C00079F0 (sub_1C00079F0.c)
 *     sub_1C0010D3C @ 0x1C0010D3C (sub_1C0010D3C.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C002CE64 @ 0x1C002CE64 (sub_1C002CE64.c)
 *     sub_1C003B6B0 @ 0x1C003B6B0 (sub_1C003B6B0.c)
 *     sub_1C003CD78 @ 0x1C003CD78 (sub_1C003CD78.c)
 */

void __fastcall sub_1C001C340(struct _KDPC *Dpc, _QWORD *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  unsigned int v5; // r14d
  ULONG_PTR v6; // rdi
  signed __int32 v7; // edx
  __int64 v8; // r8
  signed __int32 v9; // edx
  __int64 v10; // rcx
  KSPIN_LOCK *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(_QWORD, bool); // rax
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  ULONG_PTR v19; // rbx
  ULONG_PTR v20; // rbp
  KIRQL v21; // al
  KIRQL v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // r9d
  BOOLEAN v26; // al
  int *v27; // rbx
  BOOLEAN inserted; // r12
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // rdx
  int v36; // r8d
  const wchar_t *v37; // r9
  const wchar_t *v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  unsigned __int16 v41; // dx
  KIRQL v42; // [rsp+30h] [rbp-A8h]
  __int128 v43; // [rsp+50h] [rbp-88h] BYREF
  __int128 v44; // [rsp+60h] [rbp-78h] BYREF
  __int64 v45; // [rsp+70h] [rbp-68h] BYREF
  __int64 v46; // [rsp+78h] [rbp-60h]
  __int64 v47; // [rsp+80h] [rbp-58h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+88h] [rbp-50h] BYREF

  v45 = 0LL;
  v46 = 0LL;
  v5 = 0;
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) )
    v45 = sub_1C003CD78();
  v6 = DeferredContext[8];
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1884), 1u);
  v8 = DeferredContext[8];
  v9 = v7 + 1;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 726680681;
    *(_QWORD *)(v10 + 8) = DeferredContext;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = v9;
  }
  if ( dword_1C0049790 && dword_1C0049794 && (dword_1C0049798 & 0x100) != 0 )
  {
    v43 = xmmword_1C00443A0;
    sub_1C002CE64(136, (unsigned int)&v43, (_DWORD)DeferredContext, 0, "USBPORT DPC running ...");
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 2336));
  v11 = (KSPIN_LOCK *)(v6 + 2336);
  if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(v11);
    sub_1C0001440((__int64)DeferredContext);
    goto LABEL_24;
  }
  KeReleaseSpinLockFromDpcLevel(v11);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 4784));
  v12 = MEMORY[0xFFFFF78000000320];
  v13 = DeferredContext[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_QWORD *)(v14 + 16) = (unsigned int)v12;
    *(_QWORD *)(v14 + 24) = SHIDWORD(v12);
    *(_DWORD *)v14 = 1802257513;
    *(_QWORD *)(v14 + 8) = DeferredContext;
  }
  v15 = *(__int64 (__fastcall **)(_QWORD, bool))(*(_QWORD *)(v6 + 1096) + 720LL);
  if ( v15 )
    v5 = v15(*(_QWORD *)(v6 + 1088), (*(_DWORD *)(v6 + 1328) & 4) != 0);
  if ( (v5 & 1) != 0 || (v5 & 2) != 0 )
    *(_DWORD *)(v6 + 1328) &= ~0x400u;
  v16 = MEMORY[0xFFFFF78000000320];
  v17 = DeferredContext[8];
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_QWORD *)(v18 + 8) = v5;
    *(_QWORD *)(v18 + 16) = (unsigned int)v16;
    *(_QWORD *)(v18 + 24) = SHIDWORD(v16);
    *(_DWORD *)v18 = 1802847337;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v6 + 4784));
  sub_1C0001440((__int64)DeferredContext);
  if ( (v5 & 1) == 0 )
  {
LABEL_24:
    if ( (v5 & 2) == 0 )
      goto LABEL_26;
  }
  sub_1C0010D3C((__int64)DeferredContext);
LABEL_26:
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 4372));
  v19 = DeferredContext[8];
  v20 = v6 + 2544;
  if ( *(_DWORD *)v19 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F444648uLL, 0LL);
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 4608));
  *(_DWORD *)(v19 + 4616) = 1;
  v22 = v21;
  v42 = v21;
  if ( v6 != -2544LL )
    *(_DWORD *)(v6 + 2840) = 1;
  if ( *(_DWORD *)(v6 + 2560) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v6 + 2544, 0x63706458uLL, 0LL);
  v23 = DeferredContext[8];
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v24 = 828994392;
    *(_QWORD *)(v24 + 8) = v20;
    *(_QWORD *)(v24 + 16) = 0LL;
    *(_QWORD *)(v24 + 24) = 0LL;
  }
  v25 = *(_DWORD *)(v6 + 2860);
  switch ( v25 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
        || WatchdogInformation.DpcWatchdogCount >= 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(v6 + 2568), 0LL, 0LL);
      }
      else
      {
        v26 = KeInsertQueueDpc((PRKDPC)(v6 + 2632), 0LL, 0LL);
        v27 = (int *)DeferredContext[8];
        inserted = v26;
        sub_1C00117B0((ULONG_PTR)v27, *v27, 0x4F444648u);
        ++v27[1520];
      }
      if ( inserted )
      {
        v29 = DeferredContext[8];
        if ( *(_QWORD *)(v29 + 40) )
        {
          v30 = *(_QWORD *)(v29 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
          *(_DWORD *)v30 = 812929912;
          *(_QWORD *)(v30 + 8) = v20;
          *(_QWORD *)(v30 + 16) = 7LL;
          *(_QWORD *)(v30 + 24) = 2LL;
        }
        v31 = ((unsigned __int8)*(_DWORD *)(v6 + 2864) + 1) & 7;
        *(_DWORD *)(v6 + 2864) = v31;
        v31 *= 2LL;
        *(_DWORD *)(v20 + 8 * v31 + 324) = 7;
        *(_DWORD *)(v20 + 8 * v31 + 328) = *(_DWORD *)(v6 + 2860);
        *(_DWORD *)(v20 + 8 * v31 + 332) = 2;
        *(_DWORD *)(v6 + 2860) = 2;
      }
      else
      {
        sub_1C00035C4((__int64)DeferredContext, v6 + 2544, 9, 4);
      }
      goto LABEL_46;
    case 2:
    case 4:
    case 5:
    case 7:
      goto LABEL_45;
    case 3:
      v25 = 4;
LABEL_45:
      sub_1C00035C4((__int64)DeferredContext, v6 + 2544, 7, v25);
LABEL_46:
      v22 = v42;
      break;
    default:
      break;
  }
  *(_DWORD *)(v6 + 2840) = 0;
  v32 = DeferredContext[8];
  if ( *(_DWORD *)v32 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, DeferredContext[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v32 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v32 + 4608), v22);
  v33 = MEMORY[0xFFFFF78000000320];
  v34 = DeferredContext[8];
  if ( *(_QWORD *)(v34 + 40) )
  {
    v35 = *(_QWORD *)(v34 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
    *(_QWORD *)(v35 + 16) = (unsigned int)v33;
    *(_QWORD *)(v35 + 24) = SHIDWORD(v33);
    *(_DWORD *)v35 = 760235113;
    *(_QWORD *)(v35 + 8) = 0LL;
  }
  if ( dword_1C0049790 && dword_1C0049794 && (dword_1C0049798 & 0x100) != 0 )
  {
    v44 = xmmword_1C00443A0;
    sub_1C002CE64(137, (unsigned int)&v44, (_DWORD)DeferredContext, v5, "USBPORT DPC Completing");
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 1884));
  if ( _InterlockedDecrement((volatile signed __int32 *)(v6 + 1880)) == -1 )
    sub_1C00079F0((__int64)DeferredContext, (__int64 *)(v6 + 5840), 1);
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) && v45 )
  {
    v46 = sub_1C003CD78();
    v37 = L"ISRDPC";
    v47 = v46 - v45;
    v38 = L"ISRDPC";
    v39 = 0x7FFFLL;
    do
    {
      if ( !*v38 )
        break;
      ++v38;
      --v39;
    }
    while ( v39 );
    v40 = -1073741811;
    if ( v39 )
    {
      v40 = 0;
      v41 = 2 * (0x7FFF - v39);
    }
    else
    {
      LODWORD(v37) = 0;
      v41 = 0;
    }
    if ( v40 >= 0 )
      sub_1C003B6B0((_DWORD)DeferredContext, (unsigned int)&v45, v36, (_DWORD)v37, v41);
  }
}
