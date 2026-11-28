/*
 * XREFs of ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x180212CEC
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x18021398C (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x180210080 (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??$SafeMul@H@@YAJHHPEAH@Z @ 0x180210CD0 (--$SafeMul@H@@YAJHHPEAH@Z.c)
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180213848 (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Insert(
        __int64 a1,
        int a2,
        __int64 a3)
{
  __int64 v4; // r14
  int v6; // eax
  int v7; // ebx
  int v8; // ebp
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // ebx
  int v13; // edi
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rbp
  void *v21; // rcx
  __int64 v22; // rax
  int v24; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v6 = *(_DWORD *)(a1 + 4);
  if ( v6 < 0 )
  {
    v7 = -2147418113;
LABEL_12:
    v11 = v7;
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
    goto LABEL_41;
  }
  v8 = v6 + 1;
  if ( v6 + 1 < (unsigned int)v6 )
  {
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v7 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 >= 0 )
  {
    if ( v8 >= 0 )
      goto LABEL_11;
    v7 = -2147024362;
    v9 = -2147024362;
  }
  else
  {
    v9 = v7;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_12;
  v12 = *(_DWORD *)a1;
  if ( *(int *)a1 >= 0 )
  {
    if ( v8 <= v12 )
    {
      v13 = 0;
      goto LABEL_30;
    }
    v24 = *(_DWORD *)a1;
    do
    {
      if ( v12 )
      {
        v15 = SafeMul<int>(v12, v10, &v24);
        v13 = v15;
        if ( v15 < 0 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
        v12 = v24;
      }
      else
      {
        v12 = 32;
        v24 = 32;
        v13 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v13);
      if ( v13 < 0 )
      {
        v14 = v13;
        goto LABEL_29;
      }
    }
    while ( v12 < v8 );
    v16 = CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::SetSize(
            a1,
            (unsigned int)v12);
    v13 = v16;
    if ( v16 >= 0 )
      goto LABEL_30;
    v14 = v16;
  }
  else
  {
    v13 = -2147418113;
    v14 = -2147418113;
  }
LABEL_29:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
LABEL_30:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v13);
  v7 = v13;
  if ( v13 < 0 )
  {
    v11 = v13;
    goto LABEL_13;
  }
  v17 = *(_DWORD *)(a1 + 4);
  if ( (int)v4 < v17 )
    memmove_0(
      (void *)(*(_QWORD *)(a1 + 8) + 24 * v4 + 24),
      (const void *)(*(_QWORD *)(a1 + 8) + 24 * v4),
      24LL * (v17 - (int)v4));
  v18 = *(_QWORD *)(a1 + 8) + 24 * v4;
  *(_OWORD *)v18 = 0LL;
  *(_QWORD *)(v18 + 16) = 0LL;
  if ( v18 )
  {
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_QWORD *)(v18 + 16) = 0LL;
  }
  v19 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(v19 + 24 * v4) = *(_DWORD *)a3;
  DH_SSTRING::operator=((_QWORD *)(v19 + 8 + 24 * v4), (__int64 *)(a3 + 8));
  v20 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  v21 = *(void **)(v19 + 24 * v4 + 16);
  if ( v21 )
    LocalFree(v21);
  v22 = 0LL;
  if ( v20 )
    v22 = v20;
  *(_QWORD *)(v19 + 24 * v4 + 16) = v22;
  ++*(_DWORD *)(a1 + 4);
  v7 = 0;
LABEL_41:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
