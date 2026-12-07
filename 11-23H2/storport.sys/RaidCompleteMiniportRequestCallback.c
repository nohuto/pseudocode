/*
 * XREFs of RaidCompleteMiniportRequestCallback
 * Callers:
 *     StorPurgeEventQueue
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DbgGetAddressLongFromXrb
 *     DbgLogRequest
 *     RaidAdapterPoFxIdleComponentFromMiniport
 */

char __fastcall RaidCompleteMiniportRequestCallback(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        void (__fastcall *a5)(__int64, _QWORD, __int64))
{
  char result; // al
  __int64 *v10; // rdi
  unsigned int AddressLongFromXrb; // eax
  __int64 v12; // r8

  result = *(_BYTE *)(a4 - 32) & 0x1C;
  if ( result == 12 )
  {
    v10 = (__int64 *)(a4 + 168);
    if ( (qword_1C0093468 & 0x40) != 0 )
    {
      AddressLongFromXrb = DbgGetAddressLongFromXrb(a4 - 48);
      DbgLogRequest(*v10, 13, *(_QWORD *)(a4 + 112), AddressLongFromXrb, *(_QWORD *)(a4 + 120), v12, 0LL);
    }
    if ( (*(_BYTE *)(a4 - 31) & 1) != 0 )
    {
      RaidAdapterPoFxIdleComponentFromMiniport(*v10, *(_DWORD *)(a4 + 700));
      *(_BYTE *)(a4 - 31) &= ~1u;
    }
    a5(a1, a3, a4);
    *(_BYTE *)(*(_QWORD *)(a4 + 120) + 3LL) = a2;
    return (*(__int64 (__fastcall **)(__int64))(a4 + 608))(a4 - 48);
  }
  return result;
}
