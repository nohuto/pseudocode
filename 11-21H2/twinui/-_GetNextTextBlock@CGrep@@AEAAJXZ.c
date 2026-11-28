/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18030E7A8
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180308268 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x18030E020 (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x18030EE6C (-_InitializeTextMatchBuffer@CGrep@@AEAAXXZ.c)
 */

__int64 __fastcall CGrep::_GetNextTextBlock(CGrep *this)
{
  __int64 v2; // rcx
  int v3; // r11d
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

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
      if ( v4 < v5 )
        v5 = *((_QWORD *)this + 19);
      v6 = *((_QWORD *)this + 20) - v4;
      v7 = *((_QWORD *)this + 28);
      *((_QWORD *)this + 26) = v5;
      v8 = *((_QWORD *)this + 29);
      *((_QWORD *)this + 30) = v6;
      *((_QWORD *)this + 28) = v7 + 2 * v8;
      if ( v6 > 0xFFFFFFFF )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v9 = *(_QWORD *)this;
        v12 = v6;
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 40LL))(v9, &v12);
        if ( v3 >= 0 )
        {
          v10 = v12;
          *((_QWORD *)this + 19) += v12;
          *((_QWORD *)this + 29) = v10;
          CGrep::_InitializeTextMatchBuffer(this);
        }
      }
    }
  }
  return (unsigned int)v3;
}
