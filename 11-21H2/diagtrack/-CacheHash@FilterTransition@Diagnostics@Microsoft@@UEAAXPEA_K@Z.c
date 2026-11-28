/*
 * XREFs of ?CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18024C7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18024A4F0 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::FilterTransition::CacheHash(
        Microsoft::Diagnostics::FilterTransition *this,
        unsigned __int64 *a2)
{
  char *v4; // rdx
  __int64 v5; // rsi
  __int64 i; // rdi
  char *v7; // rdx
  __int64 *v8; // rsi
  __int64 *j; // rdi
  __int64 v10; // rcx
  unsigned __int64 Src; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v13[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v14; // [rsp+F0h] [rbp-10h]
  __int64 v15; // [rsp+F8h] [rbp-8h]
  __int64 v16; // [rsp+150h] [rbp+50h]
  char v17; // [rsp+158h] [rbp+58h]

  Src = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, &Src);
  v16 = 0LL;
  v15 = 0LL;
  v14 = Src;
  LODWORD(Src) = *((_DWORD *)this + 10);
  v17 = 0;
  SpookyHash::Update((SpookyHash *)v13, (char *)&Src, 4uLL);
  LODWORD(Src) = *((_DWORD *)this + 20);
  SpookyHash::Update((SpookyHash *)v13, (char *)&Src, 4uLL);
  v4 = (char *)this + 48;
  if ( *((_QWORD *)this + 9) >= 8uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v13, v4, 2LL * *((_QWORD *)this + 8));
  LOWORD(Src) = *((_WORD *)this + 42);
  SpookyHash::Update((SpookyHash *)v13, (char *)&Src, 2uLL);
  v5 = *((_QWORD *)this + 12);
  for ( i = *((_QWORD *)this + 11); i != v5; i += 40LL )
  {
    v7 = (char *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v7 = *(char **)i;
    SpookyHash::Update((SpookyHash *)v13, v7, 2LL * *(_QWORD *)(i + 16));
    Src = *(_QWORD *)(i + 32);
    SpookyHash::Update((SpookyHash *)v13, (char *)&Src, 8uLL);
  }
  v8 = (__int64 *)*((_QWORD *)this + 3);
  for ( j = (__int64 *)*((_QWORD *)this + 2); j != v8; j += 2 )
  {
    v10 = *j;
    Src = 0LL;
    (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v10 + 16LL))(v10, &Src);
    v12 = Src;
    SpookyHash::Update((SpookyHash *)v13, (char *)&v12, 8uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::FilterTransition *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v13);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::FilterTransition *))this)(this);
}
