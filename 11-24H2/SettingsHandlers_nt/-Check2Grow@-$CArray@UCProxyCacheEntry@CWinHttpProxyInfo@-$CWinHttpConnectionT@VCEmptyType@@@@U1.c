/*
 * XREFs of ?Check2Grow@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@IEAAJH@Z @ 0x18028B48C
 * Callers:
 *     ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x18028C73C (-Insert@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@V.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SafeMul@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x18028D0D0 (-SafeMul@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x18028D308 (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 */

__int64 __fastcall CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Check2Grow(
        int *a1,
        int a2)
{
  int v2; // edi
  int v5; // ebx
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 < 0 )
  {
    v5 = -2147418113;
LABEL_3:
    v6 = v5;
LABEL_24:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_25;
  }
  if ( v2 >= a2 )
  {
    v5 = 0;
    goto LABEL_25;
  }
  do
  {
    if ( !v2 )
    {
      v2 = 32;
      v5 = 0;
      goto LABEL_20;
    }
    v11 = 0;
    if ( v2 < 0 )
    {
      v5 = -2147024809;
LABEL_16:
      v8 = v5;
      goto LABEL_17;
    }
    v7 = CSafeMath<unsigned int,0>::SafeMul((unsigned int)v2, 2LL, &v11);
    v5 = v7;
    if ( v7 >= 0 )
    {
      if ( v11 >= 0 )
      {
        v2 = v11;
        goto LABEL_18;
      }
      v5 = -2147024362;
      goto LABEL_16;
    }
    v8 = v7;
LABEL_17:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_18:
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_20:
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 < 0 )
      goto LABEL_3;
  }
  while ( v2 < a2 );
  v9 = CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::SetSize(
         a1,
         (unsigned int)v2);
  v5 = v9;
  if ( v9 < 0 )
  {
    v6 = v9;
    goto LABEL_24;
  }
LABEL_25:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return (unsigned int)v5;
}
