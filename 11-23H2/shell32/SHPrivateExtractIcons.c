/*
 * XREFs of SHPrivateExtractIcons @ 0x18008F878
 * Callers:
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x180030EC0 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 *     ExtractIconW @ 0x1800630A0 (ExtractIconW.c)
 *     ExtractIconExW @ 0x18008D9F0 (ExtractIconExW.c)
 *     SHExtractIconsW @ 0x18019CFD0 (SHExtractIconsW.c)
 *     ExtractAssociatedIconExW @ 0x1802472D0 (ExtractAssociatedIconExW.c)
 * Callees:
 *     IconCache_RememberRecentlyExtractedIconsW @ 0x18008D198 (IconCache_RememberRecentlyExtractedIconsW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     CreateSmallerIcon @ 0x1801E03EE (CreateSmallerIcon.c)
 *     McTemplateU0zddd_EtwEventWriteTransfer @ 0x180247B7C (McTemplateU0zddd_EtwEventWriteTransfer.c)
 */

UINT __fastcall SHPrivateExtractIcons(
        LPCWSTR szFileName,
        int a2,
        unsigned int a3,
        int a4,
        HICON *phicon,
        UINT *a6,
        UINT a7,
        UINT flags,
        char a9)
{
  UINT nIcons; // r13d
  signed int IconsW; // edi
  UINT *v14; // rax
  HICON *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  int v18; // ebx
  unsigned int v19; // ecx
  HICON *v20; // rax
  HICON *v21; // rax
  int v22; // r9d
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned __int16 v25; // r8
  HICON *v26; // rax
  unsigned __int16 v27; // r8
  unsigned int v28; // edx
  HICON *v29; // rax
  signed __int64 v31; // r15
  WCHAR *v32; // rcx
  WCHAR v33; // ax
  WCHAR *v34; // rax
  unsigned __int64 v35; // r15
  UINT v36; // ebx
  UINT *v37; // rax
  __int64 v38; // r15
  UINT *v39; // rdi
  HICON *v40; // rbx
  int SmallerIcon; // ecx
  HICON v42; // rax
  int v43; // ecx
  HICON v44; // rax
  int cyIcon; // [rsp+44h] [rbp-BCh]
  int cxIcon; // [rsp+48h] [rbp-B8h]
  HICON hIcon[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR FileName[264]; // [rsp+280h] [rbp+180h] BYREF

  nIcons = a7;
  memset_0(Buffer, 0, 0x208uLL);
  IconsW = -1;
  if ( a7 )
  {
    v14 = a6;
    v15 = phicon;
    v16 = a7;
    do
    {
      if ( phicon )
        *v15 = 0LL;
      if ( a6 )
        *v14 = -1;
      ++v15;
      ++v14;
      --v16;
    }
    while ( v16 );
  }
  if ( !phicon )
    return PrivateExtractIconsW(szFileName, a2, a3, a4, 0LL, a6, a7, flags);
  v17 = 260LL;
  if ( (a9 & 1) != 0 )
  {
    v31 = (char *)szFileName - (char *)Buffer;
    v32 = Buffer;
    do
    {
      if ( v17 == -2147483386 )
        break;
      v33 = *(WCHAR *)((char *)v32 + v31);
      if ( !v33 )
        break;
      *v32++ = v33;
      --v17;
    }
    while ( v17 );
    v34 = v32 - 1;
    if ( v17 )
      v34 = v32;
    *v34 = 0;
  }
  else
  {
    SHExpandEnvironmentStringsW(szFileName, FileName, 260LL);
    if ( !SearchPathW(0LL, FileName, 0LL, 0x104u, Buffer, 0LL) )
      return -1;
  }
  v18 = (unsigned __int16)a3;
  cxIcon = (unsigned __int16)a3;
  v19 = 0;
  hIcon[0] = (HICON)0x2000000010LL;
  v20 = hIcon;
  hIcon[1] = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)a3 > *(_DWORD *)v20 )
  {
    ++v19;
    v20 = (HICON *)((char *)v20 + 4);
    if ( v19 >= 4 )
      goto LABEL_14;
  }
  v18 = *(_DWORD *)v20;
  cxIcon = *(_DWORD *)v20;
LABEL_14:
  v21 = hIcon;
  v22 = (unsigned __int16)a4;
  cyIcon = (unsigned __int16)a4;
  v23 = 0;
  hIcon[0] = (HICON)0x2000000010LL;
  hIcon[1] = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)a4 > *(_DWORD *)v21 )
  {
    ++v23;
    v21 = (HICON *)((char *)v21 + 4);
    if ( v23 >= 4 )
      goto LABEL_17;
  }
  v22 = *(_DWORD *)v21;
  cyIcon = *(_DWORD *)v21;
LABEL_17:
  if ( a7 == 2 )
  {
    hIcon[0] = (HICON)0x2000000010LL;
    v24 = 0;
    v25 = HIWORD(a3);
    hIcon[1] = (HICON)0x10000000030LL;
    v26 = hIcon;
    while ( (unsigned int)HIWORD(a3) > *(_DWORD *)v26 )
    {
      ++v24;
      v26 = (HICON *)((char *)v26 + 4);
      if ( v24 >= 4 )
        goto LABEL_21;
    }
    v25 = *(_DWORD *)v26;
LABEL_21:
    hIcon[0] = (HICON)0x2000000010LL;
    v18 = (unsigned __int16)v18 | (v25 << 16);
    cxIcon = v18;
    v27 = HIWORD(a4);
    hIcon[1] = (HICON)0x10000000030LL;
    v28 = 0;
    v29 = hIcon;
    while ( (unsigned int)HIWORD(a4) > *(_DWORD *)v29 )
    {
      ++v28;
      v29 = (HICON *)((char *)v29 + 4);
      if ( v28 >= 4 )
        goto LABEL_24;
    }
    v27 = *(_DWORD *)v29;
LABEL_24:
    v22 = (unsigned __int16)v22 | (v27 << 16);
    cyIcon = v22;
    if ( a3 && !HIWORD(a3) )
      a3 = (unsigned __int16)a3 | 0x100000;
    if ( a4 && !HIWORD(a4) )
      a4 = (unsigned __int16)a4 | 0x100000;
  }
  if ( a3 && a4 && a7 <= 2 && (v18 != a3 || v22 != a4) )
  {
    v35 = (unsigned __int64)a3 >> 16;
    v36 = a7;
    if ( !HIWORD(a3) )
      v36 = 1;
    IconsW = PrivateExtractIconsW(Buffer, a2, a3, a4, phicon, a6, v36, flags | 0x10000);
    if ( v36 != IconsW )
    {
      *(_OWORD *)hIcon = 0LL;
      if ( a7 )
      {
        v37 = a6;
        v38 = a7;
        v39 = a6;
        v40 = phicon;
        do
        {
          if ( *v40 )
          {
            DestroyIcon(*v40);
            v37 = a6;
            *v40 = 0LL;
          }
          if ( v37 )
            *v39 = -1;
          ++v40;
          ++v39;
          --v38;
        }
        while ( v38 );
        nIcons = a7;
        LOWORD(v35) = HIWORD(a3);
      }
      IconsW = PrivateExtractIconsW(Buffer, a2, cxIcon, cyIcon, hIcon, a6, nIcons, flags | 0x10000);
      if ( IconsW <= 0 )
        goto LABEL_82;
      SmallerIcon = CreateSmallerIcon(hIcon[0], (unsigned __int16)a3, (unsigned __int16)a4, phicon);
      if ( SmallerIcon >= 0 )
      {
        v42 = hIcon[0];
        if ( SmallerIcon == 1 )
          v42 = 0LL;
        hIcon[0] = v42;
        if ( IconsW <= 1 )
          goto LABEL_82;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
          McTemplateU0zddd_EtwEventWriteTransfer(SmallerIcon, 0, (unsigned int)Buffer, a2, a3, cxIcon);
        v43 = CreateSmallerIcon(hIcon[1], (unsigned __int16)v35, HIWORD(a4), phicon + 1);
        if ( v43 >= 0 )
        {
          v44 = hIcon[1];
          if ( v43 == 1 )
            v44 = 0LL;
          hIcon[1] = v44;
          goto LABEL_82;
        }
        DestroyIcon(*phicon);
        *phicon = 0LL;
      }
      IconsW = -1;
LABEL_82:
      if ( hIcon[0] )
        DestroyIcon(hIcon[0]);
      if ( hIcon[1] )
        DestroyIcon(hIcon[1]);
    }
  }
  if ( !*phicon )
    IconsW = PrivateExtractIconsW(Buffer, a2, a3, a4, phicon, a6, nIcons, flags);
  if ( IconsW > 0 && IconsW <= nIcons )
    IconCache_RememberRecentlyExtractedIconsW((char *)Buffer, a2, 0, (__int64 *)phicon, IconsW);
  return IconsW;
}
