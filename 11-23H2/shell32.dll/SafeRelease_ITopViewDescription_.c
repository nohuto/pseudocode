/*
 * XREFs of ??$SafeRelease@UITopViewDescription@@@@YAXPEAPEAUITopViewDescription@@@Z
 * Callers:
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z
 *     ?DSA_ClearTopViewEntry@@YAHPEAUTOPVIEWENTRY@@PEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<ITopViewDescription>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
