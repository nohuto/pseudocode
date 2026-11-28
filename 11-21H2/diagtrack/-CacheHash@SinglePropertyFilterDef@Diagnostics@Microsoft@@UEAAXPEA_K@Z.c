/*
 * XREFs of ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013FD60
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@@SAXAEAVSpookyHash@@AEBV?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801401A8 (-Update@-$SpookyImplementHash@V-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProper.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180140220 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::CacheHash(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  char *v4; // rdx
  char *v5; // rdx
  unsigned __int64 v6; // rax
  char *v7; // rdx
  unsigned __int64 Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18013FF55LL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, Src);
  v12 = 0LL;
  v11 = 0LL;
  v10 = Src[0];
  LOBYTE(Src[0]) = *((_BYTE *)this + 56);
  v13 = 0;
  SpookyHash::Update((SpookyHash *)v9, (char *)Src, 1uLL);
  if ( *((_BYTE *)this + 60) )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 16);
    SpookyHash::Update((SpookyHash *)v9, (char *)Src, 4uLL);
  }
  if ( *((_BYTE *)this + 68) )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 18);
    SpookyHash::Update((SpookyHash *)v9, (char *)Src, 4uLL);
  }
  LOWORD(Src[0]) = *((_WORD *)this + 38);
  SpookyHash::Update((SpookyHash *)v9, (char *)Src, 2uLL);
  LOBYTE(Src[0]) = *((_BYTE *)this + 78);
  SpookyHash::Update((SpookyHash *)v9, (char *)Src, 1uLL);
  v3 = (char *)this + 80;
  if ( *((_QWORD *)this + 13) >= 8uLL )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v9, v3, 2LL * *((_QWORD *)this + 12));
  v4 = (char *)this + 112;
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v9, v4, 2LL * *((_QWORD *)this + 16));
  v5 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v9, v5, 2LL * *((_QWORD *)this + 20));
  SpookyImplementHash<std::vector<Microsoft::Diagnostics::PropertyKey>>::Update((SpookyHash *)v9);
  v6 = **((_QWORD **)this + 25);
  Src[0] = v6;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    v7 = (char *)(v6 + 32);
    if ( *(_QWORD *)(v6 + 56) >= 8uLL )
      v7 = *(char **)v7;
    SpookyHash::Update((SpookyHash *)v9, v7, 2LL * *(_QWORD *)(v6 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(Src);
    v6 = Src[0];
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SinglePropertyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v9);
}
