/*
 * XREFs of ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ
 * Callers:
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 * Callees:
 *     ?clear@ios_base@std@@QEAAXH_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall std::basic_ostream<unsigned short>::_Osfx(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  std::ios_base *v4; // rcx

  v2 = *(int *)(*(_QWORD *)a1 + 4LL);
  if ( !*(_DWORD *)(v2 + a1 + 16) && (*(_BYTE *)(v2 + a1 + 24) & 2) != 0 )
  {
    v3 = *(_QWORD *)(v2 + a1 + 72);
    try
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 104LL))(v3) == -1 )
      {
        v4 = (std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
        std::ios_base::clear(v4, *((_BYTE *)v4 + 16) | 4, 0);
      }
    }
    catch ( ... )
    {
    }
  }
}
