/*
 * XREFs of ??$SafeRelease@UIMruDataList@@@@YAXPEAPEAUIMruDataList@@@Z @ 0x180567A6C
 * Callers:
 *     ?_GetMRUObject@CBackPropSheetPage@@AEAAJPEAPEAUIMruDataList@@@Z @ 0x18056936C (-_GetMRUObject@CBackPropSheetPage@@AEAAJPEAPEAUIMruDataList@@@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x18056A720 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IMruDataList>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
