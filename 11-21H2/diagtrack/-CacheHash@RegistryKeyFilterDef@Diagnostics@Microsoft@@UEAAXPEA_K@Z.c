/*
 * XREFs of ?CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013FA40
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180140220 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::CacheHash(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  char *v4; // rdx
  unsigned __int64 v5; // rax
  char *v6; // rdx
  char v7[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18013FBE3LL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &Src);
  v12 = 0LL;
  v11 = 0LL;
  v10 = Src;
  Src = *((_QWORD *)this + 7);
  v13 = 0;
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 8uLL);
  v3 = (char *)this + 64;
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v9, v3, 2LL * *((_QWORD *)this + 10));
  v4 = (char *)this + 96;
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v9, v4, 2LL * *((_QWORD *)this + 14));
  LODWORD(Src) = *((_DWORD *)this + 32);
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 4uLL);
  if ( *((_BYTE *)this + 132) )
  {
    LODWORD(Src) = *((_DWORD *)this + 34);
    SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 4uLL);
  }
  v5 = **((_QWORD **)this + 18);
  Src = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    v6 = (char *)(v5 + 32);
    if ( *(_QWORD *)(v5 + 56) >= 8uLL )
      v6 = *(char **)v6;
    SpookyHash::Update((SpookyHash *)v9, v6, 2LL * *(_QWORD *)(v5 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&Src);
    v5 = Src;
  }
  v7[0] = *((_BYTE *)this + 160);
  SpookyHash::Update((SpookyHash *)v9, v7, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::RegistryKeyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v9);
}
