/*
 * XREFs of ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x1802591D8
 * Callers:
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180259070 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x1802590E4 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuilder::InsertChars(
        Common::StringBuilder *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = a4;
  v6 = a2;
  v8 = Common::StringBuilder::Insert(this, a2, a4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    memcpy_0((void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v6), a3, 2 * v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x79,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
