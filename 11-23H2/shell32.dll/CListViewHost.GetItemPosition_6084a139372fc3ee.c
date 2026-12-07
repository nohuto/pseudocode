/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z
 * Callers:
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z
 *     _lambda_10ee1d75b816bd8b79df0a6c565a4d14_::operator()
 *     _lambda_b54d890229303f020ea9fd3874d7dd12_::operator()
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, const struct tagLCITEM *a2, struct tagPOINT *a3)
{
  int v5; // ebx
  unsigned int v6; // eax
  tagLVITEMINDEX v8; // [rsp+30h] [rbp+8h] BYREF

  v5 = -2147467259;
  v6 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v6 != -1 )
  {
    v5 = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 72), v6, &v8);
    if ( v5 >= 0 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, tagLVITEMINDEX, struct tagPOINT *))(**((_QWORD **)this + 103)
                                                                                                + 360LL))(
                             *((_QWORD *)this + 103),
                             v8,
                             a3);
    }
  }
  return (unsigned int)v5;
}
