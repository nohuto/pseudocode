/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x18032B93C
 * Callers:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x18032C5E8 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1803322F0 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x18032B498 (--1CIDLNode@@QEAA@XZ.c)
 */

LPVOID *__fastcall CIDLTree::`scalar deleting destructor'(LPVOID *this)
{
  CIDLNode::~CIDLNode(this);
  operator delete(this);
  return this;
}
