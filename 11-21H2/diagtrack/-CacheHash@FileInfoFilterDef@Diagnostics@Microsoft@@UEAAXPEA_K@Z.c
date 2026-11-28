/*
 * XREFs of ?CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180247650
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180140220 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::FileInfoFilterDef::CacheHash(
        Microsoft::Diagnostics::FileInfoFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  __int64 v4; // r8
  size_t v5; // r8
  bool v6; // cf
  unsigned __int64 v7; // rax
  char *v8; // rdx
  char v9[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+F8h] [rbp-8h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1802477ADLL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &Src);
  v14 = 0LL;
  v3 = (char *)this + 56;
  v4 = *((_QWORD *)this + 9);
  v13 = 0LL;
  v5 = 2 * v4;
  v6 = *((_QWORD *)this + 10) < 8uLL;
  v15 = 0;
  v12 = Src;
  if ( !v6 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v11, v3, v5);
  v7 = **((_QWORD **)this + 11);
  Src = v7;
  while ( !*(_BYTE *)(v7 + 25) )
  {
    v8 = (char *)(v7 + 32);
    if ( *(_QWORD *)(v7 + 56) >= 8uLL )
      v8 = *(char **)v8;
    SpookyHash::Update((SpookyHash *)v11, v8, 2LL * *(_QWORD *)(v7 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&Src);
    v7 = Src;
  }
  if ( *((_BYTE *)this + 104) )
  {
    LODWORD(Src) = *((_DWORD *)this + 27);
    SpookyHash::Update((SpookyHash *)v11, (char *)&Src, 4uLL);
  }
  if ( *((_BYTE *)this + 112) )
  {
    LODWORD(Src) = *((_DWORD *)this + 29);
    SpookyHash::Update((SpookyHash *)v11, (char *)&Src, 4uLL);
  }
  v9[0] = *((_BYTE *)this + 120);
  SpookyHash::Update((SpookyHash *)v11, v9, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::FileInfoFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v11);
}
