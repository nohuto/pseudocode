/*
 * XREFs of NtfsDeleteEncryptionContext @ 0x1C001B288
 * Callers:
 *     NtfsDeleteScb @ 0x1C0126830 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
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
    if ( qword_1C00A4268 )
    {
      LOBYTE(a2) = *(int *)(a1 + 192) < 0;
      qword_1C00A4268(a1 + 488, a2, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 96LL) + 224LL));
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 96LL) + 8848LL));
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
