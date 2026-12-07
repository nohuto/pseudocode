/*
 * XREFs of ?GetItemIndex@CDefView@@UEAAHPEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     _lambda_7bf2cb3654aabaa9a959f27402b17031_::operator()
 * Callees:
 *     ??1?$unique_struct@UtagLCITEM@@P6AXPEAU1@@_E$1?ClearLCITEM@details@wil@@YAX0@ZP6AX0@_E$1?InitLCITEM@34@YAX0@Z@wil@@QEAA@XZ
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetItemIndex(IShellFolder **this, const ITEMIDLIST *a2)
{
  unsigned int v2; // ebx
  struct tagLCITEM *v3; // rdx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  v2 = -1;
  v5 = 0LL;
  v6 = -1;
  if ( (int)CDefView::_FindItemAndIndex(this - 55, a2, (struct tagLCITEM *)&v5) >= 0 )
  {
    v2 = v6;
  }
  __1__unique_struct_UtagLCITEM__P6AXPEAU1___E_1_ClearLCITEM_details_wil__YAX0_ZP6AX0__E_1_InitLCITEM_34_YAX0_Z_wil__QEAA_XZ(
    (wil::details *)&v5,
    v3);
  return v2;
}
