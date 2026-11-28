/*
 * XREFs of ?GhostSelectedItems@CListViewHost@@UEAAJH@Z @ 0x180560E80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GhostSelectedItems(CListViewHost *this, int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  int i; // eax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 103);
  v4 = 1;
  if ( a2 )
  {
    v7 = -1LL;
    for ( i = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v3 + 328LL))(
                v3,
                -1LL,
                4098LL,
                &v7);
          i >= 0;
          i = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 103) + 328LL))(
                *((_QWORD *)this + 103),
                v7,
                4098LL,
                &v7) )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**((_QWORD **)this + 103) + 160LL))(
             *((_QWORD *)this + 103),
             (unsigned int)v7,
             HIDWORD(v7),
             4LL,
             4);
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD))(*(_QWORD *)v3 + 160LL))(
             v3,
             0xFFFFFFFFLL,
             0xFFFFFFFFLL,
             4LL,
             0);
  }
  return v4;
}
