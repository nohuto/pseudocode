/*
 * XREFs of ??_GCCopyMoveToEnumeration@@QEAAPEAXI@Z @ 0x180541F7C
 * Callers:
 *     ?Release@CCopyMoveToEnumeration@@UEAAKXZ @ 0x180543CE0 (-Release@CCopyMoveToEnumeration@@UEAAKXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1804921C8 (--$_Destroy_range@V-$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV-$all.c)
 */

CCopyMoveToEnumeration *__fastcall CCopyMoveToEnumeration::`scalar deleting destructor'(CCopyMoveToEnumeration *this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<ShellItemData>>(v2, *((__int64 **)this + 5));
    std::_Deallocate<16,0>(
      *((void **)this + 4),
      (*((_QWORD *)this + 6) - *((_QWORD *)this + 4)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  operator delete(this);
  return this;
}
