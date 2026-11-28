/*
 * XREFs of ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x18000F734
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18000F6BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18000F6BC.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180026850 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall Common::CopyStringToOutput(Common *this, unsigned __int16 *a2, unsigned __int16 **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0;
  v7 = 0LL;
  v4 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v7, (const unsigned __int16 *)this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)v4,
      v7);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v7);
    return v5;
  }
  else
  {
    *(_QWORD *)a2 = *((_QWORD *)&v7 + 1);
    return 0LL;
  }
}
