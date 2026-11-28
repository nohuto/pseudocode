/*
 * XREFs of ?_Better_match@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NXZ @ 0x1800AE5A0
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18003ECB0 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Better_match(
        __int64 a1)
{
  unsigned int v1; // ebx
  unsigned int i; // eax
  unsigned __int64 v4; // r10
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // rdx

  v1 = *(_DWORD *)(a1 + 196);
  for ( i = 0; i < v1; ++i )
  {
    v4 = 4 * ((unsigned __int64)i >> 5);
    v5 = 1 << (i & 0x1F);
    if ( (v5 & *(_DWORD *)(*(_QWORD *)(a1 + 72) + v4)) != 0 && (v5 & *(_DWORD *)(v4 + *(_QWORD *)(a1 + 8))) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 40);
      v7 = *(_QWORD *)(a1 + 104);
      v8 = *(_QWORD *)(v6 + 16LL * i);
      v9 = *(_QWORD *)(v7 + 16LL * i);
      if ( v9 != v8 )
        return (__int64)((v9 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v8 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
      v10 = *(_QWORD *)(v7 + 16LL * i + 8);
      v11 = *(_QWORD *)(v6 + 16LL * i + 8);
      if ( v10 != v11 )
        return (__int64)((v10 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v11 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
    }
  }
  return 0;
}
