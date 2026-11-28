/*
 * XREFs of ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x18023EFDC
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x180240564 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180090400 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x1800907F4 (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18023E898 (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18023FCFC (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::ConvertRedirectUrl(__int64 a1)
{
  unsigned int v2; // esi
  int v3; // eax
  __int64 v4; // rdi
  unsigned __int16 *v5; // rbx
  __int64 v7[8]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v8; // [rsp+70h] [rbp+10h] BYREF

  v8 = 0LL;
  memset(v7, 0, 56);
  v2 = 0;
  if ( (unsigned int)CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init(v7, *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL)) == -2147012890 )
  {
    v3 = STRAPI_MultiCat(&v8, 2u, *(_QWORD *)(a1 + 168), *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL));
    v2 = v3;
    if ( v3 >= 0 )
    {
      SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)(*(_QWORD *)(a1 + 40) + 40LL));
      v4 = *(_QWORD *)(a1 + 40);
      v5 = v8;
      v8 = 0LL;
      SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)(v4 + 40));
      *(_QWORD *)(v4 + 40) = v5;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(v7);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v8);
  return v2;
}
