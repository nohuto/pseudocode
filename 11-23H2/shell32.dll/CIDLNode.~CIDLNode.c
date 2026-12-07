/*
 * XREFs of ??1CIDLNode@@QEAA@XZ
 * Callers:
 *     ??1CIDLTree@@QEAA@XZ
 *     ??1CResultsFolder@@EEAA@XZ
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z
 *     ??_GCIDLTree@@QEAAPEAXI@Z
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CIDLNode::~CIDLNode(LPVOID *this)
{
  LPVOID v2; // rcx
  int v3; // eax
  int v4; // eax
  __int64 **v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  CoTaskMemFree(this[1]);
  v2 = this[2];
  if ( v2 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v5 = (__int64 **)(this + 5);
  v6 = 0LL;
  while ( 1 )
  {
    LOBYTE(v3) = CLinkedWalk<CIDLNode>::Step(&v5);
    if ( !v3 )
    {
      break;
    }
    CLinkedWalk<CIDLData>::Delete((__int64)&v5);
  }
  v5 = (__int64 **)(this + 4);
  v6 = 0LL;
  while ( 1 )
  {
    LOBYTE(v4) = CLinkedWalk<CIDLNode>::Step(&v5);
    if ( !v4 )
    {
      break;
    }
    CLinkedWalk<CIDLNode>::Delete((char ***)&v5);
  }
}
