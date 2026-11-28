/*
 * XREFs of ??$SafeRelease@UIHlinkBrowseContext@@@@YAXPEAPEAUIHlinkBrowseContext@@@Z @ 0x180053848
 * Callers:
 *     ??1CTravelEntry@@IEAA@XZ @ 0x180052F30 (--1CTravelEntry@@IEAA@XZ.c)
 *     ?_Reset@CTravelEntry@@IEAAXXZ @ 0x1800537D4 (-_Reset@CTravelEntry@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IHlinkBrowseContext>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
