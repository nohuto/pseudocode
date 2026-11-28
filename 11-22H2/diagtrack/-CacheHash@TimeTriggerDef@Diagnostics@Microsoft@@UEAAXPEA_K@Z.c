/*
 * XREFs of ?CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802B2780
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180112950 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerDef::CacheHash(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        unsigned __int64 *a2)
{
  char v3[16]; // [rsp+20h] [rbp-E0h] BYREF
  void *Src[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v5[192]; // [rsp+40h] [rbp-C0h] BYREF
  void *v6; // [rsp+100h] [rbp+0h]
  __int64 v7; // [rsp+108h] [rbp+8h]
  __int64 v8; // [rsp+160h] [rbp+60h]
  char v9; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1802B28D4LL);
  }
  Src[0] = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, (unsigned __int64 *)Src);
  v8 = 0LL;
  v7 = 0LL;
  v6 = Src[0];
  v9 = 0;
  std::wstring::operator std::wstring_view((_QWORD *)this + 2, Src);
  SpookyHash::Update((SpookyHash *)v5, (char *)Src[0], 2 * (__int64)Src[1]);
  Src[0] = *((void **)this + 9);
  SpookyHash::Update((SpookyHash *)v5, (char *)Src, 8uLL);
  v3[0] = *((_BYTE *)this + 56);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  *(_OWORD *)Src = *((_OWORD *)this + 5);
  SpookyHash::Update((SpookyHash *)v5, (char *)Src, 0x10uLL);
  v3[0] = *((_BYTE *)this + 57);
  SpookyHash::Update((SpookyHash *)v5, v3, 1uLL);
  Src[0] = *((void **)this + 8);
  SpookyHash::Update((SpookyHash *)v5, (char *)Src, 8uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TimeTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v5);
}
