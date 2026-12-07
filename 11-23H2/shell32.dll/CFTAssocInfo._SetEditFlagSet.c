/*
 * XREFs of ?_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z
 * Callers:
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z
 * Callees:
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFTAssocInfo::_SetEditFlagSet(CFTAssocInfo *this, int a2, int a3)
{
  unsigned int v4; // edi
  int ProgIDEditFlags; // eax
  unsigned int v8; // edx
  unsigned int v10; // edx
  __int64 v11; // rax
  unsigned int v13; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0;
  v13 = 0;
  ProgIDEditFlags = CFTAssocInfo::_GetProgIDEditFlags(this, &v13);
  v8 = v13;
  if ( ProgIDEditFlags < 0 )
  {
    v8 = 0;
  }
  if ( a2 == 1 )
  {
    if ( a3 )
    {
      v10 = v8 | 0x10000;
    }
    else
    {
      v10 = v8 & 0xFFFEFFFF;
    }
    v13 = v10;
    v11 = *((_QWORD *)this + 1);
    v14 = v10;
    if ( !(*(unsigned int (__fastcall **)(char *, _QWORD, const wchar_t *, unsigned int *, int, int, int))(v11 + 80))(
            (char *)this + 8,
            0LL,
            L"EditFlags",
            &v14,
            4,
            4,
            -1) )
    {
      return (unsigned int)-2147467259;
    }
    return v4;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
