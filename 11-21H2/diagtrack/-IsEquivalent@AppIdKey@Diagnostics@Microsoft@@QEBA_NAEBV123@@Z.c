/*
 * XREFs of ?IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x18005DB78
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18002AD10 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x18005E510 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AppIdKey::IsEquivalent(
        Microsoft::Diagnostics::AppIdKey *this,
        const struct Microsoft::Diagnostics::AppIdKey *a2,
        __int64 a3,
        __int64 a4)
{
  const struct Microsoft::Diagnostics::AppIdKey *v6; // rax
  Microsoft::Diagnostics::AppIdKey *v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // r10
  _QWORD *v14; // r11
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r10
  __int64 v19; // r11
  int v20; // eax
  int v21; // ecx
  signed __int64 v23; // rdx

  v6 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v6 = *(const struct Microsoft::Diagnostics::AppIdKey **)a2;
  v7 = this;
  v8 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v7 = *(Microsoft::Diagnostics::AppIdKey **)this;
  if ( v8 != *((_QWORD *)a2 + 2) )
    return 0;
  if ( v8 )
  {
    v23 = v7 - v6;
    while ( *(_WORD *)((char *)v6 + v23) >= *(_WORD *)v6 && *(_WORD *)((char *)v6 + v23) <= *(_WORD *)v6 )
    {
      if ( v8 == 1 )
        goto LABEL_7;
      --v8;
      v6 = (const struct Microsoft::Diagnostics::AppIdKey *)((char *)v6 + 2);
    }
    return 0;
  }
LABEL_7:
  v9 = (_QWORD *)((char *)a2 + 32);
  v10 = (_QWORD *)((char *)this + 32);
  if ( *((_QWORD *)a2 + 7) >= 8uLL )
    v9 = (_QWORD *)*v9;
  v11 = *((_QWORD *)this + 6);
  if ( *((_QWORD *)this + 7) >= 8uLL )
    v10 = (_QWORD *)*v10;
  if ( v11 != *((_QWORD *)a2 + 6) || (unsigned int)std::_WChar_traits<wchar_t>::compare(v10, v9, v11, a4) )
    return 0;
  v15 = v14 + 8;
  v16 = v13 + 8;
  if ( v14[11] >= 8uLL )
    v15 = (_QWORD *)*v15;
  v17 = v13[10];
  if ( v13[11] >= 8uLL )
    v16 = (_QWORD *)*v16;
  if ( v17 != v14[10] )
    return 0;
  if ( (unsigned int)std::_WChar_traits<wchar_t>::compare(v16, v15, v17, v12) )
    return 0;
  if ( *(_DWORD *)(v18 + 96) )
  {
    v20 = *(_DWORD *)(v19 + 96);
    if ( v20 )
    {
      if ( *(_DWORD *)(v18 + 96) != v20 )
        return 0;
    }
  }
  v21 = *(_DWORD *)(v18 + 100);
  if ( v21 )
  {
    if ( *(_DWORD *)(v19 + 100) && v21 != *(_DWORD *)(v19 + 100) )
      return 0;
  }
  return 1;
}
