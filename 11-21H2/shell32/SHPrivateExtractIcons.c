/*
 * XREFs of SHPrivateExtractIcons @ 0x1800846C0
 * Callers:
 *     ExtractIconExW @ 0x180084B70 (ExtractIconExW.c)
 *     SHDefExtractIconW @ 0x18008F3E0 (SHDefExtractIconW.c)
 *     ExtractAssociatedIconExW @ 0x1801E69C0 (ExtractAssociatedIconExW.c)
 *     ExtractIconW @ 0x1801E6D90 (ExtractIconW.c)
 *     SHExtractIconsW @ 0x1801E6FF0 (SHExtractIconsW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1802BF220 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     CreateSmallerIcon @ 0x18017AB0E (CreateSmallerIcon.c)
 *     McTemplateU0zddd_EtwEventWriteTransfer @ 0x1801E6F2C (McTemplateU0zddd_EtwEventWriteTransfer.c)
 */

UINT __fastcall SHPrivateExtractIcons(
        LPCWSTR szFileName,
        int nIconIndex,
        unsigned int cxIcon,
        int cyIcon,
        HICON *a5,
        UINT *a6,
        UINT a7,
        UINT a8,
        char a9)
{
  HICON *phicon; // r13
  UINT *piconid; // r15
  UINT nIcons; // r12d
  unsigned int v16; // r9d
  UINT *v17; // rcx
  HICON *v18; // rax
  __int64 v19; // r10
  __int64 v20; // rdx
  signed __int64 v21; // rbx
  WCHAR *v22; // rax
  WCHAR v23; // cx
  HICON *v24; // rcx
  int v25; // esi
  unsigned int v26; // edx
  int v27; // r10d
  HICON *v28; // rcx
  unsigned int v29; // edx
  int v30; // edi
  int v31; // ecx
  UINT flags; // r14d
  int v33; // ebx
  UINT v34; // esi
  int v35; // edi
  UINT v36; // r14d
  HICON *v38; // rdx
  unsigned __int16 v39; // ax
  HICON *v40; // rdx
  unsigned int v41; // r10d
  unsigned __int16 v42; // cx
  unsigned int v43; // ebx
  char *v44; // rdi
  unsigned __int64 v45; // r12
  UINT v46; // ebx
  UINT v47; // edx
  UINT *v48; // rax
  HICON *v49; // rbx
  UINT *v50; // r12
  __int64 v51; // r13
  int v52; // r9d
  int v53; // edx
  int SmallerIcon; // ecx
  HICON v55; // rax
  int v56; // ecx
  HICON v57; // rax
  int cyIcona; // [rsp+40h] [rbp-C0h]
  unsigned int cxIcona; // [rsp+48h] [rbp-B8h]
  signed int IconsW; // [rsp+4Ch] [rbp-B4h]
  HICON hIcon[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR szFileNamea[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+290h] [rbp+190h] BYREF

  phicon = a5;
  piconid = a6;
  cxIcona = cxIcon;
  cyIcona = cyIcon;
  memset_0(szFileNamea, 0, 0x208uLL);
  nIcons = a7;
  v16 = 0;
  IconsW = -1;
  if ( a7 )
  {
    v17 = a6;
    v18 = a5;
    v19 = a7;
    do
    {
      if ( a5 )
        *v18 = 0LL;
      if ( a6 )
        *v17 = -1;
      ++v18;
      ++v17;
      --v19;
    }
    while ( v19 );
  }
  if ( !a5 )
    return PrivateExtractIconsW(szFileName, nIconIndex, cxIcon, cyIcon, 0LL, a6, a7, a8);
  if ( (a9 & 1) != 0 )
  {
    v20 = 260LL;
    v21 = (char *)szFileName - (char *)szFileNamea;
    v22 = szFileNamea;
    while ( v20 != -2147483386 )
    {
      v23 = *(WCHAR *)((char *)v22 + v21);
      if ( !v23 )
        break;
      *v22++ = v23;
      if ( !--v20 )
      {
        --v22;
        break;
      }
    }
    *v22 = 0;
  }
  else
  {
    SHExpandEnvironmentStringsW(szFileName, FileName, 260LL);
    if ( !SearchPathW(0LL, FileName, 0LL, 0x104u, szFileNamea, 0LL) )
      return -1;
    v16 = 0;
  }
  v24 = hIcon;
  v25 = (unsigned __int16)cxIcon;
  hIcon[0] = (HICON)0x2000000010LL;
  v26 = 0;
  hIcon[1] = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)cxIcon > *(_DWORD *)v24 )
  {
    ++v26;
    v24 = (HICON *)((char *)v24 + 4);
    if ( v26 >= 4 )
      goto LABEL_19;
  }
  v25 = *(_DWORD *)v24;
LABEL_19:
  v27 = cyIcona;
  v28 = hIcon;
  v29 = 0;
  v30 = (unsigned __int16)cyIcona;
  hIcon[0] = (HICON)0x2000000010LL;
  hIcon[1] = (HICON)0x10000000030LL;
  while ( (unsigned int)(unsigned __int16)cyIcona > *(_DWORD *)v28 )
  {
    ++v29;
    v28 = (HICON *)((char *)v28 + 4);
    if ( v29 >= 4 )
      goto LABEL_22;
  }
  v30 = *(_DWORD *)v28;
LABEL_22:
  if ( a7 == 2 )
  {
    hIcon[0] = (HICON)0x2000000010LL;
    v38 = hIcon;
    v39 = HIWORD(cxIcon);
    hIcon[1] = (HICON)0x10000000030LL;
    while ( (unsigned int)HIWORD(cxIcon) > *(_DWORD *)v38 )
    {
      ++v16;
      v38 = (HICON *)((char *)v38 + 4);
      if ( v16 >= 4 )
        goto LABEL_42;
    }
    v39 = *(_DWORD *)v38;
LABEL_42:
    v40 = hIcon;
    hIcon[0] = (HICON)0x2000000010LL;
    v25 = (unsigned __int16)v25 | (v39 << 16);
    hIcon[1] = (HICON)0x10000000030LL;
    v41 = 0;
    v42 = HIWORD(cyIcona);
    while ( (unsigned int)HIWORD(cyIcona) > *(_DWORD *)v40 )
    {
      ++v41;
      v40 = (HICON *)((char *)v40 + 4);
      if ( v41 >= 4 )
        goto LABEL_45;
    }
    v42 = *(_DWORD *)v40;
LABEL_45:
    v30 = (unsigned __int16)v30 | (v42 << 16);
    if ( cxIcon && !HIWORD(cxIcon) )
      cxIcona = (unsigned __int16)cxIcon | 0x100000;
    v27 = cyIcona;
    if ( cyIcona && !HIWORD(cyIcona) )
    {
      v27 = (unsigned __int16)cyIcona | 0x100000;
      cyIcona = v27;
    }
  }
  v31 = cxIcona;
  flags = a8;
  if ( !cxIcona || !v27 || a7 > 2 || v25 == cxIcona && v30 == v27 )
    goto LABEL_28;
  v45 = (unsigned __int64)cxIcona >> 16;
  v46 = 1;
  if ( HIWORD(cxIcona) )
    v46 = a7;
  IconsW = PrivateExtractIconsW(szFileNamea, nIconIndex, cxIcona, v27, a5, a6, v46, a8 | 0x10000);
  if ( v46 != IconsW )
  {
    v47 = a7;
    *(_OWORD *)hIcon = 0LL;
    if ( a7 )
    {
      v48 = a6;
      v49 = a5;
      v50 = a6;
      v51 = a7;
      do
      {
        if ( *v49 )
        {
          DestroyIcon(*v49);
          v48 = a6;
          *v49 = 0LL;
        }
        if ( v48 )
          *v50 = -1;
        ++v49;
        ++v50;
        --v51;
      }
      while ( v51 );
      flags = a8;
      LOWORD(v45) = HIWORD(cxIcona);
      phicon = a5;
      v47 = a7;
    }
    piconid = a6;
    v52 = v30;
    v35 = nIconIndex;
    IconsW = PrivateExtractIconsW(szFileNamea, nIconIndex, v25, v52, hIcon, a6, v47, a8 | 0x10000);
    if ( IconsW > 0 )
    {
      SmallerIcon = CreateSmallerIcon(hIcon[0], (unsigned __int16)cxIcona, (unsigned __int16)cyIcona, phicon);
      if ( SmallerIcon >= 0 )
      {
        v55 = hIcon[0];
        if ( SmallerIcon == 1 )
          v55 = 0LL;
        hIcon[0] = v55;
        if ( IconsW > 1 )
        {
          v35 = nIconIndex;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
            McTemplateU0zddd_EtwEventWriteTransfer(0, v53, (unsigned int)szFileNamea, nIconIndex, cxIcona, v25);
          v33 = cyIcona;
          v56 = CreateSmallerIcon(hIcon[1], (unsigned __int16)v45, HIWORD(cyIcona), phicon + 1);
          if ( v56 >= 0 )
          {
            v57 = hIcon[1];
            v34 = 0;
            if ( v56 == 1 )
              v57 = 0LL;
            hIcon[1] = v57;
            goto LABEL_86;
          }
          DestroyIcon(*phicon);
          v34 = 0;
          *phicon = 0LL;
          IconsW = -1;
LABEL_85:
          v33 = cyIcona;
LABEL_86:
          if ( hIcon[0] )
            DestroyIcon(hIcon[0]);
          if ( hIcon[1] )
            DestroyIcon(hIcon[1]);
          nIcons = a7;
          v31 = cxIcona;
          goto LABEL_29;
        }
      }
      else
      {
        IconsW = -1;
      }
      v35 = nIconIndex;
    }
    v34 = 0;
    goto LABEL_85;
  }
  piconid = a6;
  nIcons = a7;
  v31 = cxIcona;
LABEL_28:
  v33 = cyIcona;
  v34 = 0;
  v35 = nIconIndex;
LABEL_29:
  if ( *phicon )
    v36 = IconsW;
  else
    v36 = PrivateExtractIconsW(szFileNamea, v35, v31, v33, phicon, piconid, nIcons, flags);
  if ( (int)v36 > 0 && v36 <= nIcons && g_dwThreadExtracting == GetCurrentThreadId() && !g_fPausedExtracting )
  {
    v43 = g_ieh;
    do
    {
      if ( v43 >= 4 )
        break;
      if ( *phicon )
      {
        v44 = (char *)&g_rgeh + 536 * v43;
        if ( (int)StringCchCopyW((unsigned __int16 *)v44 + 4, 0x104uLL, szFileNamea) >= 0 )
        {
          *(_QWORD *)v44 = *phicon;
          *((_DWORD *)v44 + 132) = nIconIndex;
          *((_DWORD *)v44 + 133) = 0;
          v43 = ((_BYTE)v43 + 1) & 3;
          g_ieh = v43;
        }
      }
      ++v34;
      ++phicon;
    }
    while ( v34 < v36 );
  }
  return v36;
}
