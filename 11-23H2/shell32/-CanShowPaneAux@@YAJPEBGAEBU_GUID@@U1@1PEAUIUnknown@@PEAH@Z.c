/*
 * XREFs of ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x180017350
 * Callers:
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x180017478 (-_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z.c)
 *     IsNavPaneVisible @ 0x18064705C (IsNavPaneVisible.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800174D4 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CanShowPaneAux(
        LPCWSTR propName,
        GUID *rguid2,
        struct _GUID *a3,
        const struct _GUID *a4,
        struct IUnknown *punk,
        int *a6)
{
  __int128 v6; // xmm0
  bool v9; // zf
  int v10; // eax
  void *ppvOut[2]; // [rsp+20h] [rbp-38h] BYREF
  BOOL value; // [rsp+30h] [rbp-28h] BYREF

  v6 = (__int128)*a3;
  value = 0;
  *(_OWORD *)ppvOut = v6;
  *a6 = 2;
  IUnknown_GetExplorerPaneState(punk, (struct _GUID *)ppvOut, (unsigned int *)&value);
  if ( (value & 0x20000) == 0
    && (IsEqualGUID(&GUID_NULL, rguid2) || !(unsigned int)SHWindowsPolicy(rguid2))
    && IUnknown_QueryService(
         punk,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], propName, &value) >= 0 )
    {
      v9 = !value;
      *a6 = 4;
      v10 = *a6;
      if ( !v9 )
        v10 = 12;
      *a6 = v10;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
  }
  return 0LL;
}
