/*
 * XREFs of IppDereferenceLocalAddressIdentifier @ 0x1C00A7018
 * Callers:
 *     IppCreateLocalAddress @ 0x1C008E1B8 (IppCreateLocalAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceLocalAddressIdentifier(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // bp
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  ULONG v8; // edx
  __int64 v9; // rax

  v2 = (KSPIN_LOCK *)(a1 + 680);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 680));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), 0xFFFFFFFF) == 1 )
  {
    v6 = *(_QWORD *)(a2 + 16);
    if ( *(_QWORD *)(v6 + 8) != a2 + 16 || (v7 = *(_QWORD **)(a2 + 24), *v7 != a2 + 16) )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    v8 = 1767978057;
    v9 = *(_QWORD *)(a1 + 40);
    --*(_DWORD *)(a1 + 704);
    if ( *(_WORD *)(v9 + 28) != 2 )
      v8 = 1767978569;
    ExFreePoolWithTag((PVOID)a2, v8);
  }
  KeReleaseSpinLock(v2, v5);
}
