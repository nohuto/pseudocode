/*
 * XREFs of ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001CA50
 * Callers:
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x18001C6C8 (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001CA50 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180012EAC (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180013478 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x1800134EC (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     ?CanForceRemoveKey@CRegParser@ATL@@IEAAHPEBG@Z @ 0x180013524 (-CanForceRemoveKey@CRegParser@ATL@@IEAAHPEBG@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800137B0 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001388C (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180013A98 (-DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?HasSubKeys@CRegParser@ATL@@IEAAHPEAUHKEY__@@@Z @ 0x18001A110 (-HasSubKeys@CRegParser@ATL@@IEAAHPEAUHKEY__@@@Z.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x18001AF5C (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001B374 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x18001C5CC (-RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001CA50 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x18001F834 (-SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z @ 0x18001F9E4 (-StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z.c)
 *     _alloca_probe @ 0x18025BBD0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CRegParser::RegisterSubkeys(
        ATL::CRegParser *this,
        unsigned __int16 *a2,
        HKEY a3,
        int a4,
        int a5)
{
  int v5; // r15d
  int v9; // r14d
  int Token; // ebx
  int v11; // r12d
  ATL::CRegParser *v12; // rcx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned __int16 *v16; // r9
  int v17; // eax
  __int64 v18; // rax
  int v19; // r14d
  int v20; // r15d
  unsigned int v21; // eax
  ATL::CRegParser *v22; // rcx
  __int64 v23; // rax
  int HasSubKeys; // r14d
  int v26; // ecx
  HKEY v27; // [rsp+30h] [rbp-D0h]
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  HKEY v32[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v33[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR ValueName[4096]; // [rsp+290h] [rbp+190h] BYREF

  v5 = a4;
  v9 = 0;
  memset(v32, 0, 24);
  Token = ATL::CRegParser::NextToken(this, a2);
  if ( Token < 0 )
    goto LABEL_78;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( *a2 == 125 )
        goto LABEL_78;
      v11 = 1;
      LOBYTE(v9) = lstrcmpiW((LPCWSTR)a2, L"Delete") == 0;
      if ( !lstrcmpiW((LPCWSTR)a2, L"ForceRemove") || v9 )
      {
        Token = ATL::CRegParser::NextToken(this, a2);
        if ( Token < 0 )
          goto LABEL_78;
        if ( v5 )
        {
          hKey = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          if ( ATL::CRegParser::StrChrW((LPCWSTR)a2, 0x5Cu) )
          {
            ATL::CRegKey::Close(&hKey);
LABEL_77:
            Token = -2147352567;
            goto LABEL_78;
          }
          if ( (unsigned int)ATL::CRegParser::CanForceRemoveKey(v12, (const WCHAR *)a2) )
          {
            hKey = a3;
            ATL::CRegKey::RecurseDeleteKey(&hKey, (const WCHAR *)a2);
            hKey = 0LL;
          }
          if ( v9 )
          {
            Token = ATL::CRegParser::NextToken(this, a2);
            v9 = 0;
            if ( Token < 0 )
              goto LABEL_80;
            v13 = ATL::CRegParser::SkipAssignment(this, a2);
            Token = v13;
            goto LABEL_15;
          }
          ATL::CRegKey::Close(&hKey);
        }
      }
      v9 = 0;
      if ( !lstrcmpiW((LPCWSTR)a2, L"NoRemove") )
      {
        v11 = 0;
        Token = ATL::CRegParser::NextToken(this, a2);
        if ( Token < 0 )
          goto LABEL_78;
      }
      if ( !lstrcmpiW((LPCWSTR)a2, L"Val") )
        break;
      if ( ATL::CRegParser::StrChrW((LPCWSTR)a2, 0x5Cu) )
        goto LABEL_77;
      if ( v5 )
      {
        if ( (unsigned int)ATL::CRegKey::Open(v32, a3, (LPCWSTR)a2, 0x2001Fu) )
        {
          if ( (unsigned int)ATL::CRegKey::Open(v32, a3, (LPCWSTR)a2, 0x20019u) )
          {
            v17 = ATL::CRegKey::Create(v32, a3, (LPCWSTR)a2, v16, 0, 0x2001Fu, v27, 0LL);
            if ( v17 )
            {
LABEL_81:
              v26 = v17;
LABEL_83:
              Token = ATL::AtlHresultFromWin32(v26);
              goto LABEL_78;
            }
          }
        }
        Token = ATL::CRegParser::NextToken(this, a2);
        if ( Token < 0 )
          goto LABEL_78;
        if ( *a2 == 61 )
        {
          Token = ATL::CRegParser::AddValue(this, (struct ATL::CRegKey *)v32, 0LL, a2);
          if ( Token < 0 )
            goto LABEL_78;
        }
        goto LABEL_42;
      }
      if ( a5 )
        v19 = 2;
      else
        v19 = ATL::CRegKey::Open(v32, a3, (LPCWSTR)a2, 0x20019u);
      v20 = 1;
      if ( !v19 )
        v20 = a5;
      v21 = _o_wcsncpy_s(v33, 260LL, a2, -1LL);
      ATL::AtlCrtErrorCheck(v21);
      Token = ATL::CRegParser::NextToken(this, a2);
      if ( Token < 0 )
        goto LABEL_78;
      Token = ATL::CRegParser::SkipAssignment(this, a2);
      v22 = 0LL;
      if ( Token < 0 )
        goto LABEL_78;
      if ( *a2 == 123 )
      {
        v23 = -1LL;
        do
          ++v23;
        while ( a2[v23] );
        if ( v23 == 1 )
        {
          Token = ATL::CRegParser::RegisterSubkeys(this, a2, v32[0], 0, v20);
          if ( Token < 0 && !v20 )
            goto LABEL_78;
          Token = ATL::CRegParser::NextToken(this, a2);
          v22 = 0LL;
          if ( Token < 0 )
            goto LABEL_78;
        }
      }
      v5 = a4;
      if ( v19 == 2 )
      {
LABEL_3:
        v9 = 0;
      }
      else
      {
        if ( v19 )
        {
          if ( !a5 )
          {
            v26 = v19;
            goto LABEL_83;
          }
          goto LABEL_3;
        }
        v9 = 0;
        if ( a5 && (unsigned int)ATL::CRegParser::HasSubKeys(0LL, v32[0]) )
        {
          if ( (unsigned int)ATL::CRegParser::CanForceRemoveKey(v22, (const WCHAR *)v33) && v11 )
            ATL::CRegKey::RecurseDeleteKey(v32, (const WCHAR *)v33);
        }
        else
        {
          HasSubKeys = ATL::CRegParser::HasSubKeys(v22, v32[0]);
          v17 = ATL::CRegKey::Close(v32);
          if ( v17 )
            goto LABEL_81;
          if ( !v11 || HasSubKeys )
            goto LABEL_3;
          v9 = 0;
          v30 = 0LL;
          v31 = 0LL;
          hKey = a3;
          v14 = ATL::CRegKey::DeleteSubKey((ATL::CRegKey *)&hKey, v33);
          hKey = 0LL;
          if ( v14 )
            goto LABEL_79;
          ATL::CRegKey::Close(&hKey);
        }
      }
    }
    Token = ATL::CRegParser::NextToken(this, (unsigned __int16 *)ValueName);
    if ( Token < 0 )
      goto LABEL_78;
    Token = ATL::CRegParser::NextToken(this, a2);
    if ( Token < 0 )
      goto LABEL_78;
    if ( *a2 != 61 )
      goto LABEL_77;
    if ( !v5 )
      break;
    v30 = 0LL;
    v31 = 0LL;
    hKey = a3;
    v13 = ATL::CRegParser::AddValue(this, (struct ATL::CRegKey *)&hKey, (const unsigned __int16 *)ValueName, a2);
    Token = v13;
    hKey = 0LL;
LABEL_15:
    if ( v13 < 0 )
      goto LABEL_80;
    ATL::CRegKey::Close(&hKey);
LABEL_42:
    if ( *a2 == 123 )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( a2[v18] );
      if ( v18 == 1 )
      {
        Token = ATL::CRegParser::RegisterSubkeys(this, a2, v32[0], v5, 0);
        if ( Token < 0 )
          goto LABEL_78;
        v15 = ATL::CRegParser::NextToken(this, a2);
LABEL_32:
        Token = v15;
        if ( v15 < 0 )
          goto LABEL_78;
      }
    }
  }
  if ( a5 || !v11 )
    goto LABEL_31;
  hKey = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v14 = ATL::CRegKey::Open(&hKey, a3, 0LL, 0x20006u);
  if ( !v14 )
  {
    v14 = RegDeleteValueW(hKey, ValueName);
    if ( (v14 & 0xFFFFFFFD) == 0 )
    {
      ATL::CRegKey::Close(&hKey);
LABEL_31:
      v15 = ATL::CRegParser::SkipAssignment(this, a2);
      goto LABEL_32;
    }
  }
LABEL_79:
  Token = ATL::AtlHresultFromWin32(v14);
LABEL_80:
  ATL::CRegKey::Close(&hKey);
LABEL_78:
  ATL::CRegKey::Close(v32);
  return (unsigned int)Token;
}
