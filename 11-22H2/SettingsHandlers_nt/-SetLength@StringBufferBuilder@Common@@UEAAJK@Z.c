/*
 * XREFs of ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180259270
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1802593B4 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x1802594A0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall Common::StringBufferBuilder::SetLength(Common::StringBufferBuilder *this, unsigned int a2)
{
  unsigned int v3; // edi
  Common::StringBuffer *v4; // rcx
  int v5; // r10d
  unsigned int v6; // r9d
  unsigned int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  v4 = (Common::StringBuffer *)*((_QWORD *)this + 2);
  v5 = *((_DWORD *)v4 + 4);
  v6 = v5 - 1;
  if ( a2 <= ((v5 - 1) & (unsigned int)-(v5 != 0)) )
    goto LABEL_11;
  if ( v5 )
  {
    v7 = 2 * v6;
    if ( v6 > 0x7FFFFFFF )
      goto LABEL_8;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 >= a2 && v7 <= 0x3FFFFFFF )
    a2 = v7;
LABEL_8:
  v8 = Common::StringBuffer::SetCapacity(v4, a2);
  if ( v8 < 0 )
  {
    v9 = 314LL;
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
LABEL_11:
  v8 = Common::StringBuffer::SetLength(*((Common::StringBuffer **)this + 2), v3);
  if ( v8 < 0 )
  {
    v9 = 316LL;
    goto LABEL_10;
  }
  return 0LL;
}
