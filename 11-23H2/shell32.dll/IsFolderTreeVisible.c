/*
 * XREFs of IsFolderTreeVisible
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsNavPaneVisible
 */

_BOOL8 __fastcall IsFolderTreeVisible(IUnknown *punk, __int64 a2, __int64 a3, const struct _GUID *a4)
{
  BOOL v5; // ebx
  HRESULT v6; // eax
  BOOL v7; // ecx
  BOOL value; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v5 = IsNavPaneVisible(punk, a2, a3, a4);
  if ( v5
    && IUnknown_QueryService(
         punk,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ProperTreeExpandoSizer_MaxxedOut", &value);
    v7 = value;
    v5 = 0;
    if ( v6 < 0 )
    {
      v7 = 0;
    }
    value = v7;
    LOBYTE(v5) = !v7;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v5;
}
