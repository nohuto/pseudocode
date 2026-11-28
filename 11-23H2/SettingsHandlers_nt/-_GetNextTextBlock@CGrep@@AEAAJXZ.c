/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18021E014
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18021A078 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x18021D2D8 (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrep::_GetNextTextBlock(CGrep *this)
{
  __int64 v2; // rcx
  int v3; // r9d
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  _WORD *v13; // r8
  _WORD *v14; // rcx
  unsigned int v16; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 1);
  if ( v2 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2) )
  {
    return (unsigned int)-2147023673;
  }
  else
  {
    v3 = CGrep::_EnsureChunkBufferCapacity(this);
    if ( v3 >= 0 )
    {
      v4 = *((_QWORD *)this + 19);
      v5 = *((_QWORD *)this + 27);
      v6 = *((_QWORD *)this + 29);
      if ( v4 < v5 )
        v5 = *((_QWORD *)this + 19);
      v7 = *((_QWORD *)this + 20) - v4;
      *((_QWORD *)this + 26) = v5;
      v8 = *((_QWORD *)this + 28);
      *((_QWORD *)this + 30) = v7;
      *((_QWORD *)this + 28) = v8 + 2 * v6;
      if ( v7 > 0xFFFFFFFF )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v9 = *(_QWORD *)this;
        v16 = v7;
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 40LL))(v9, &v16);
        if ( v3 >= 0 )
        {
          v10 = *((_QWORD *)this + 26);
          v11 = v16;
          *((_QWORD *)this + 19) += v16;
          v12 = *((_QWORD *)this + 28);
          *((_QWORD *)this + 29) = v11;
          v13 = (_WORD *)(v12 - 2 * v10);
          *((_QWORD *)this + 31) = v13;
          *((_QWORD *)this + 32) = v10 + v11;
          v14 = &v13[v10 + v11];
          while ( v13 < v14 )
          {
            if ( !*v13 )
              *v13 = 32;
            ++v13;
          }
          *(_WORD *)(*((_QWORD *)this + 31) + 2LL * *((_QWORD *)this + 32)) = 0;
        }
      }
    }
  }
  return (unsigned int)v3;
}
