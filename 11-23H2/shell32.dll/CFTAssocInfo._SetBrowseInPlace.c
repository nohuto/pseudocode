/*
 * XREFs of ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z
 * Callers:
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z
 * Callees:
 *     ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFTAssocInfo::_SetBrowseInPlace(CFTAssocInfo *this, int a2)
{
  CRegSupport *v2; // rdi
  int v4; // eax
  int v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF

  v2 = (CFTAssocInfo *)((char *)this + 8);
  v7 = 4;
  if ( (*(unsigned int (__fastcall **)(char *, _QWORD, const unsigned __int16 *, int *, int *))(*((_QWORD *)this + 1)
                                                                                              + 88LL))(
         (char *)this + 8,
         0LL,
         L"BrowserFlags",
         &v6,
         &v7) )
  {
    if ( a2 )
    {
      v4 = v6 & 0xFFFFFFF7;
    }
    else
    {
      v4 = v6 | 8;
    }
  }
  else
  {
    v4 = a2 == 0 ? 8 : 0;
  }
  v6 = v4;
  if ( v4 )
  {
    v7 = v4;
    (*(void (__fastcall **)(CRegSupport *, _QWORD, const unsigned __int16 *, int *, int, int, int))(*(_QWORD *)v2 + 80LL))(
      v2,
      0LL,
      L"BrowserFlags",
      &v7,
      4,
      4,
      -1);
  }
  else
  {
    CRegSupport::RSDeleteValue(v2, 0LL, L"BrowserFlags");
  }
  return 0LL;
}
