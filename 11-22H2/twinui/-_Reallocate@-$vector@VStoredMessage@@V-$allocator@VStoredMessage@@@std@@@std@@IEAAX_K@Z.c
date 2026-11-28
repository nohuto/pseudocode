/*
 * XREFs of ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x1803CC538
 * Callers:
 *     ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x1803CC6D0 (-_Reserve@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAVStoredMessage@@PEAV1@V?$allocator@VStoredMessage@@@std@@V1@@std@@YAPEAVStoredMessage@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VStoredMessage@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803C93FC (--$_Uninit_move@PEAVStoredMessage@@PEAV1@V-$allocator@VStoredMessage@@@std@@V1@@std@@YAPEAVStore.c)
 *     ??1StoredMessage@@QEAA@XZ @ 0x1803C95D8 (--1StoredMessage@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<StoredMessage>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  void *v4; // rbx
  HSTRING *v5; // r12
  HSTRING *v6; // rdi
  unsigned __int64 v7; // r15
  __int64 result; // rax
  void *v9; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = operator new(40 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<StoredMessage *,StoredMessage *,std::allocator<StoredMessage>,StoredMessage>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = (HSTRING *)a1[1];
  v6 = (HSTRING *)*a1;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * (((__int64)v5 - *a1) >> 3);
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      StoredMessage::~StoredMessage(v6);
      v6 += 5;
    }
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v4 + 40 * a2;
  result = 5 * v7;
  a1[1] = (__int64)v4 + 40 * v7;
  *a1 = (__int64)v4;
  return result;
}
