/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802D888C
 * Callers:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1802D9468 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1802DF7D0 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1802D2BFC (--1CIDLNode@@QEAA@XZ.c)
 */

LPVOID *__fastcall CIDLTree::`scalar deleting destructor'(LPVOID *this)
{
  CIDLNode::~CIDLNode(this);
  operator delete(this);
  return this;
}
