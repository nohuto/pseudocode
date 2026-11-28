/*
 * XREFs of SubstituteBusNames @ 0x1C00374D0
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C0034EF0 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     WStrLen @ 0x1C0002CA0 (WStrLen.c)
 *     HexToString @ 0x1C0002CD0 (HexToString.c)
 *     RtlStringCchCopyW @ 0x1C000E170 (RtlStringCchCopyW.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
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
  unsigned int v13; // r12d
  unsigned int v14; // edi
  __int64 result; // rax
  __int64 v16; // r15
  unsigned int v17; // ebx
  __int64 v18; // rbp
  _WORD *v19; // r10
  __int64 v20; // r14
  int v21; // eax
  __int16 v22; // r9
  __int64 v23; // r8
  int v24; // r13d
  char *v25; // rcx
  __int64 v26; // rdx
  signed __int64 v27; // r9
  __int16 v28; // ax
  char *v29; // rax
  int v30; // eax
  unsigned int v31; // r9d
  __int64 v32; // r11
  unsigned int v33; // edx
  unsigned int v34; // ecx
  __int16 *v35; // r10
  __int16 v36; // ax
  __int64 v37; // rcx
  unsigned int v38; // r10d
  _WORD *v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rcx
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
        v21 = WStrLen(v19);
        v23 = v14 - v17;
        v24 = v21;
        v25 = (char *)(v16 + 2LL * v17);
        if ( (unsigned __int64)(v23 - 1) > 0x7FFFFFFE )
        {
          if ( v14 != v17 )
            *(_WORD *)v25 = v22;
        }
        else
        {
          v26 = 2147483646 - v23;
          v27 = (char *)L"HID\\" - v25;
          do
          {
            if ( !(v26 + v23) )
              break;
            v28 = *(_WORD *)&v25[v27];
            if ( !v28 )
              break;
            *(_WORD *)v25 = v28;
            v25 += 2;
            --v23;
          }
          while ( v23 );
          v29 = v25 - 2;
          if ( v23 )
            v29 = v25;
          *(_WORD *)v29 = 0;
        }
        v30 = WStrLen(L"HID\\");
        v32 = v13;
        v33 = v31;
        v34 = v30 + v17;
        v36 = *v35;
        if ( v34 < v14 )
          v32 = v34;
        if ( v36 )
        {
          LODWORD(v37) = v18;
          do
          {
            if ( v36 == 92 )
              break;
            v37 = (unsigned int)(v37 + 1);
            ++v33;
            v36 = a1[v37];
          }
          while ( v36 );
        }
        v12 = a1[v33 + (unsigned int)v18] == 92;
        v38 = v33 + 1;
        v39 = (_WORD *)(v16 + 2 * v32);
        if ( !v12 )
          v38 = v31;
        v40 = v14 - (unsigned int)v32;
        v41 = (unsigned int)v40;
        if ( (unsigned __int64)(v40 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v40 )
            *v39 = v31;
        }
        else
        {
          v42 = &a1[v20 + v38];
          do
          {
            if ( !(2147483646LL - (unsigned int)v40 + v41) )
              break;
            if ( !*v42 )
              break;
            *v39++ = *v42++;
            --v41;
          }
          while ( v41 );
          v43 = v39 - 1;
          if ( v41 )
            v43 = v39;
          *v43 = 0;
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
        v18 = (unsigned int)(v24 + v18 + 1);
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
