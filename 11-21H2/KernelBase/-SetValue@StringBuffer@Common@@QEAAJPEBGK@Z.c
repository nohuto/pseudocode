/*
 * XREFs of ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18001DC9C
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180018BAC (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D4AC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001DC38 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DD60 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DDD0 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuffer::SetValue(
        Common::StringBuffer *this,
        const unsigned __int16 *Src,
        unsigned int a3)
{
  unsigned int v3; // r14d
  int v7; // edx
  unsigned int i; // edx
  int v9; // eax
  unsigned int v10; // edi
  int v11; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 2 * a3;
  if ( a3 > 0x7FFFFFFF )
  {
    v11 = -2147024362;
    v13 = 499LL;
LABEL_16:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  v7 = *((_DWORD *)this + 4);
  if ( a3 <= ((v7 - 1) & (unsigned int)-(v7 != 0)) && (!v7 || (unsigned int)(v7 - 1) <= 0x20) )
    goto LABEL_6;
  if ( a3 <= 0x20 )
  {
    for ( i = 8; i < a3; i *= 2 )
      ;
  }
  else
  {
    i = a3;
  }
  v9 = Common::StringBuffer::SetCapacity(this, i);
  v10 = v9;
  if ( v9 >= 0 )
  {
LABEL_6:
    v11 = Common::StringBuffer::SetLength(this, a3);
    if ( v11 >= 0 )
    {
      memcpy_0(*((void **)this + 1), Src, v3);
      return 0LL;
    }
    v13 = 505LL;
    goto LABEL_16;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1F6,
    (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
