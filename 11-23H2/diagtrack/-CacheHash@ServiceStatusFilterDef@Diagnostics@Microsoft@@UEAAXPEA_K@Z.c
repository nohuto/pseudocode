/*
 * XREFs of ?CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18025BF60
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1800FA3A0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::CacheHash(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  __int64 v4; // r8
  size_t v5; // r8
  bool v6; // cf
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v10; // [rsp+F0h] [rbp-10h]
  __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12; // [rsp+150h] [rbp+50h]
  char v13; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18025C053LL);
  }
  v8 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v8);
  v12 = 0LL;
  v3 = (char *)this + 56;
  v4 = *((_QWORD *)this + 9);
  v11 = 0LL;
  v5 = 2 * v4;
  v6 = *((_QWORD *)this + 10) < 8uLL;
  v13 = 0;
  v10 = v8;
  if ( !v6 )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v9, v3, v5);
  Src[0] = *((_BYTE *)this + 88);
  SpookyHash::Update((SpookyHash *)v9, Src, 1uLL);
  Src[0] = *((_BYTE *)this + 89);
  SpookyHash::Update((SpookyHash *)v9, Src, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::ServiceStatusFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v9);
}
