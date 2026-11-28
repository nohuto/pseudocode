/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18029EA28
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18029A258 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x18029C150 (-QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x18029E184 (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x18029F1A4 (-_InitializeTextMatchBuffer@CGrep@@AEAAXXZ.c)
 */

__int64 __fastcall CGrep::_GetNextTextBlock(struct IQueryContinue **this)
{
  int ShouldContinue; // r10d
  struct IQueryContinue *v3; // rdx
  struct IQueryContinue *v4; // rax
  struct IQueryContinue *v5; // rcx
  unsigned __int64 v6; // r9
  struct IQueryContinue *v7; // rax
  struct IQueryContinue *v8; // rcx
  struct IQueryContinue *v9; // rax
  unsigned int v11; // [rsp+20h] [rbp-18h] BYREF

  ShouldContinue = QueryShouldContinue(this[1]);
  if ( ShouldContinue >= 0 )
  {
    ShouldContinue = CGrep::_EnsureChunkBufferCapacity((CGrep *)this);
    if ( ShouldContinue >= 0 )
    {
      v3 = this[19];
      v4 = this[27];
      v5 = this[29];
      if ( v3 < v4 )
        v4 = this[19];
      v6 = (char *)this[20] - (char *)v3;
      this[26] = v4;
      v7 = this[28];
      this[30] = (struct IQueryContinue *)v6;
      this[28] = (struct IQueryContinue *)((char *)v7 + 2 * (_QWORD)v5);
      if ( v6 > 0xFFFFFFFF )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v8 = *this;
        v11 = v6;
        ShouldContinue = ((__int64 (__fastcall *)(struct IQueryContinue *, unsigned int *))v8->lpVtbl[1].AddRef)(
                           v8,
                           &v11);
        if ( ShouldContinue >= 0 )
        {
          v9 = (struct IQueryContinue *)v11;
          this[19] = (struct IQueryContinue *)((char *)this[19] + v11);
          this[29] = v9;
          CGrep::_InitializeTextMatchBuffer((CGrep *)this);
        }
      }
    }
  }
  return (unsigned int)ShouldContinue;
}
