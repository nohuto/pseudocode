/*
 * XREFs of ?_ExtIsAssociated@CFTAssocInfo@@IEAAJPEAH@Z @ 0x1805C0DD8
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x1805BF1A0 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFTAssocInfo::_ExtIsAssociated(CFTAssocInfo *this, int *a2)
{
  int v3; // eax
  BOOL v4; // ecx
  int v6[4]; // [rsp+30h] [rbp-78h] BYREF
  _WORD v7[40]; // [rsp+40h] [rbp-68h] BYREF

  v6[0] = 78;
  v3 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, _WORD *, int *))(*((_QWORD *)this + 1) + 88LL))(
         (char *)this + 8,
         0LL,
         0LL,
         v7,
         v6);
  v4 = 0;
  if ( v3 )
    v4 = v7[0] != 0;
  *a2 = v4;
  return 0LL;
}
