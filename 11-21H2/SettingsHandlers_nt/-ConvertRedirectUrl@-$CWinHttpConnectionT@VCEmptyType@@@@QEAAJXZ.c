/*
 * XREFs of ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x180211A04
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18021309C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x18008F028 (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180211178 (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x180212A6C (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::ConvertRedirectUrl(__int64 a1)
{
  unsigned __int16 *v2; // rbx
  unsigned int v3; // r14d
  int v4; // eax
  __int64 v5; // rsi
  __int64 v6; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v8; // rdi
  HANDLE v9; // rax
  unsigned __int16 *v10; // rax
  HANDLE v11; // rax
  _QWORD v13[8]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v14; // [rsp+80h] [rbp+20h] BYREF

  v2 = 0LL;
  v14 = 0LL;
  memset(v13, 0, 56);
  v3 = 0;
  if ( (unsigned int)CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init(v13, *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL)) == -2147012890 )
  {
    v4 = STRAPI_MultiCat(&v14, 2u, *(_QWORD *)(a1 + 168), *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL));
    v3 = v4;
    if ( v4 >= 0 )
    {
      v5 = *(_QWORD *)(a1 + 40);
      v6 = *(_QWORD *)(v5 + 40);
      if ( v6 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, (LPVOID)(v6 - 4));
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        *(_QWORD *)(v5 + 40) = 0LL;
        v5 = *(_QWORD *)(a1 + 40);
      }
      v2 = 0LL;
      v8 = *(_QWORD *)(v5 + 40);
      if ( v8 )
      {
        v9 = GetProcessHeap();
        HeapFree(v9, 0, (LPVOID)(v8 - 4));
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        *(_QWORD *)(v5 + 40) = 0LL;
      }
      v10 = 0LL;
      if ( v14 )
        v10 = v14;
      *(_QWORD *)(v5 + 40) = v10;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
      v2 = v14;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(v13);
  if ( v2 )
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v2 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  return v3;
}
