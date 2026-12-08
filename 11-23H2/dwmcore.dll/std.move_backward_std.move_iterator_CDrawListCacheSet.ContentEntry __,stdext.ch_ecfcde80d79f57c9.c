/*
 * XREFs of ??$move_backward@V?$move_iterator@PEAUContentEntry@CDrawListCacheSet@@@std@@V?$checked_array_iterator@PEAUContentEntry@CDrawListCacheSet@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUContentEntry@CDrawListCacheSet@@@stdext@@V?$move_iterator@PEAUContentEntry@CDrawListCacheSet@@@0@0V12@@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUContentEntry@CDrawListCacheSet@@_K0@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 */

__int64 __fastcall std::move_backward<std::move_iterator<CDrawListCacheSet::ContentEntry *>,stdext::checked_array_iterator<CDrawListCacheSet::ContentEntry *>>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 *v8; // rsi
  __int64 v11; // rdx
  _QWORD *v12; // r14
  __int64 v13; // r12
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rax
  volatile signed __int32 *v17; // rcx
  __int64 result; // rax
  __int64 v19; // xmm1_8

  v8 = a4 + 2;
  v11 = 0x5555555555555555LL * ((a3 - (__int64)a2) >> 3);
  if ( v11 < 0 )
  {
    if ( *v8 >= (unsigned __int64)-v11 )
    {
      goto LABEL_3;
    }
LABEL_9:
    _invalid_parameter_noinfo_noreturn();
  }
  if ( v11 > 0 && a4[1] - *v8 < (unsigned __int64)v11 )
  {
    goto LABEL_9;
  }
LABEL_3:
  v12 = (_QWORD *)(a3 + 16);
  v13 = *a4;
  v14 = *a4 + 24 * *v8;
  while ( a2 != v12 - 2 )
  {
    v15 = *((_DWORD *)v12 - 10);
    v12 -= 3;
    v14 -= 24LL;
    *(_DWORD *)v14 = v15;
    *(_DWORD *)(v14 + 4) = *((_DWORD *)v12 - 3);
    *(_DWORD *)(v14 + 8) = *((_DWORD *)v12 - 2);
    v16 = *v12;
    *v12 = 0LL;
    v17 = *(volatile signed __int32 **)(v14 + 16);
    *(_QWORD *)(v14 + 16) = v16;
    if ( v17 )
    {
      CMILRefCountBaseT<IMILRefCount>::InternalRelease(v17);
    }
  }
  result = a1;
  *v8 = 0xAAAAAAAAAAAAAAABuLL * ((v14 - v13) >> 3);
  v19 = a4[2];
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v19;
  return result;
}
