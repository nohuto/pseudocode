/*
 * XREFs of ??$SafeRelease@UIMultiValueCollection@@@@YAXPEAPEAUIMultiValueCollection@@@Z @ 0x1800B0D7C
 * Callers:
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x1800B0D14 (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x1804AF620 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IMultiValueCollection>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
