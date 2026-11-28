/*
 * XREFs of ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x18029B234
 * Callers:
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x1802B82C4 (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 *     CreateUniqueName @ 0x1802EA8A0 (CreateUniqueName.c)
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x18036A300 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x1805520D8 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall LoadNameTemplate(int a1, WCHAR *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  WCHAR *v4; // rbx
  int v5; // ecx
  const WCHAR *v6; // rdx
  UINT v7; // edi
  unsigned __int64 v8; // rcx
  char *v9; // r8
  WCHAR v10; // ax
  WCHAR *v11; // rax
  DWORD pcbData[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszSource[256]; // [rsp+40h] [rbp-228h] BYREF

  v3 = a3;
  pcbData[0] = 512;
  v4 = a2;
  *a2 = 0;
  if ( a1 )
  {
    v5 = a1 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return;
      v6 = L"RenameNameTemplate";
      v7 = 4185;
    }
    else
    {
      v6 = L"CopyNameTemplate";
      v7 = 4178;
    }
  }
  else
  {
    v6 = L"ShortcutNameTemplate";
    v7 = 4154;
  }
  if ( (SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\NamingTemplates",
          v6,
          2,
          0LL,
          pszSource,
          pcbData)
     || SHLoadIndirectString(pszSource, v4, v3, 0LL) < 0)
    && !LoadStringW(g_hinst, v7, v4, v3) )
  {
    v8 = v3;
    if ( (_DWORD)v3 )
    {
      if ( v3 <= 0x7FFFFFFF )
      {
        v9 = (char *)((char *)L"%s ()" - (char *)v4);
        do
        {
          if ( !(2147483646 - v3 + v8) )
            break;
          v10 = *(WCHAR *)((char *)v4 + (_QWORD)v9);
          if ( !v10 )
            break;
          *v4++ = v10;
          --v8;
        }
        while ( v8 );
        v11 = v4 - 1;
        if ( v8 )
          v11 = v4;
        *v11 = 0;
      }
      else
      {
        *v4 = 0;
      }
    }
  }
}
