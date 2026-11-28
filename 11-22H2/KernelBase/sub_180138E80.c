/*
 * XREFs of sub_180138E80 @ 0x180138E80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall sub_180138E80(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = dword_180381434;
  dword_180381434 = *(_DWORD *)(a2 + 16);
  if ( v2 != dword_180381434 )
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 16LL))(a1, 0LL, a2);
  return 1;
}
