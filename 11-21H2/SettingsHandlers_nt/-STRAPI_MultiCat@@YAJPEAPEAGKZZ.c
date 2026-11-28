/*
 * XREFs of ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x18008F028
 * Callers:
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x18008710C (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x180211A04 (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800874CC (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

__int64 STRAPI_MultiCat(unsigned __int16 **a1, unsigned int a2, ...)
{
  char *v2; // rbx
  __int64 v3; // rbp
  unsigned int v4; // esi
  int v5; // r15d
  int *v7; // r14
  int v8; // edi
  int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  unsigned __int16 *v12; // r14
  char *v13; // r15
  const void **v14; // rsi
  __int64 v15; // r12
  unsigned int *v16; // rbp
  __int64 v17; // rbx
  size_t v18; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v21; // [rsp+0h] [rbp-78h] BYREF
  void *v22; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v23; // [rsp+88h] [rbp+10h] BYREF

  v23 = a2;
  v2 = 0LL;
  v3 = a2;
  v4 = 0;
  v22 = 0LL;
  v5 = 0;
  if ( a2 )
  {
    v7 = (int *)&v23;
    do
    {
      v7 += 2;
      v8 = *(_QWORD *)v7 ? *(_DWORD *)(*(_QWORD *)v7 - 4LL) : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      if ( v8 + v4 < v4 )
      {
        v9 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      else
      {
        v4 += v8;
        v9 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
      if ( v9 < 0 )
        goto LABEL_13;
    }
    while ( ++v5 < (unsigned int)v3 );
  }
  if ( v4 + 1 < v4 )
  {
    v9 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    ++v4;
    v9 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v9 < 0 )
  {
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
    goto LABEL_25;
  }
  v11 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v10, v4, &v22);
  v9 = v11;
  if ( v11 >= 0 )
  {
    v12 = (unsigned __int16 *)v22;
    v13 = (char *)v22;
    if ( (_DWORD)v3 )
    {
      v9 = 0;
      v14 = (const void **)(&v21 + 17);
      v15 = v3;
      do
      {
        v16 = (unsigned int *)*++v14;
        if ( *v14 )
          v17 = *(v16 - 1);
        else
          v17 = 0LL;
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v18 = 2 * v17;
        memcpy_0(v13, v16, v18);
        v13 += v18;
        --v15;
      }
      while ( v15 );
    }
    v2 = 0LL;
    *a1 = v12;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
    v2 = (char *)v22;
  }
LABEL_25:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2 - 4);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  if ( v9 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  return (unsigned int)v9;
}
