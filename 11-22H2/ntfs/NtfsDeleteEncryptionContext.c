/*
 * XREFs of NtfsDeleteEncryptionContext @ 0x1C001BEB4
 * Callers:
 *     NtfsDeleteScb @ 0x1C0133CC0 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsDeleteEncryptionContext(__int64 a1, __int64 a2)
{
  PVOID *v2; // rdi
  _DWORD *v4; // r14
  int v5; // esi

  v2 = (PVOID *)(a1 + 488);
  if ( *(_QWORD *)(a1 + 488) )
  {
    v4 = (_DWORD *)(a1 + 192);
    v5 = *(_DWORD *)(a1 + 192) >> 31;
    if ( qword_1C00A8250 )
    {
      LOBYTE(a2) = *(int *)(a1 + 192) < 0;
      qword_1C00A8250(a1 + 488, a2, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 96LL) + 224LL));
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 96LL) + 8864LL));
    }
    if ( (_BYTE)v5 )
      ClearFlagInterlocked(v4, 0x80000000);
    if ( *v2 )
    {
      ExFreePoolWithTag(*v2, 0);
      *v2 = 0LL;
    }
  }
  *(_DWORD *)(a1 + 500) = 0;
}
