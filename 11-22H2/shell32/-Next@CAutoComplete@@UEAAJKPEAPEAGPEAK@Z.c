/*
 * XREFs of ?Next@CAutoComplete@@UEAAJKPEAPEAGPEAK@Z @ 0x1804A0840
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoComplete::Next(CAutoComplete *this, int a2, PCWSTR *a3, unsigned int *a4)
{
  unsigned int v7; // ebp
  int v8; // eax
  PCWSTR psz2; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-30h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( !a2 || !*((_QWORD *)this + 169) )
    return 2147942487LL;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, PCWSTR *, _BYTE *))(**((_QWORD **)this + 169) + 24LL))(
           *((_QWORD *)this + 169),
           1LL,
           &psz2,
           v11);
    if ( v7 )
      break;
    v8 = lstrlenW(*((LPCWSTR *)this + 170));
    if ( !StrCmpNIW(*((PCWSTR *)this + 170), psz2, v8) )
    {
      *a3 = psz2;
      if ( a4 )
        *a4 = 1;
      return v7;
    }
    CoTaskMemFree((LPVOID)psz2);
  }
  return v7;
}
