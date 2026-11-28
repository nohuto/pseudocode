/*
 * XREFs of ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z @ 0x1805C20E4
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x1805BFAB0 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x180547140 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_IsBrowseInPlace(CFTAssocInfo *this, int *a2)
{
  __int64 *v2; // rsi
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h] BYREF

  v2 = (__int64 *)((char *)this + 8);
  v4 = 0;
  *a2 = 0;
  if ( !(unsigned int)CRegSupport::RSSubKeyExist((CFTAssocInfo *)((char *)this + 8), L"DocObject") )
    return 1;
  v5 = *v2;
  v7 = 4;
  if ( !(*(unsigned int (__fastcall **)(__int64 *, _QWORD, const unsigned __int16 *, int *, int *))(v5 + 88))(
          v2,
          0LL,
          L"BrowserFlags",
          &v8,
          &v7) )
  {
    *a2 = 1;
    return 1;
  }
  *a2 = (v8 & 8) == 0;
  return v4;
}
