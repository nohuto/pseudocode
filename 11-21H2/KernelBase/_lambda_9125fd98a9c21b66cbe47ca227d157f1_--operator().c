/*
 * XREFs of _lambda_9125fd98a9c21b66cbe47ca227d157f1_::operator() @ 0x180117D14
 * Callers:
 *     AcquireStateLock @ 0x1801187F0 (AcquireStateLock.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1801180C8 (-Acquire@StateLock@@QEAAJII@Z.c)
 */

__int64 __fastcall lambda_9125fd98a9c21b66cbe47ca227d157f1_::operator()(__int64 a1)
{
  StateLock *v2; // rcx
  __int64 result; // rax
  int v4; // edi
  char *v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = **(StateLock ***)a1;
  if ( v2 )
  {
    v4 = StateLock::Acquire(v2, **(_DWORD **)(a1 + 8), **(_DWORD **)(a1 + 16));
    result = 2147942402LL;
    if ( v4 != -2147024894 )
    {
      if ( v4 >= 0 )
      {
        return 0LL;
      }
      else
      {
        v6 = **(_DWORD **)(a1 + 16);
        LODWORD(v5) = **(_DWORD **)(a1 + 8);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x37F,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)(unsigned int)v4,
          (unsigned __int64)"Acquire %u timeout %u",
          v5,
          v6);
        return (unsigned int)v4;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x379,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  return result;
}
