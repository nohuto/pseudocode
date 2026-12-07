/*
 * XREFs of ?_Reallocate@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEAUViewSizePair@@PEAU1@V?$allocator@UViewSizePair@@@std@@U1@@std@@YAPEAUViewSizePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UViewSizePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall std::vector<ViewSizePair>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  __int64 *v6; // r12
  __int64 *v7; // r14
  unsigned __int64 v8; // rsi
  __int64 result; // rax
  __int64 v10; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v5 = operator new(16 * a2), v4 = v5, (v10 = (__int64)v5) == 0) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    result = (__int64)std::_Uninit_move<ViewSizePair *,ViewSizePair *,std::allocator<ViewSizePair>,ViewSizePair>(
                        (_QWORD *)*a1,
                        (_QWORD *)a1[1],
                        v4);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  v6 = (__int64 *)a1[1];
  v7 = (__int64 *)*a1;
  v8 = (unsigned __int64)v6 - *a1;
  if ( *a1 )
  {
    while ( v7 != v6 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v7);
      v7 += 2;
    }
    result = operator delete(*a1);
  }
  a1[2] = (__int64)&v4[2 * a2];
  a1[1] = (__int64)v4 + (v8 & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = (__int64)v4;
  return result;
}
