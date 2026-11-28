/*
 * XREFs of ?CacheHash@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802DEC00
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180143D20 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::CacheHash(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        unsigned __int64 *a2)
{
  _DWORD *v3; // rsi
  _DWORD *i; // rdi
  char *v5; // rdx
  __int128 Src; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+F0h] [rbp-10h]
  __int64 v9; // [rsp+F8h] [rbp-8h]
  __int64 v10; // [rsp+150h] [rbp+50h]
  char v11; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1802DED99LL);
  }
  *(_QWORD *)&Src = 0LL;
  Microsoft::Diagnostics::IActionDef::CacheHash(this, (unsigned __int64 *)&Src);
  v10 = 0LL;
  v9 = 0LL;
  v8 = Src;
  LOBYTE(Src) = *((_BYTE *)this + 128);
  v11 = 0;
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 1uLL);
  v3 = (_DWORD *)*((_QWORD *)this + 18);
  for ( i = (_DWORD *)*((_QWORD *)this + 17); i != v3; ++i )
  {
    LODWORD(Src) = *i;
    SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 4uLL);
  }
  LODWORD(Src) = *((_DWORD *)this + 40);
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 4uLL);
  LODWORD(Src) = *((_DWORD *)this + 41);
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 4uLL);
  if ( *((_BYTE *)this + 184) )
  {
    Src = *(_OWORD *)((char *)this + 168);
    SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 0x10uLL);
  }
  v5 = (char *)this + 192;
  if ( *((_QWORD *)this + 27) >= 8uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v7, v5, 2LL * *((_QWORD *)this + 26));
  LOWORD(Src) = *((_WORD *)this + 112);
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 2uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::GetWNFStateActionDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v7);
}
