/*
 * XREFs of ?_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z @ 0x1802DF9C4
 * Callers:
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1802E1184 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1802E1184 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 */

__int64 __fastcall CIDLNode::_BindToFolder(CIDLNode *this, const struct _ITEMID_CHILD *a2, struct IShellFolder **a3)
{
  __int64 result; // rax
  __int64 v7; // rcx

  result = CIDLNode::_InitSF(this);
  if ( (int)result >= 0 )
  {
    v7 = *((_QWORD *)this + 2);
    ++*(_DWORD *)this;
    return (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, GUID *, struct IShellFolder **))(*(_QWORD *)v7 + 40LL))(
             v7,
             a2,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             a3);
  }
  return result;
}
