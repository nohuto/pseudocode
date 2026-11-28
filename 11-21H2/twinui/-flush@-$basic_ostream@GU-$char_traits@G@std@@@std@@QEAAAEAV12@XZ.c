/*
 * XREFs of ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ @ 0x180229B00
 * Callers:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18021AD9C (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18021AD9C (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18021BC20 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180228C88 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::basic_ostream<unsigned short>::flush(__int64 *a1)
{
  __int64 v2; // rcx
  std::ios_base *v3; // rcx
  __int64 *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  if ( *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72) )
  {
    std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v5, a1);
    if ( v6 )
    {
      v2 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2) == -1 )
      {
        v3 = (std::ios_base *)((char *)a1 + *(int *)(*a1 + 4));
        std::ios_base::clear(v3, *((_BYTE *)v3 + 16) | 4, 0);
      }
    }
    std::basic_ostream<unsigned short>::sentry::~sentry(&v5);
  }
  return a1;
}
