/*
 * XREFs of ?IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1800E7D5C
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18013AFE4 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x18004A3A0 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AppIdKey::IsEquivalent(
        Microsoft::Diagnostics::AppIdKey *this,
        const struct Microsoft::Diagnostics::AppIdKey *a2)
{
  const struct Microsoft::Diagnostics::AppIdKey *v4; // rax
  Microsoft::Diagnostics::AppIdKey *v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // r10
  __int64 v11; // r11
  signed __int64 v13; // rdx
  unsigned __int16 *v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r10
  __int64 v18; // r11
  int v19; // eax
  int v20; // ecx

  v4 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v4 = *(const struct Microsoft::Diagnostics::AppIdKey **)a2;
  v5 = this;
  v6 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v5 = *(Microsoft::Diagnostics::AppIdKey **)this;
  if ( v6 != *((_QWORD *)a2 + 2) )
    return 0;
  if ( v6 )
  {
    v13 = v5 - v4;
    while ( *(_WORD *)((char *)v4 + v13) <= *(_WORD *)v4 && *(_WORD *)((char *)v4 + v13) >= *(_WORD *)v4 )
    {
      if ( v6 == 1 )
        goto LABEL_7;
      --v6;
      v4 = (const struct Microsoft::Diagnostics::AppIdKey *)((char *)v4 + 2);
    }
    return 0;
  }
LABEL_7:
  v7 = (unsigned __int16 *)((char *)a2 + 32);
  v8 = (_QWORD *)((char *)this + 32);
  if ( *((_QWORD *)a2 + 7) >= 8uLL )
    v7 = *(unsigned __int16 **)v7;
  v9 = *((_QWORD *)this + 6);
  if ( *((_QWORD *)this + 7) >= 8uLL )
    v8 = (_QWORD *)*v8;
  if ( v9 != *((_QWORD *)a2 + 6) || (unsigned int)std::_WChar_traits<wchar_t>::compare((__int64)v8, v7, v9) )
    return 0;
  v14 = (unsigned __int16 *)(v11 + 64);
  v15 = v10 + 8;
  if ( *(_QWORD *)(v11 + 88) >= 8uLL )
    v14 = *(unsigned __int16 **)v14;
  v16 = v10[10];
  if ( v10[11] >= 8uLL )
    v15 = (_QWORD *)*v15;
  if ( v16 != *(_QWORD *)(v11 + 80) )
    return 0;
  if ( (unsigned int)std::_WChar_traits<wchar_t>::compare((__int64)v15, v14, v16) )
    return 0;
  if ( *(_DWORD *)(v17 + 96) )
  {
    v19 = *(_DWORD *)(v18 + 96);
    if ( v19 )
    {
      if ( *(_DWORD *)(v17 + 96) != v19 )
        return 0;
    }
  }
  v20 = *(_DWORD *)(v17 + 100);
  if ( v20 )
  {
    if ( *(_DWORD *)(v18 + 100) && v20 != *(_DWORD *)(v18 + 100) )
      return 0;
  }
  return 1;
}
