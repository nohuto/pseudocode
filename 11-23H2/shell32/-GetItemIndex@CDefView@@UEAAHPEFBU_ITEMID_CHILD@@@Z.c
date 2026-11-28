/*
 * XREFs of ?GetItemIndex@CDefView@@UEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18036D770
 * Callers:
 *     _lambda_7bf2cb3654aabaa9a959f27402b17031_::operator() @ 0x180119BA4 (_lambda_7bf2cb3654aabaa9a959f27402b17031_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$unique_struct@UtagLCITEM@@P6AXPEAU1@@_E$1?ClearLCITEM@details@wil@@YAX0@ZP6AX0@_E$1?InitLCITEM@34@YAX0@Z@wil@@QEAA@XZ @ 0x180119790 (--1-$unique_struct@UtagLCITEM@@P6AXPEAU1@@_E$1-ClearLCITEM@details@wil@@YAX0@ZP6AX0@_E$1-InitLCI.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18037CCB0 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetItemIndex(CDefView *this, const struct _ITEMID_CHILD *a2)
{
  unsigned int v2; // ebx
  struct tagLCITEM *v3; // rdx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  v2 = -1;
  v5 = 0LL;
  v6 = -1;
  if ( (int)CDefView::_FindItemAndIndex((CDefView *)((char *)this - 440), a2, (struct tagLCITEM *)&v5) >= 0 )
    v2 = v6;
  __1__unique_struct_UtagLCITEM__P6AXPEAU1___E_1_ClearLCITEM_details_wil__YAX0_ZP6AX0__E_1_InitLCITEM_34_YAX0_Z_wil__QEAA_XZ(
    (wil::details *)&v5,
    v3);
  return v2;
}
