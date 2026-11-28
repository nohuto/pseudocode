/*
 * XREFs of SubstituteBusNames @ 0x1C00370C0
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C0034D00 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     WStrLen @ 0x1C0003860 (WStrLen.c)
 *     HexToString @ 0x1C0003890 (HexToString.c)
 *     RtlStringCchCopyW @ 0x1C000E140 (RtlStringCchCopyW.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 */

__int64 __fastcall SubstituteBusNames(_WORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // r8d
  _WORD *v5; // rdx
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  __int64 v11; // rax
  bool v12; // zf
  unsigned int v13; // r13d
  unsigned int v14; // edi
  __int64 result; // rax
  __int64 v16; // r15
  unsigned int v17; // ebx
  __int64 v18; // rbp
  _WORD *v19; // r10
  __int64 v20; // r14
  __int16 v21; // r8
  int v22; // r12d
  char *v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // r8
  signed __int64 v26; // r9
  __int16 v27; // ax
  char *v28; // rax
  int v29; // eax
  unsigned int v30; // r8d
  __int64 v31; // r11
  unsigned int v32; // edx
  unsigned int v33; // ecx
  __int16 *v34; // r10
  __int16 v35; // ax
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned int v38; // r10d
  _WORD *v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r9
  _WORD *v42; // r8
  _WORD *v43; // rax
  int v44; // eax
  int v45; // r11d
  __int64 v46; // rbx
  unsigned int v47; // [rsp+20h] [rbp-58h]
  wchar_t pszSrc[8]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *(_DWORD *)(a2 + 168);
  v5 = a1;
  v6 = 0;
  wcscpy(pszSrc, L"&Colxx");
  v47 = v4;
  if ( *a1 )
  {
    do
    {
      v7 = WStrLen(v5);
      v9 = v7 + v6 + 6;
      v6 = v9 + 7;
      if ( v10 <= 1 )
        v6 = v9;
      v11 = (unsigned int)(v7 + 1);
      v12 = *(_WORD *)(v8 + 2 * v11) == 0;
      v5 = (_WORD *)(v8 + 2 * v11);
    }
    while ( !v12 );
  }
  v13 = v6;
  v14 = v6 + 1;
  result = ExAllocatePool2(64LL, 2LL * v14, 1130654024LL);
  v16 = result;
  if ( result )
  {
    v17 = 0;
    LODWORD(v18) = 0;
    if ( *a1 )
    {
      v19 = a1;
      v20 = 0LL;
      do
      {
        v22 = WStrLen(v19);
        v23 = (char *)(v16 + 2LL * v17);
        v24 = v14 - v17;
        if ( v14 != v17 )
        {
          if ( v24 <= 0x7FFFFFFF )
          {
            v25 = 2147483646 - v24;
            v26 = (char *)L"HID\\" - v23;
            do
            {
              if ( !(v25 + v24) )
                break;
              v27 = *(_WORD *)&v23[v26];
              if ( !v27 )
                break;
              *(_WORD *)v23 = v27;
              v23 += 2;
              --v24;
            }
            while ( v24 );
            v28 = v23 - 2;
            if ( v24 )
              v28 = v23;
            *(_WORD *)v28 = 0;
          }
          else
          {
            *(_WORD *)v23 = v21;
          }
        }
        v29 = WStrLen(L"HID\\");
        v31 = v13;
        v32 = v30;
        v33 = v29 + v17;
        v35 = *v34;
        if ( v33 < v14 )
          v31 = v33;
        if ( v35 )
        {
          LODWORD(v36) = v18;
          do
          {
            if ( v35 == 92 )
              break;
            v36 = (unsigned int)(v36 + 1);
            ++v32;
            v35 = a1[v36];
          }
          while ( v35 );
        }
        v37 = v32 + (unsigned int)v18;
        v38 = v32 + 1;
        v39 = (_WORD *)(v16 + 2 * v31);
        if ( a1[v37] != 92 )
          v38 = v30;
        v40 = v14 - (unsigned int)v31;
        if ( (_DWORD)v40 )
        {
          if ( (unsigned int)v40 <= 0x7FFFFFFFuLL )
          {
            v41 = 2147483646LL - (unsigned int)v40;
            v42 = &a1[v20 + v38];
            do
            {
              if ( !(v41 + v40) )
                break;
              if ( !*v42 )
                break;
              *v39++ = *v42++;
              --v40;
            }
            while ( v40 );
            v43 = v39 - 1;
            if ( v40 )
              v43 = v39;
            *v43 = 0;
          }
          else
          {
            *v39 = v30;
          }
        }
        v44 = WStrLen(&a1[v20 + v38]);
        v46 = v13;
        if ( v44 + v45 < v14 )
          v46 = (unsigned int)(v44 + v45);
        if ( v47 > 1 )
        {
          HexToString((__int64)&pszSrc[4], *(_WORD *)(a3 + 8), 2u);
          RtlStringCchCopyW((NTSTRSAFE_PWSTR)(v16 + 2 * v46), v14 - (unsigned int)v46, pszSrc);
          LODWORD(v46) = v46 + WStrLen(pszSrc);
          if ( (unsigned int)v46 >= v14 )
            LODWORD(v46) = v13;
        }
        v17 = v46 + 1;
        v18 = (unsigned int)(v22 + v18 + 1);
        v20 = (unsigned int)v18;
        v19 = &a1[v18];
      }
      while ( *v19 );
    }
    *(_WORD *)(v16 + 2LL * v17) = 0;
    return v16;
  }
  return result;
}
