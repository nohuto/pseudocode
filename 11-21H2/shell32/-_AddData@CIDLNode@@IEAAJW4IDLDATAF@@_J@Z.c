/*
 * XREFs of ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x1802DF814
 * Callers:
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1802D899C (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLNode::_AddData(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rax

  v5 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *(_OWORD *)(v5 + 8) = 0LL;
    *((_DWORD *)v5 + 2) = 1;
    *((_QWORD *)v5 + 2) = a3;
    *(_QWORD *)v5 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = v5;
  }
  return v5 == 0LL ? 0x80004005 : 0;
}
