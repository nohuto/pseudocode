/*
 * XREFs of IppReassemblyTimeout @ 0x1C018EF44
 * Callers:
 *     IppTimeout @ 0x1C006AC60 (IppTimeout.c)
 * Callees:
 *     TtFireTimerEx @ 0x1C006B9A4 (TtFireTimerEx.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppDeleteReassembly @ 0x1C018E718 (IppDeleteReassembly.c)
 *     IppRemoveReassembly @ 0x1C018F1AC (IppRemoveReassembly.c)
 *     IppDeleteFragmentGroup @ 0x1C01932A0 (IppDeleteFragmentGroup.c)
 */

PVOID *__fastcall IppReassemblyTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // r15
  int v5; // eax
  __int128 *v6; // r14
  int v7; // esi
  __int128 *v8; // rdx
  KSPIN_LOCK *v9; // rbx
  PVOID *v10; // rax
  PVOID *v11; // rbx
  PVOID *result; // rax
  __int64 v13; // rax
  PVOID P; // [rsp+20h] [rbp-20h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-18h]
  __int128 v16; // [rsp+30h] [rbp-10h] BYREF

  p_P = &P;
  v3 = a1 + 22320;
  P = &P;
  v16 = 0LL;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22320));
  v5 = TtFireTimerEx(*(_QWORD *)(v3 + 88), a2, (__int64 *)&v16);
  v6 = (__int128 *)v16;
  v7 = v5;
  while ( v6 != &v16 )
  {
    v8 = v6;
    v9 = (KSPIN_LOCK *)v6 - 3;
    v6 = *(__int128 **)v6;
    *v8 = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
    IppRemoveReassembly(v3, v9);
    KeAcquireSpinLockAtDpcLevel(v9 + 6);
    if ( *((_DWORD *)v9 + 17) == 1 )
    {
      v9[7] = 0LL;
      *((_DWORD *)v9 + 17) = 2;
    }
    else
    {
      v10 = p_P;
      if ( *p_P != &P )
LABEL_16:
        __fastfail(3u);
      v9[1] = (KSPIN_LOCK)p_P;
      *v9 = (KSPIN_LOCK)&P;
      *v10 = v9;
      p_P = (PVOID *)v9;
      if ( *((_DWORD *)v9 + 16) == 1 )
        _InterlockedIncrement((volatile signed __int32 *)(v9[7] + 152));
    }
    KeReleaseSpinLockFromDpcLevel(v9 + 6);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
  while ( 1 )
  {
    v11 = (PVOID *)P;
    result = &P;
    if ( P == &P )
      break;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_16;
    v13 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_16;
    P = *(PVOID *)P;
    *(_QWORD *)(v13 + 8) = &P;
    if ( *((_DWORD *)v11 + 16) == 1 )
    {
      (*(void (__fastcall **)(PVOID *))(a1 + 224))(v11);
      IppDereferenceInterface(v11[7]);
      IppDeleteReassembly(v11);
    }
    else
    {
      IppDeleteFragmentGroup(v11);
    }
  }
  if ( v7 )
  {
    *(_DWORD *)(a1 + 22860) += v7;
    IppTimerProtocolTimersProcessed += v7;
  }
  return result;
}
