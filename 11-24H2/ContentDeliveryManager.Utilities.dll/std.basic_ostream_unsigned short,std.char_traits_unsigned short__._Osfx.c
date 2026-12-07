/*
 * XREFs of ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ
 * Callers:
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 * Callees:
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::basic_ostream<unsigned short>::_Osfx(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *(int *)(*(_QWORD *)a1 + 4LL);
  if ( !*(_DWORD *)(v2 + a1 + 16) && (*(_BYTE *)(v2 + a1 + 24) & 2) != 0 )
  {
    v3 = *(_QWORD *)(v2 + a1 + 72);
    try
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 104LL))(v3) == -1 )
      {
        std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4, 0);
      }
    }
    catch ( ... )
    {
    }
  }
}
