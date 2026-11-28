/*
 * XREFs of ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18022F510
 * Callers:
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18022F478 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StringBuilder::InsertChars(
        Common::StringBuilder *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v5; // rbp
  __int64 v7; // rsi
  unsigned int v8; // edi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a4;
  v7 = a2;
  v8 = **((_DWORD **)this + 1);
  if ( a2 > v8 )
  {
    v9 = -2147024809;
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x79,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v9);
    return v9;
  }
  if ( v8 > ~a4 )
  {
    v9 = -2147024362;
    v10 = 263LL;
    v11 = 2147942934LL;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v11);
    goto LABEL_10;
  }
  if ( v8 + a4 > 0x3FFFFFFF )
  {
    v9 = -2147023613;
    goto LABEL_10;
  }
  v12 = (**(__int64 (__fastcall ***)(Common::StringBuilder *))this)(this);
  v9 = v12;
  if ( v12 < 0 )
  {
    v11 = (unsigned int)v12;
    v10 = 269LL;
    goto LABEL_9;
  }
  if ( (_DWORD)v7 != v8 )
    memmove_0(
      (void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2LL * (unsigned int)(v7 + v5)),
      (const void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v7),
      2LL * (v8 - (unsigned int)v7));
  memcpy_0((void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v7), a3, 2 * v5);
  return 0LL;
}
