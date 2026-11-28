/*
 * XREFs of sub_18005D9F8 @ 0x18005D9F8
 * Callers:
 *     sub_18005D480 @ 0x18005D480 (sub_18005D480.c)
 *     sub_18005D910 @ 0x18005D910 (sub_18005D910.c)
 * Callees:
 *     sub_18005DAFC @ 0x18005DAFC (sub_18005DAFC.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall sub_18005D9F8(__int64 a1, void (__fastcall *a2)(__int64))
{
  __int64 v4; // rdx
  __int64 v5; // rax

  while ( 1 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( !v4 )
      break;
    v5 = sub_18005DAFC(a1, *(_QWORD *)(v4 + 16));
    a2(v5);
  }
}
