/*
 * XREFs of ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x1802AB80C
 * Callers:
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x1802AAD30 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x1802AB910 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800432C8 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x1802AB784 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     memcpy_0 @ 0x1802AE6A8 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuffer::SetValue(
        Common::StringBuffer *this,
        const unsigned __int16 *Src,
        unsigned int a3)
{
  unsigned int v3; // r14d
  int v7; // ebx
  __int64 v8; // rdx
  int v10; // edx
  unsigned int i; // edx
  int v12; // eax
  unsigned int v13; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 2 * a3;
  if ( a3 > 0x7FFFFFFF )
  {
    v7 = -2147024362;
    v8 = 600LL;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v8,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v10 = *((_DWORD *)this + 4);
  if ( a3 <= ((v10 - 1) & (unsigned int)-(v10 != 0)) && (!v10 || (unsigned int)(v10 - 1) <= 0x20) )
    goto LABEL_13;
  if ( a3 <= 0x20 )
  {
    for ( i = 8; i < a3; i *= 2 )
      ;
  }
  else
  {
    i = a3;
  }
  v12 = Common::StringBuffer::SetCapacity(this, i);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      603LL,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v12);
    return v13;
  }
  else
  {
LABEL_13:
    v7 = Common::StringBuffer::SetLength(this, a3);
    if ( v7 < 0 )
    {
      v8 = 606LL;
      goto LABEL_3;
    }
    memcpy_0(*((void **)this + 1), Src, v3);
    return 0LL;
  }
}
