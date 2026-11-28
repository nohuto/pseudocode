/*
 * XREFs of ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x18023E9EC
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x180240564 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@U_WINHTTP_PROXY_INFO@@V?$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ @ 0x180090450 (-Reset@-$SP@U_WINHTTP_PROXY_INFO@@V-$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ.c)
 *     ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x18023E60C (--$GetStringBufferLength@I@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiscHelpersT<CEmptyType>::AssignString(const unsigned __int16 *a1, _QWORD *a2, int a3)
{
  int StringBuffer; // eax
  unsigned int v6; // ebx
  int v7; // ecx
  unsigned __int64 v8; // rdi
  _WORD *v9; // rbx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  signed __int64 v12; // rsi
  _WORD *v13; // rdx
  __int16 v14; // ax
  _WORD *v15; // rax
  __int64 v16; // rdi
  SIZE_T uBytes; // [rsp+50h] [rbp+18h] BYREF
  void *v19; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(uBytes) = a3;
  v19 = 0LL;
  StringBuffer = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned int>(a1, &uBytes, a3);
  v6 = StringBuffer;
  if ( StringBuffer < 0 )
  {
    v7 = StringBuffer;
    goto LABEL_3;
  }
  v8 = (unsigned int)uBytes;
  v9 = LocalAlloc(0x40u, (unsigned int)uBytes);
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v19);
  if ( !v9 )
  {
    v19 = 0LL;
    v6 = -2147024882;
LABEL_6:
    v7 = v6;
    goto LABEL_3;
  }
  v19 = v9;
  v10 = v8 >> 1;
  if ( !v10 )
  {
    v6 = -2147024809;
    goto LABEL_6;
  }
  v11 = 2147483646 - v10;
  v12 = (char *)a1 - (char *)v9;
  v13 = v9;
  do
  {
    if ( !(v11 + v10) )
      break;
    v14 = *(_WORD *)((char *)v9 + v12);
    if ( !v14 )
      break;
    *v9++ = v14;
    --v10;
  }
  while ( v10 );
  v15 = v9 - 1;
  if ( v10 )
    v15 = v9;
  *v15 = 0;
  v16 = -(__int64)v10;
  v6 = v16 == 0 ? 0x8007007A : 0;
  v7 = v6;
  if ( v16 )
  {
    v19 = 0LL;
    *a2 = v13;
    goto LABEL_17;
  }
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_17:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v19);
  return v6;
}
