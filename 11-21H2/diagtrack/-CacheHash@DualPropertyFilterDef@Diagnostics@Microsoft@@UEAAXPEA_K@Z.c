/*
 * XREFs of ?CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18013FF60
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Update@?$SpookyImplementHash@V?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@@SAXAEAVSpookyHash@@AEBV?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801401A8 (-Update@-$SpookyImplementHash@V-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProper.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180140220 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::CacheHash(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  char *v4; // rdx
  char *v5; // rdx
  char *v6; // rdx
  char *v7; // rdx
  char *v8; // rdx
  char Src[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+F8h] [rbp-8h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18014019FLL);
  }
  v10 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v10);
  v14 = 0LL;
  v13 = 0LL;
  v12 = v10;
  Src[0] = *((_BYTE *)this + 57);
  v15 = 0;
  SpookyHash::Update((SpookyHash *)v11, Src, 1uLL);
  if ( *((_BYTE *)this + 60) )
  {
    LODWORD(v10) = *((_DWORD *)this + 16);
    SpookyHash::Update((SpookyHash *)v11, (char *)&v10, 4uLL);
  }
  v3 = (char *)this + 72;
  if ( *((_QWORD *)this + 12) >= 8uLL )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v11, v3, 2LL * *((_QWORD *)this + 11));
  v4 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v11, v4, 2LL * *((_QWORD *)this + 15));
  v5 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v11, v5, 2LL * *((_QWORD *)this + 19));
  SpookyImplementHash<std::vector<Microsoft::Diagnostics::PropertyKey>>::Update((SpookyHash *)v11);
  if ( *((_BYTE *)this + 192) )
  {
    LODWORD(v10) = *((_DWORD *)this + 49);
    SpookyHash::Update((SpookyHash *)v11, (char *)&v10, 4uLL);
  }
  Src[0] = *((_BYTE *)this + 201);
  SpookyHash::Update((SpookyHash *)v11, Src, 1uLL);
  if ( *((_BYTE *)this + 204) )
  {
    LODWORD(v10) = *((_DWORD *)this + 52);
    SpookyHash::Update((SpookyHash *)v11, (char *)&v10, 4uLL);
  }
  v6 = (char *)this + 216;
  if ( *((_QWORD *)this + 30) >= 8uLL )
    v6 = *(char **)v6;
  SpookyHash::Update((SpookyHash *)v11, v6, 2LL * *((_QWORD *)this + 29));
  v7 = (char *)this + 248;
  if ( *((_QWORD *)this + 34) >= 8uLL )
    v7 = *(char **)v7;
  SpookyHash::Update((SpookyHash *)v11, v7, 2LL * *((_QWORD *)this + 33));
  v8 = (char *)this + 280;
  if ( *((_QWORD *)this + 38) >= 8uLL )
    v8 = *(char **)v8;
  SpookyHash::Update((SpookyHash *)v11, v8, 2LL * *((_QWORD *)this + 37));
  SpookyImplementHash<std::vector<Microsoft::Diagnostics::PropertyKey>>::Update((SpookyHash *)v11);
  (*(void (__fastcall **)(Microsoft::Diagnostics::DualPropertyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v11);
}
