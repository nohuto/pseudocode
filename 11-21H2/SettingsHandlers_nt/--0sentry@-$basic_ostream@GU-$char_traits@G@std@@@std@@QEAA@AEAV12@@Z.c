/*
 * XREFs of ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18002C1E8
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180025684 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??$_Insert_string@GU?$char_traits@G@std@@_K@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@QEBG_K@Z @ 0x1801A99C0 (--$_Insert_string@GU-$char_traits@G@std@@_K@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::basic_ostream<unsigned short>::sentry::sentry(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool v6; // di
  __int64 v7; // rcx
  __int64 *v8; // rcx

  *(_QWORD *)a1 = a2;
  v4 = *a2;
  v5 = *(__int64 *)((char *)a2 + *(int *)(v4 + 4) + 72);
  v6 = 0;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v4 = *a2;
  }
  v7 = *(int *)(v4 + 4);
  if ( !*(_DWORD *)((char *)a2 + v7 + 16) )
  {
    v8 = *(__int64 **)((char *)a2 + v7 + 80);
    if ( !v8 || v8 == a2 )
    {
      v6 = 1;
    }
    else
    {
      std::basic_ostream<unsigned short>::flush();
      v6 = *(_DWORD *)((char *)a2 + *(int *)(*a2 + 4) + 16) == 0;
    }
  }
  *(_BYTE *)(a1 + 8) = v6;
  return a1;
}
