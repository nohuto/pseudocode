/*
 * XREFs of ?CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013FBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180140220 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::CacheHash(
        Microsoft::Diagnostics::TelemetryProtocolFilterDef *this,
        unsigned __int64 *a2)
{
  bool v3; // zf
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
    JUMPOUT(0x18013FD4DLL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, Src);
  v12 = 0LL;
  v11 = 0LL;
  v3 = *((_BYTE *)this + 56) == 0;
  v10 = Src[0];
  v13 = 0;
  if ( !v3 )
  {
    LODWORD(Src[0]) = *((_DWORD *)this + 15);
    SpookyHash::Update((SpookyHash *)v9, (char *)Src, 4uLL);
  }
  LODWORD(Src[0]) = *((_DWORD *)this + 16);
  SpookyHash::Update((SpookyHash *)v9, (char *)Src, 4uLL);
  v4 = (char *)this + 72;
  if ( *((_QWORD *)this + 12) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v9, v4, 2LL * *((_QWORD *)this + 11));
  v5 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v9, v5, 2LL * *((_QWORD *)this + 15));
  v6 = **((_QWORD **)this + 17);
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
  (*(void (__fastcall **)(Microsoft::Diagnostics::TelemetryProtocolFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v9);
}
