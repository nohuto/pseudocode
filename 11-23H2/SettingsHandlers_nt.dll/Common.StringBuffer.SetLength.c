/*
 * XREFs of ?SetLength@StringBuffer@Common@@QEAAJK@Z
 * Callers:
 *     ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z
 */

__int64 __fastcall Common::StringBuffer::SetLength(Common::StringBuffer *this, unsigned int a2)
{
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  if ( a2 <= ((*((_DWORD *)this + 4) - 1) & (unsigned int)-(*((_DWORD *)this + 4) != 0))
    || (v4 = Common::StringBuffer::SetCapacity((void **)this, a2), v5 = v4, v4 >= 0) )
  {
    *(_DWORD *)this = v3;
    if ( (_DWORD)v3 )
    {
      *(_WORD *)(*((_QWORD *)this + 1) + 2 * v3) = 0;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      464LL,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
