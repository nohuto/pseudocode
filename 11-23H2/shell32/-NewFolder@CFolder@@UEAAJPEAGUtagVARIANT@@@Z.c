/*
 * XREFs of ?NewFolder@CFolder@@UEAAJPEAGUtagVARIANT@@@Z @ 0x180661390
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolder::NewFolder(LPCITEMIDLIST *this, unsigned __int16 *a2, struct tagVARIANT *a3)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v4 = SHBindToObject(0LL, this[16], 0LL, &GUID_0000000b_0000_0000_c000_000000000046, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             a2,
             0LL,
             0LL,
             0,
             &v7);
      if ( v4 < 0 )
      {
        if ( v4 == -2147286960 )
          v4 = 0;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v4;
}
