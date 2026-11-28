/*
 * XREFs of ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800F9AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003F5B8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FA030 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::CacheHash(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  char *v4; // rdx
  char *v5; // rdx
  __int64 v6; // rsi
  __int64 i; // rdi
  __int64 v8; // rax
  char *v9; // rdx
  char *v10; // rdx
  __int64 Src[2]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v12[192]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+F8h] [rbp-10h]
  __int64 v14; // [rsp+100h] [rbp-8h]
  __int64 v15; // [rsp+158h] [rbp+50h]
  char v16; // [rsp+160h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1800F9D37LL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, (unsigned __int64 *)Src);
  v15 = 0LL;
  v14 = 0LL;
  v13 = Src[0];
  LOBYTE(Src[0]) = *((_BYTE *)this + 56);
  v16 = 0;
  SpookyHash::Update((SpookyHash *)v12, (char *)Src, 1uLL);
  if ( *((_BYTE *)this + 60) )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 16);
    SpookyHash::Update((SpookyHash *)v12, (char *)Src, 4uLL);
  }
  if ( *((_BYTE *)this + 68) )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 18);
    SpookyHash::Update((SpookyHash *)v12, (char *)Src, 4uLL);
  }
  LOWORD(Src[0]) = *((_WORD *)this + 38);
  SpookyHash::Update((SpookyHash *)v12, (char *)Src, 2uLL);
  LOBYTE(Src[0]) = *((_BYTE *)this + 78);
  SpookyHash::Update((SpookyHash *)v12, (char *)Src, 1uLL);
  v3 = (char *)this + 80;
  if ( *((_QWORD *)this + 13) >= 8uLL )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v12, v3, 2LL * *((_QWORD *)this + 12));
  v4 = (char *)this + 112;
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v12, v4, 2LL * *((_QWORD *)this + 16));
  v5 = (char *)this + 144;
  if ( *((_QWORD *)this + 21) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v12, v5, 2LL * *((_QWORD *)this + 20));
  v6 = *((_QWORD *)this + 23);
  for ( i = *((_QWORD *)this + 22); i != v6; i += 40LL )
  {
    v9 = (char *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v9 = *(char **)i;
    SpookyHash::Update((SpookyHash *)v12, v9, 2LL * *(_QWORD *)(i + 16));
    Src[0] = *(_QWORD *)(i + 32);
    SpookyHash::Update((SpookyHash *)v12, (char *)Src, 8uLL);
  }
  v8 = **((_QWORD **)this + 25);
  Src[0] = v8;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    v10 = (char *)(v8 + 32);
    if ( *(_QWORD *)(v8 + 56) >= 8uLL )
      v10 = *(char **)v10;
    SpookyHash::Update((SpookyHash *)v12, v10, 2LL * *(_QWORD *)(v8 + 48));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(Src);
    v8 = Src[0];
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SinglePropertyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v12);
}
