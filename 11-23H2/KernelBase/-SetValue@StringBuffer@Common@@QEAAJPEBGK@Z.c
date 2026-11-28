/*
 * XREFs of ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18002B44C
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180008F64 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001B8A4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180026850 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18002B174 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18002B544 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuffer::SetValue(
        Common::StringBuffer *this,
        const unsigned __int16 *Src,
        unsigned int a3)
{
  __int64 v3; // rbx
  unsigned int v6; // r14d
  int v7; // edx
  unsigned int i; // edx
  int v9; // esi
  __int64 v11; // rdx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  v6 = 2 * a3;
  if ( a3 > 0x7FFFFFFF )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F3,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  v7 = *((_DWORD *)this + 4);
  if ( a3 > ((v7 - 1) & (unsigned int)-(v7 != 0)) || v7 && (unsigned int)(v7 - 1) > 0x20 )
  {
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
    if ( v9 < 0 )
    {
      v11 = 502LL;
LABEL_18:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v11,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  if ( (unsigned int)v3 > ((*((_DWORD *)this + 4) - 1) & (unsigned int)-(*((_DWORD *)this + 4) != 0)) )
  {
    v12 = Common::StringBuffer::SetCapacity(this, v3);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D0,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v12);
      v11 = 505LL;
      goto LABEL_18;
    }
  }
  *(_DWORD *)this = v3;
  if ( (_DWORD)v3 )
    *(_WORD *)(*((_QWORD *)this + 1) + 2 * v3) = 0;
  memcpy_0(*((void **)this + 1), Src, v6);
  return 0LL;
}
