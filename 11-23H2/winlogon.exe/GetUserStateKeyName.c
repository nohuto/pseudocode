/*
 * XREFs of GetUserStateKeyName
 * Callers:
 *     GetLockoutCounter
 *     SetLockoutCounter
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall GetUserStateKeyName(PSID Sid, unsigned __int16 **a2)
{
  __int64 LastError; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  HANDLE ProcessHeap; // rax
  _WORD *v8; // rax
  unsigned __int16 *v9; // r14
  int v10; // ecx
  const wchar_t *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r9
  char *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  signed __int64 v19; // r9
  __int16 v20; // ax
  char *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int16 *v24; // rax
  __int64 v25; // r9
  char *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  signed __int64 v29; // r9
  __int16 v30; // ax
  char *v31; // rax
  unsigned int v32; // eax
  __int64 v34; // [rsp+20h] [rbp-38h]
  LPWSTR StringSid; // [rsp+68h] [rbp+10h] BYREF
  void *v36; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(LastError) = 0;
  *a2 = 0LL;
  StringSid = 0LL;
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&StringSid);
  if ( ConvertSidToStringSidW(Sid, &StringSid) )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( StringSid[v5] );
    v6 = (unsigned int)(2 * v5 + 114);
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, (unsigned int)v6);
    v36 = v8;
    v9 = v8;
    if ( v8 )
    {
      v12 = v6 >> 1;
      if ( v12 )
      {
        v14 = v12;
        do
        {
          if ( !*v8 )
          {
            break;
          }
          ++v8;
          --v14;
        }
        while ( v14 );
        v13 = v14 == 0 ? 0x80070057 : 0;
        if ( v14 )
        {
          v15 = v12 - v14;
        }
        else
        {
          v15 = 0LL;
        }
        if ( v14 )
        {
          v16 = (char *)&v9[v15];
          v17 = v12 - v15;
          if ( v12 != v15 )
          {
            v18 = 2147483646LL;
            v19 = (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\EAS\\UserState" - v16;
            do
            {
              if ( !v18 )
              {
                break;
              }
              v20 = *(_WORD *)&v16[v19];
              if ( !v20 )
              {
                break;
              }
              *(_WORD *)v16 = v20;
              --v18;
              v16 += 2;
              --v17;
            }
            while ( v17 );
          }
          v21 = v16 - 2;
          if ( v17 )
          {
            v21 = v16;
          }
          v13 = v17 == 0 ? 0x8007007A : 0;
          *(_WORD *)v21 = 0;
        }
      }
      else
      {
        v13 = 2147942487LL;
      }
      if ( (_DWORD)v13 )
      {
        DbgPrintfW(
          1u,
          (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
          v13,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          442,
          L"StringCchCat(hr)",
          &pPassword);
        v10 = 443;
      }
      else
      {
        if ( v12 )
        {
          v23 = v12;
          v24 = v9;
          do
          {
            if ( !*v24 )
            {
              break;
            }
            ++v24;
            --v23;
          }
          while ( v23 );
          v22 = v23 == 0 ? 0x80070057 : 0;
          if ( v23 )
          {
            v25 = v12 - v23;
          }
          else
          {
            v25 = 0LL;
          }
          if ( v23 )
          {
            v26 = (char *)&v9[v25];
            v27 = v12 - v25;
            if ( v12 != v25 )
            {
              v28 = 2147483646LL;
              v29 = (char *)L"\\" - v26;
              do
              {
                if ( !v28 )
                {
                  break;
                }
                v30 = *(_WORD *)&v26[v29];
                if ( !v30 )
                {
                  break;
                }
                *(_WORD *)v26 = v30;
                --v28;
                v26 += 2;
                --v27;
              }
              while ( v27 );
            }
            v31 = v26 - 2;
            if ( v27 )
            {
              v31 = v26;
            }
            v22 = v27 == 0 ? 0x8007007A : 0;
            *(_WORD *)v31 = 0;
          }
        }
        else
        {
          v22 = 2147942487LL;
        }
        if ( (_DWORD)v22 )
        {
          DbgPrintfW(
            1u,
            (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
            v22,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            451,
            L"StringCchCat(hr)",
            &pPassword);
          v10 = 452;
        }
        else
        {
          v32 = StringCchCatW(v9, v12, StringSid);
          if ( !v32 )
          {
            v36 = 0LL;
            *a2 = v9;
            goto LABEL_50;
          }
          DbgPrintfW(
            1u,
            (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
            v32,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            460,
            L"StringCchCat(hr)",
            &pPassword);
          v10 = 461;
        }
      }
      LODWORD(LastError) = 87;
      v11 = L"StringCchCat";
    }
    else
    {
      LODWORD(LastError) = 14;
      v10 = 434;
      v11 = L"HeapAlloc";
    }
    LODWORD(v34) = v10;
    DbgPrintfW(
      1u,
      (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)LastError,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v34,
      v11,
      &pPassword);
LABEL_50:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v36);
    goto LABEL_51;
  }
  LastError = GetLastError();
  DbgPrintfW(
    1u,
    (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
    LastError,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    425,
    L"ConvertSidToStringSid",
    &pPassword);
LABEL_51:
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&StringSid);
  return (unsigned int)LastError;
}
