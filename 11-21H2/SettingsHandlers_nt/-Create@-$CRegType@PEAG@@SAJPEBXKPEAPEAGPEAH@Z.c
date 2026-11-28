/*
 * XREFs of ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800873CC
 * Callers:
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x18008B8B8 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z.c)
 * Callees:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180082C5C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180088CFC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegType<unsigned short *>::Create(_WORD *Src, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  int v7; // ecx
  unsigned int v8; // edi
  int StringCch; // eax
  int v11; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || (a2 & 1) != 0 || Src[(a2 >> 1) - 1] )
  {
    v7 = -2147024883;
    v8 = -2147024883;
  }
  else
  {
    if ( Src
      && (StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(Src, &v11),
          v8 = StringCch,
          StringCch < 0)
      || (StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(Src),
          v8 = StringCch,
          StringCch < 0) )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
    if ( (v8 & 0x80000000) == 0 )
    {
      *a4 = 0;
      *a3 = 0LL;
      goto LABEL_13;
    }
    v7 = v8;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  return v8;
}
