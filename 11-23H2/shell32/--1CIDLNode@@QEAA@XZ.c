/*
 * XREFs of ??1CIDLNode@@QEAA@XZ @ 0x18032ACA8
 * Callers:
 *     ??1CIDLTree@@QEAA@XZ @ 0x18032AD40 (--1CIDLTree@@QEAA@XZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18032B048 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x18032B14C (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x1804BC9AC (--1CResultsFolder@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x18032BF80 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18032BFE4 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1803317A4 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 */

void __fastcall CIDLNode::~CIDLNode(LPVOID *this)
{
  LPVOID v2; // rcx
  char *v3; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  CoTaskMemFree(this[1]);
  v2 = this[2];
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (char *)(this + 5);
  v4 = 0LL;
  while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&v3) )
    CLinkedWalk<CIDLData>::Delete(&v3);
  v3 = (char *)(this + 4);
  v4 = 0LL;
  while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&v3) )
    CLinkedWalk<CIDLNode>::Delete(&v3);
}
