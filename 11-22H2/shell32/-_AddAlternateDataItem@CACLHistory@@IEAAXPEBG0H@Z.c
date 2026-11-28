/*
 * XREFs of ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z @ 0x1804AB910
 * Callers:
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x1804ABAD4 (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180271008 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

void __fastcall CACLHistory::_AddAlternateDataItem(HDSA *this, WCHAR *a2, WCHAR *a3, int a4)
{
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  _WORD *v15; // rax
  _WORD *v16; // rdx
  const wchar_t *v17; // r8
  int v18; // eax
  char *v19; // rcx
  __int128 pitem; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem[2]; // [rsp+40h] [rbp-20h] BYREF

  pitem = 0LL;
  *(_OWORD *)hMem = 0LL;
  DWORD2(pitem) = lstrlenW(a2);
  v8 = lstrlenW(a3);
  v10 = DWORD2(pitem);
  LODWORD(hMem[1]) = v8;
  if ( a4 )
  {
    if ( SDWORD2(pitem) > 2 && (v9 = DWORD2(pitem) - 2, a2[v9] == 47) && (v9 = DWORD2(pitem) - 1, a2[v9] == 47) )
    {
      v10 = (unsigned int)(DWORD2(pitem) - 2);
      DWORD2(pitem) -= 2;
      LODWORD(hMem[1]) = v8 + 2;
    }
    else
    {
      a4 = 0;
    }
  }
  if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(v9, v10, (char *)a2, (int)v10, 1LL, (STRSAFE_LPWSTR *)&pitem) < 0
    || (int)_AllocStringWorker<CTLocalAllocPolicy>(v12, v11, 0LL, SLODWORD(hMem[1]), 1LL, (STRSAFE_LPWSTR *)hMem) < 0 )
  {
    LocalFree((HLOCAL)pitem);
    LocalFree(hMem[0]);
  }
  else
  {
    if ( a4 )
    {
      v13 = LODWORD(hMem[1]) + 1;
      v14 = LODWORD(hMem[1]) + 1;
      if ( LODWORD(hMem[1]) != -1 )
      {
        if ( (unsigned __int64)v13 <= 0x7FFFFFFF )
        {
          v16 = hMem[0];
          v17 = L"//";
          do
          {
            if ( !(2147483646LL - v13 + v14) )
              break;
            if ( !*v17 )
              break;
            *v16++ = *v17++;
            --v14;
          }
          while ( v14 );
          v15 = v16 - 1;
          if ( v14 )
            v15 = v16;
        }
        else
        {
          v15 = hMem[0];
        }
        *v15 = 0;
      }
      v18 = LODWORD(hMem[1]) - 1;
      v19 = (char *)hMem[0] + 4;
    }
    else
    {
      v19 = (char *)hMem[0];
      v18 = LODWORD(hMem[1]) + 1;
    }
    StringCchCopyW(v19, v18, (char *)a3);
    DSA_InsertItem(this[6], 0x7FFFFFFF, &pitem);
  }
}
