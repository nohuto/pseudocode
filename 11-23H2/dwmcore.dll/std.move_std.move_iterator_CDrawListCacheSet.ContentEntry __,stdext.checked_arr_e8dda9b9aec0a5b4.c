/*
 * XREFs of ??$move@V?$move_iterator@PEAUContentEntry@CDrawListCacheSet@@@std@@V?$checked_array_iterator@PEAUContentEntry@CDrawListCacheSet@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUContentEntry@CDrawListCacheSet@@@stdext@@V?$move_iterator@PEAUContentEntry@CDrawListCacheSet@@@0@0V12@@Z
 * Callers:
 *     ?clear_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 */

__int64 __fastcall std::move<std::move_iterator<CDrawListCacheSet::ContentEntry *>,stdext::checked_array_iterator<CDrawListCacheSet::ContentEntry *>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 *v8; // rsi
  signed __int64 v10; // r8
  _QWORD *v12; // r14
  __int64 v13; // r12
  __int64 v14; // rdi
  __int64 v15; // rax
  volatile signed __int32 *v16; // rcx
  __int64 result; // rax
  __int64 v18; // xmm1_8

  v8 = a4 + 2;
  v10 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)a3 - a2) >> 3);
  if ( v10 >= 0 )
  {
    if ( v10 <= 0 || a4[1] - *v8 >= (unsigned __int64)v10 )
    {
      goto LABEL_4;
    }
LABEL_11:
    _invalid_parameter_noinfo_noreturn();
  }
  if ( *v8 < (unsigned __int64)-v10 )
  {
    goto LABEL_11;
  }
LABEL_4:
  v12 = (_QWORD *)(a2 + 16);
  v13 = *a4;
  v14 = *a4 + 24 * *v8;
  while ( v12 - 2 != a3 )
  {
    *(_DWORD *)v14 = *((_DWORD *)v12 - 4);
    *(_DWORD *)(v14 + 4) = *((_DWORD *)v12 - 3);
    *(_DWORD *)(v14 + 8) = *((_DWORD *)v12 - 2);
    v15 = *v12;
    *v12 = 0LL;
    v16 = *(volatile signed __int32 **)(v14 + 16);
    *(_QWORD *)(v14 + 16) = v15;
    if ( v16 )
    {
      CMILRefCountBaseT<IMILRefCount>::InternalRelease(v16);
    }
    v14 += 24LL;
    v12 += 3;
  }
  result = a1;
  *v8 = 0xAAAAAAAAAAAAAAABuLL * ((v14 - v13) >> 3);
  v18 = a4[2];
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v18;
  return result;
}
