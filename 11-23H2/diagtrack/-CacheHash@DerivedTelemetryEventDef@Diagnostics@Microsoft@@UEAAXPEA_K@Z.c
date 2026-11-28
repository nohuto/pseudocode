/*
 * XREFs of ?CacheHash@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180255980
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B7C40 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B7C40.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180110298 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180254120 (-CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::CacheHash(
        Microsoft::Diagnostics::DerivedTelemetryEventDef *this,
        unsigned __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  char *v6; // rdx
  char *v7; // rdx
  char *v8; // rdx
  char v9[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v13; // [rsp+100h] [rbp+0h]
  __int64 v14; // [rsp+108h] [rbp+8h]
  __int64 v15; // [rsp+160h] [rbp+60h]
  char v16; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    gsl::details::terminate(this, (__int64)a2);
    JUMPOUT(0x180255B00LL);
  }
  Src = 0LL;
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::CacheHash(this, &Src);
  v15 = 0LL;
  v14 = 0LL;
  v13 = Src;
  v3 = (__int64 *)*((_QWORD *)this + 26);
  v16 = 0;
  v4 = *v3;
  v11 = v4;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v5 = v4 + 32;
    v6 = (char *)(v4 + 32);
    if ( *(_QWORD *)(v4 + 56) >= 8uLL )
      v6 = *(char **)v5;
    SpookyHash::Update((SpookyHash *)v12, v6, 2LL * *(_QWORD *)(v4 + 48));
    v7 = (char *)(v5 + 32);
    if ( *(_QWORD *)(v5 + 56) >= 8uLL )
      v7 = *(char **)v7;
    SpookyHash::Update((SpookyHash *)v12, v7, 2LL * *(_QWORD *)(v5 + 48));
    LODWORD(Src) = *(_DWORD *)(v5 + 64);
    SpookyHash::Update((SpookyHash *)v12, (char *)&Src, 4uLL);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(&v11);
    v4 = v11;
  }
  v8 = (char *)this + 224;
  if ( *((_QWORD *)this + 31) >= 8uLL )
    v8 = *(char **)v8;
  SpookyHash::Update((SpookyHash *)v12, v8, 2LL * *((_QWORD *)this + 30));
  LODWORD(Src) = *((_DWORD *)this + 64);
  SpookyHash::Update((SpookyHash *)v12, (char *)&Src, 4uLL);
  v9[0] = *((_BYTE *)this + 264);
  SpookyHash::Update((SpookyHash *)v12, v9, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::DerivedTelemetryEventDef *, _BYTE *))(*(_QWORD *)this + 24LL))(
    this,
    v12);
}
