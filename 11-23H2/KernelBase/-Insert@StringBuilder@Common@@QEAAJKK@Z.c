/*
 * XREFs of ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x18000F5F4
 * Callers:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18000F580 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StringBuilder::Insert(Common::StringBuilder *this, unsigned int a2, int a3)
{
  __int64 v4; // rdi
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // esi
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  v6 = **((_DWORD **)this + 1);
  if ( a2 > v6 )
    return 2147942487LL;
  if ( v6 > ~a3 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x107,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)0x80070216LL,
      v10);
    return 2147942934LL;
  }
  else if ( v6 + a3 > 0x3FFFFFFF )
  {
    return 2147943683LL;
  }
  else
  {
    v7 = (**(__int64 (__fastcall ***)(Common::StringBuilder *))this)(this);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10D,
        (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
        (const char *)(unsigned int)v7,
        v10);
      return v8;
    }
    else
    {
      if ( (_DWORD)v4 != v6 )
        memmove_0(
          (void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2LL * (unsigned int)(v4 + a3)),
          (const void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v4),
          2LL * (v6 - (unsigned int)v4));
      return 0LL;
    }
  }
}
