/*
 * XREFs of ?Find@?$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEBA_NAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@PEAH@Z @ 0x180211E1C
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x18021398C (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CSortedArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Find(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  int v3; // ebp
  __int64 v5; // r13
  int v7; // esi
  unsigned int v8; // edi
  const WCHAR *v9; // r15
  signed int v10; // r9d
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rcx
  const WCHAR *v14; // rdx
  const WCHAR *v15; // rcx
  int v16; // eax
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // r8
  const WCHAR *v20; // rdx
  char result; // al

  v3 = *(_DWORD *)(a1 + 4);
  v5 = *(_QWORD *)(a1 + 8);
  if ( !v3 )
  {
    result = 0;
    if ( a3 )
      *a3 = 0;
    return result;
  }
  v7 = 0;
  if ( v3 <= 0 )
  {
LABEL_25:
    result = 0;
    goto LABEL_26;
  }
  v8 = *(_DWORD *)(a1 + 4);
  v9 = &pszDefault;
  do
  {
    v10 = (v8 >> 1) + v7;
    v11 = (*(_DWORD *)a2 < *(_DWORD *)(v5 + 24LL * v10)) - (*(_DWORD *)(v5 + 24LL * v10) < *(_DWORD *)a2);
    if ( !v11 )
    {
      v12 = *(_QWORD *)(v5 + 24LL * v10 + 8);
      v13 = *(_QWORD *)(a2 + 8);
      if ( v12 == v13 )
        goto LABEL_13;
      v14 = &pszDefault;
      if ( v13 )
        v14 = *(const WCHAR **)(a2 + 8);
      v15 = &pszDefault;
      if ( v12 )
        v15 = *(const WCHAR **)(v5 + 24LL * (int)((v8 >> 1) + v7) + 8);
      v16 = _o__wcsicmp(v15, v14);
      v10 = (v8 >> 1) + v7;
      v11 = v16;
    }
    if ( v11 < 0 )
    {
      v7 = v10 + 1;
      v8 += -1 - (v8 >> 1);
      continue;
    }
LABEL_13:
    v8 >>= 1;
  }
  while ( (int)v8 > 0 );
  if ( v7 >= v3 )
    goto LABEL_25;
  v17 = (*(_DWORD *)(v5 + 24LL * v7) < *(_DWORD *)a2) - (*(_DWORD *)a2 < *(_DWORD *)(v5 + 24LL * v7));
  if ( v17 )
    goto LABEL_23;
  v18 = *(_QWORD *)(a2 + 8);
  v19 = *(_QWORD *)(v5 + 24LL * v7 + 8);
  if ( v18 != v19 )
  {
    v20 = &pszDefault;
    if ( v19 )
      v20 = *(const WCHAR **)(v5 + 24LL * v7 + 8);
    if ( v18 )
      v9 = *(const WCHAR **)(a2 + 8);
    v17 = _o__wcsicmp(v9, v20);
LABEL_23:
    if ( v17 < 0 )
      goto LABEL_25;
  }
  result = 1;
LABEL_26:
  if ( a3 )
    *a3 = v7;
  return result;
}
