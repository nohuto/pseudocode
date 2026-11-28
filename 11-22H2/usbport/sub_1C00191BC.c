/*
 * XREFs of sub_1C00191BC @ 0x1C00191BC
 * Callers:
 *     sub_1C0018E70 @ 0x1C0018E70 (sub_1C0018E70.c)
 *     sub_1C00190F8 @ 0x1C00190F8 (sub_1C00190F8.c)
 *     sub_1C00349F0 @ 0x1C00349F0 (sub_1C00349F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C00191BC(__int64 a1, __int64 a2)
{
  if ( byte_1C00497AC )
    return ((__int64 (__fastcall *)(__int64, __int64, __int64))qword_1C0049600)(a1, a2, 4LL);
  else
    return 0LL;
}
