/*
 * XREFs of InitializeGreCSRSS
 * Callers:
 *     Win32kBaseUserInitialize
 * Callees:
 *     ?GetLanguageID@@YAGXZ
 *     ?vCheckIsSetupRunning@@YAXXZ
 *     _guard_dispatch_icall_nop
 *     DrvNotifySessionStateChange
 */

__int64 InitializeGreCSRSS()
{
  unsigned int v0; // ebx
  __int64 v1; // rcx
  USHORT *v3; // rbp
  USHORT *v4; // rdi
  int v5; // edx
  _DWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  BOOL v9; // eax
  __int64 v10; // rsi
  _DWORD *v11; // r14

  v0 = 0;
  if ( (int)DrvNotifySessionStateChange(0LL) < 0 || !qword_1C028E148 || (unsigned int)qword_1C028E148() )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)(SGDGetSessionState(v1) + 24);
  *(_WORD *)(v10 + 152) = GetLanguageID();
  v11 = qword_1C028C958 ? (_DWORD *)qword_1C028C958() : 0LL;
  v3 = qword_1C028C938 ? (USHORT *)qword_1C028C938() : 0LL;
  v4 = qword_1C028C948 ? (USHORT *)qword_1C028C948() : 0LL;
  RtlGetDefaultCodePage(v4, v3);
  v5 = *v4;
  v6 = &codepages;
  *(_BYTE *)(v10 + 168) = 0;
  *(_DWORD *)(v10 + 8080) = 1;
  v7 = 0LL;
  while ( *v6 != v5 )
  {
    v7 = (unsigned int)(v7 + 1);
    ++v6;
    if ( (unsigned int)v7 >= 0x11 )
    {
      goto LABEL_12;
    }
  }
  *(_DWORD *)(v10 + 8080) = *((_DWORD *)&fs + v7);
  *(_BYTE *)(v10 + 168) = *((_BYTE *)&charsets + 4 * v7);
LABEL_12:
  if ( *v4 == 936 || (unsigned __int16)(*v4 - 949) <= 1u )
  {
    *v11 = 3;
  }
  v8 = *v4;
  v9 = (_WORD)v8 == 932 || (_WORD)v8 == 949 || (_WORD)v8 == 950 || (_WORD)v8 == 936;
  *(_DWORD *)(v10 + 156) = v9;
  if ( qword_1C028C960 && (int)qword_1C028C960() >= 0 && qword_1C028C968 )
  {
    qword_1C028C968();
  }
  vCheckIsSetupRunning(v8);
  if ( qword_1C028C998 && (int)qword_1C028C998() >= 0 && qword_1C028C9A0 )
  {
    qword_1C028C9A0();
  }
  if ( !qword_1C028CA70
    || (int)qword_1C028CA70() < 0
    || qword_1C028C9A8 && (int)qword_1C028C9A8() >= 0 && (!qword_1C028C9B0 || !(unsigned int)qword_1C028C9B0())
    || qword_1C028C9B8 && (int)qword_1C028C9B8() >= 0 && (!qword_1C028C9C0 || !(unsigned int)qword_1C028C9C0()) )
  {
    return 0LL;
  }
  if ( qword_1C028C9C8 && (int)qword_1C028C9C8() >= 0 && qword_1C028C9D0 )
  {
    qword_1C028C9D0();
  }
  if ( qword_1C028C9D8 && (int)qword_1C028C9D8() >= 0 && qword_1C028C9E0 )
  {
    qword_1C028C9E0();
  }
  if ( qword_1C028C9E8 && (int)qword_1C028C9E8() >= 0 && qword_1C028CA00 )
  {
    qword_1C028CA00();
  }
  if ( qword_1C028C9F0 && (int)qword_1C028C9F0() >= 0 )
  {
    if ( qword_1C028C9F8 )
    {
      LOBYTE(v0) = (unsigned int)qword_1C028C9F8() != 0;
      return v0;
    }
    return 0LL;
  }
  return 1LL;
}
