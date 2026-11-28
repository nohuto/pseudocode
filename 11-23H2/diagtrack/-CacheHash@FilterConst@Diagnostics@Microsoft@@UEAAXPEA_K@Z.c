/*
 * XREFs of ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18025F790
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18025D6F0 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180264E1C (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::FilterConst::CacheHash(
        Microsoft::Diagnostics::FilterConst *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rax
  size_t v5; // r8
  unsigned __int64 Src; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[40]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v8[192]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v9; // [rsp+110h] [rbp+10h]
  __int64 v10; // [rsp+118h] [rbp+18h]
  __int64 v11; // [rsp+170h] [rbp+70h]
  char v12; // [rsp+178h] [rbp+78h]

  Src = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, &Src);
  v11 = 0LL;
  v10 = 0LL;
  v9 = Src;
  LODWORD(Src) = *((_DWORD *)this + 10);
  v12 = 0;
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 4uLL);
  LODWORD(Src) = *((_DWORD *)this + 12);
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 4uLL);
  v4 = Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString(v7, (char *)this + 56);
  v5 = 2LL * *(_QWORD *)(v4 + 16);
  if ( *(_QWORD *)(v4 + 24) >= 8uLL )
    v4 = *(_QWORD *)v4;
  SpookyHash::Update((SpookyHash *)v8, (char *)v4, v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  (*(void (__fastcall **)(Microsoft::Diagnostics::FilterConst *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::FilterConst *))this)(this);
}
