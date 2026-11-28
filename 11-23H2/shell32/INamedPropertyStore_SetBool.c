/*
 * XREFs of INamedPropertyStore_SetBool @ 0x1806467D0
 * Callers:
 *     ?_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028F604 (-_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180625B74 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall INamedPropertyStore_SetBool(__int64 a1, __int64 a2)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  v3 = 0LL;
  LOWORD(v3) = 11;
  WORD4(v3) = -1;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)a1 + 32LL))(a1, a2, &v3);
}
