/*
 * XREFs of ?ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ @ 0x180525228
 * Callers:
 *     ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x1805252F4 (-FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::ClearAppNodesFilter(CProperTreeHost *this)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // rsi
  _BYTE v4[8]; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0LL;
  if ( *((_QWORD *)this + 79) )
  {
    v3 = 0LL;
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 52) + 96LL))(
             *((_QWORD *)this + 52),
             *(_QWORD *)(v3 + *((_QWORD *)this + 78)),
             0LL,
             v4) < 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 52) + 48LL))(
          *((_QWORD *)this + 52),
          *(_QWORD *)(v3 + *((_QWORD *)this + 78)),
          0LL,
          0LL,
          0LL);
      ++v1;
      v3 += 40LL;
    }
    while ( v1 < *((_QWORD *)this + 79) );
  }
}
