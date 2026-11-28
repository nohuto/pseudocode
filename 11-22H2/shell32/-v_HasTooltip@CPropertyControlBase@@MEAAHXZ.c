/*
 * XREFs of ?v_HasTooltip@CPropertyControlBase@@MEAAHXZ @ 0x18050D4E0
 * Callers:
 *     ?v_HasTooltip@CStaticPropertyControl@@EEAAHXZ @ 0x1804076E0 (-v_HasTooltip@CStaticPropertyControl@@EEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::v_HasTooltip(CPropertyControlBase *this)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  __int64 v4; // rax
  __int64 v5; // rax
  __int128 v7; // [rsp+30h] [rbp-30h] BYREF
  __int128 v8; // [rsp+40h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 14);
  v2 = 0;
  if ( v1 )
  {
    v4 = *(_QWORD *)this;
    v7 = 0LL;
    (*(void (__fastcall **)(CPropertyControlBase *, __int64, _QWORD, __int128 *))(v4 + 176))(this, v1, 0LL, &v7);
    v5 = *(_QWORD *)this;
    v8 = v7;
    if ( (*(int (__fastcall **)(CPropertyControlBase *, _QWORD, __int128 *))(v5 + 152))(
           this,
           *((_QWORD *)this + 14),
           &v8) >= 0
      && (DWORD2(v8) - (int)v8 > DWORD2(v7) - (int)v7 || HIDWORD(v8) - DWORD1(v8) > HIDWORD(v7) - DWORD1(v7)) )
    {
      return 1;
    }
  }
  return v2;
}
