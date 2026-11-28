/*
 * XREFs of ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x1804ABAD4
 * Callers:
 *     ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z @ 0x1801C9904 (-_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z.c)
 * Callees:
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180271008 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z @ 0x1804AB910 (-_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z.c)
 */

void __fastcall CACLHistory::_CreateAlternateData(CACLHistory *this)
{
  HDSA v2; // rax
  const WCHAR *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  _WORD *v10; // rax
  _WORD *v11; // r8
  DWORD v12; // ebx
  DWORD i; // edx
  HKEY phkResult; // [rsp+40h] [rbp-C0h] BYREF
  __int128 pitem; // [rsp+48h] [rbp-B8h] BYREF
  HLOCAL hMem[2]; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcchValueName; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD pdwType[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 pvData[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszValueName[264]; // [rsp+290h] [rbp+190h] BYREF

  v2 = DSA_Create(32, 10);
  *((_QWORD *)this + 6) = v2;
  if ( v2 )
  {
    pcbData = 520;
    v3 = &word_18077E9B0;
    if ( !SHGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\URL\\DefaultPrefix",
            0LL,
            0LL,
            pvData,
            &pcbData) )
      CACLHistory::_AddAlternateDataItem((HDSA *)this, pvData, (WCHAR *)&word_18077E9B0, 1);
    pitem = 0LL;
    *(_OWORD *)hMem = 0LL;
    DWORD2(pitem) = lstrlenW(L"file://");
    LODWORD(hMem[1]) = lstrlenW(&word_18077E9B0);
    if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(
                v5,
                v4,
                (char *)L"file://",
                SDWORD2(pitem),
                1LL,
                (STRSAFE_LPWSTR *)&pitem) < 0
      || (int)_AllocStringWorker<CTLocalAllocPolicy>(v7, v6, 0LL, SLODWORD(hMem[1]), 1LL, (STRSAFE_LPWSTR *)hMem) < 0 )
    {
      LocalFree((HLOCAL)pitem);
      LocalFree(hMem[0]);
    }
    else
    {
      v8 = LODWORD(hMem[1]) + 1;
      v9 = LODWORD(hMem[1]) + 1;
      if ( LODWORD(hMem[1]) != -1 )
      {
        if ( (unsigned __int64)v8 <= 0x7FFFFFFF )
        {
          v11 = hMem[0];
          do
          {
            if ( !(2147483646LL - v8 + v9) )
              break;
            if ( !*v3 )
              break;
            *v11++ = *v3++;
            --v9;
          }
          while ( v9 );
          v10 = v11 - 1;
          if ( v9 )
            v10 = v11;
        }
        else
        {
          v10 = hMem[0];
        }
        *v10 = 0;
      }
      DSA_InsertItem(*((HDSA *)this + 6), 0x7FFFFFFF, &pitem);
    }
    if ( !RegOpenKeyExA(
            HKEY_LOCAL_MACHINE,
            "Software\\Microsoft\\Windows\\CurrentVersion\\URL\\Prefixes",
            0,
            0x20019u,
            &phkResult) )
    {
      v12 = 0;
      for ( i = 0; ; i = v12 )
      {
        pcchValueName = 260;
        pcbData = 520;
        if ( SHEnumValueW(phkResult, i, pszValueName, &pcchValueName, pdwType, pvData, &pcbData) )
          break;
        CACLHistory::_AddAlternateDataItem((HDSA *)this, pvData, pszValueName, 1);
        ++v12;
      }
      RegCloseKey(phkResult);
    }
  }
}
