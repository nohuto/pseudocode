/*
 * XREFs of IsNavPaneVisible @ 0x18064705C
 * Callers:
 *     IsFolderTreeVisible @ 0x180646FB0 (IsFolderTreeVisible.c)
 * Callees:
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x180017350 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsNavPaneVisible(struct IUnknown *a1, __int64 a2, __int64 a3, const struct _GUID *a4)
{
  BOOL v5; // ebx
  HRESULT v6; // eax
  BOOL v7; // ecx
  struct _GUID v9; // [rsp+30h] [rbp-10h] BYREF
  BOOL value; // [rsp+68h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF

  v5 = 0;
  v9 = EP_NavPane;
  if ( (int)CanShowPaneAux(L"PageSpaceControlSizer_Visible", &GUID_NULL, &v9, a4, a1, (int *)&ppvOut) >= 0 )
    v5 = (((unsigned int)ppvOut >> 1) & 1) == 0;
  value = v5;
  if ( v5
    && IUnknown_QueryService(
         a1,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PageSpaceControlSizer_Visible", &value);
    v7 = value;
    if ( v6 < 0 )
      v7 = 1;
    value = v7;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return value;
}
