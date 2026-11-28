/*
 * XREFs of IsFolderTreeVisible @ 0x180646FB0
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18064C618 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     IsNavPaneVisible @ 0x18064705C (IsNavPaneVisible.c)
 */

__int64 __fastcall IsFolderTreeVisible(IUnknown *punk)
{
  unsigned int v2; // ebx
  HRESULT v3; // eax
  BOOL v4; // ecx
  BOOL value; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v2 = IsNavPaneVisible(punk);
  if ( v2
    && IUnknown_QueryService(
         punk,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v3 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ProperTreeExpandoSizer_MaxxedOut", &value);
    v4 = value;
    v2 = 0;
    if ( v3 < 0 )
      v4 = 0;
    value = v4;
    LOBYTE(v2) = !v4;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v2;
}
