/*
 * XREFs of ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18013ED40
 * Callers:
 *     _lambda_cb16bad1d80489b6a7452927edf917a9_::operator() @ 0x18013DFF4 (_lambda_cb16bad1d80489b6a7452927edf917a9_--operator().c)
 * Callees:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18001FCA8 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x1800A8658 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x1800F87A0 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Release@StateLock@@QEAAJXZ @ 0x180112674 (-Release@StateLock@@QEAAJXZ.c)
 */

__int64 __fastcall StateLock::Unregister(StateSpace *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  StateLock *v6; // rbp
  int v7; // eax
  int v8; // edi
  const char *v9; // rax
  __int64 v10; // rdx
  char *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  P = 0LL;
  v4 = StateLock::Create(a1, (struct _HSTATE_LOCK **)&P);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4E,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)"Create",
      v11);
    return (unsigned int)v4;
  }
  v6 = (StateLock *)P;
  v7 = StateLock::Acquire((StateLock *)P, 3, a2);
  v8 = v7;
  if ( v7 != -2147024894 )
  {
    if ( v7 < 0 )
    {
      v9 = "Acquire %u";
      v10 = 91LL;
LABEL_8:
      LODWORD(v11) = a2;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v10,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)(unsigned int)v8,
        (unsigned __int64)v9,
        v11);
      v3 = v8;
      goto LABEL_9;
    }
    v8 = StateLock::Release(v6);
    if ( v8 < 0 )
    {
      v9 = "Release %u";
      v10 = 92LL;
      goto LABEL_8;
    }
  }
LABEL_9:
  StateLock::Close((StateLock *)P);
  return v3;
}
