/*
 * XREFs of ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800186E4
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800087B8 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800095C8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18000AE14 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000B214 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18000C9A0 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001A65C (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001AB10 (-Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18001BAA8 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     DeepCopyString @ 0x18002B264 (DeepCopyString.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18007F704 (-Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18011F5EC (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18011FCDC (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x180128480 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x18012AC40 (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x18012ACE8 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall ARI::CreateProcessExtensions::LoadContextForChildProcess(
        ARI::CreateProcessExtensions *this,
        const wchar_t *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  unsigned __int16 *v5; // rdx
  unsigned int *v6; // rsi
  int v7; // r12d
  int v8; // eax
  int v9; // edi
  struct _EVENT_DATA_DESCRIPTOR *v10; // r15
  signed int v11; // eax
  void *v12; // rdx
  int v13; // r8d
  int v14; // eax
  int v15; // r11d
  _DWORD *v16; // rax
  unsigned int i; // ecx
  char *v18; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v20; // r10
  __int64 v21; // r10
  int v22; // r11d
  _DWORD *v23; // rcx
  unsigned int j; // eax
  unsigned int *v25; // r11
  unsigned int *v26; // rcx
  unsigned int k; // eax
  bool v28; // zf
  unsigned int *v29; // r10
  unsigned int v30; // eax
  ARI::DependencyMiniRepository::_GLOBALIZATION *v31; // r10
  __int64 v32; // r10
  unsigned __int64 v33; // r9
  int v34; // r8d
  unsigned int v35; // eax
  ARI::DependencyMiniRepository::_REDIRECTION_DLL *v36; // r11
  __int64 v37; // r11
  void *v39; // rdx
  unsigned int v40; // [rsp+20h] [rbp-B8h]
  unsigned __int16 *v41; // [rsp+28h] [rbp-B0h]
  unsigned __int16 *v42; // [rsp+28h] [rbp-B0h]
  void *v43; // [rsp+30h] [rbp-A8h]
  unsigned int v44; // [rsp+38h] [rbp-A0h]
  unsigned int v45; // [rsp+3Ch] [rbp-9Ch]
  struct _EVENT_DATA_DESCRIPTOR *v46; // [rsp+40h] [rbp-98h] BYREF
  int v47; // [rsp+48h] [rbp-90h]
  PVOID BaseAddress; // [rsp+50h] [rbp-88h] BYREF
  unsigned int *v49; // [rsp+58h] [rbp-80h]
  unsigned int v50; // [rsp+60h] [rbp-78h]
  unsigned __int16 v51[4]; // [rsp+68h] [rbp-70h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-68h] BYREF
  PVOID P; // [rsp+78h] [rbp-60h]
  PVOID v54; // [rsp+80h] [rbp-58h]
  unsigned int *v55; // [rsp+88h] [rbp-50h]
  _DWORD *v56; // [rsp+90h] [rbp-48h]
  _DWORD *v57; // [rsp+98h] [rbp-40h]
  unsigned int *v58; // [rsp+A0h] [rbp-38h]
  unsigned __int16 *v59; // [rsp+A8h] [rbp-30h]

  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 88) = 0LL;
  *(_QWORD *)(a4 + 56) = 0LL;
  *(_QWORD *)(a4 + 64) = 0LL;
  *(_QWORD *)(a4 + 72) = 0LL;
  v5 = *(unsigned __int16 **)(a4 + 24);
  v59 = v5;
  v46 = 0LL;
  hObject = (HANDLE)-1LL;
  v6 = 0LL;
  BaseAddress = 0LL;
  P = 0LL;
  v54 = 0LL;
  v7 = 0;
  v47 = 0;
  if ( (_DWORD)a3 )
    v8 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           (ARI::DependencyMiniRepository *)7,
           (__int64)L"machine",
           v5,
           (unsigned __int16 *)&v46);
  else
    v8 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           this,
           v5,
           (const unsigned __int16 *)&v46,
           (unsigned __int16 **)a4);
  v9 = v8;
  v10 = v46;
  if ( v8 < 0 )
    goto LABEL_53;
  v11 = ARI::DependencyMiniRepository::Open((WCHAR *)v46, v51, (unsigned __int16 **)&BaseAddress, &hObject);
  v9 = v11;
  if ( v11 < 0 )
  {
    ARI::DependencyMiniRepository::LogDMROpenFailed(v10, (const unsigned __int16 *)(unsigned int)v11, v13);
    v6 = (unsigned int *)BaseAddress;
    goto LABEL_53;
  }
  v6 = (unsigned int *)BaseAddress;
  ARI::Free((ARI *)v10, v12);
  v10 = 0LL;
  v46 = 0LL;
  v14 = ARI::DependencyMiniRepository::_HEADER::Verify(
          (ARI::DependencyMiniRepository::_HEADER *)v6,
          *(unsigned __int64 *)v51);
  v9 = v14;
  LODWORD(v43) = v14;
  if ( v14 < 0 )
  {
    v42 = (unsigned __int16 *)v6;
    v40 = 944329281;
    v33 = 0LL;
LABEL_39:
    v34 = v15;
    goto LABEL_41;
  }
  v49 = v6 + 4;
  v55 = v6;
  v14 = ARI::DependencyMiniRepository::_TOC::Verify((ARI::DependencyMiniRepository::_TOC *)(v6 + 4), v15 - 16);
  v9 = v14;
  LODWORD(v43) = v14;
  if ( v14 < 0 )
  {
    v42 = (unsigned __int16 *)v6;
    v40 = 943935316;
    v33 = 16LL;
    goto LABEL_39;
  }
  v16 = v6 + 7;
  v55 = v6 + 7;
  for ( i = 0; ; ++i )
  {
    v50 = i;
    v57 = v16;
    if ( i >= v6[6] )
      break;
    if ( *v16 == 1347701825 )
    {
      HIDWORD(v43) = i;
      v18 = (char *)v6 + (unsigned int)v16[1];
      goto LABEL_12;
    }
    v16 += 2;
  }
  v18 = 0LL;
LABEL_12:
  if ( !v18 )
  {
    ARI::DependencyMiniRepository::LogDMRSectionNotFound(
      0LL,
      (const unsigned __int16 *)0x50544C41,
      v15,
      0x50544C41uLL,
      (unsigned __int16 *)v6,
      v41);
    goto LABEL_53;
  }
  AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                              (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
                              HIDWORD(v43),
                              v6[2]);
  v14 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v20, AccessibleBytesForEntry);
  v9 = v14;
  LODWORD(v43) = v14;
  if ( v14 < 0 )
  {
    v42 = (unsigned __int16 *)v6;
    v40 = 1347701825;
    v33 = (unsigned int)(v21 - (_DWORD)v6);
    v34 = v22;
    goto LABEL_41;
  }
  v9 = DeepCopyString((unsigned __int16 *)(v21 + 8));
  if ( v9 < 0 )
    goto LABEL_53;
  v23 = v6 + 7;
  for ( j = 0; ; ++j )
  {
    v44 = j;
    v56 = v23;
    if ( j >= v6[6] )
    {
      v25 = 0LL;
      goto LABEL_20;
    }
    if ( *v23 == 1279542354 )
      break;
LABEL_18:
    v23 += 2;
  }
  v49 = (unsigned int *)((char *)v6 + (unsigned int)v23[1]);
  v28 = _wcsicmp(a2, (const wchar_t *)v49 + ((unsigned __int64)v49[3] >> 1) + 10) == 0;
  j = v44;
  if ( !v28 )
  {
    v23 = v56;
    goto LABEL_18;
  }
  HIDWORD(v43) = v44;
  v25 = v49;
LABEL_20:
  if ( v25 )
  {
    v35 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
            HIDWORD(v43),
            v6[2]);
    v14 = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(v36, v35);
    v9 = v14;
    LODWORD(v43) = v14;
    if ( v14 < 0 )
    {
      v42 = (unsigned __int16 *)v6;
      v40 = 1279542354;
      v33 = (unsigned int)(v37 - (_DWORD)v6);
      goto LABEL_50;
    }
    v9 = DeepCopyString((unsigned __int16 *)(v37 + 20));
    if ( v9 >= 0 )
      goto LABEL_21;
  }
  else
  {
LABEL_21:
    v26 = v6 + 7;
    for ( k = 0; ; ++k )
    {
      v45 = k;
      v58 = v26;
      if ( k >= v6[6] )
        break;
      if ( *v26 == 1112493127 )
      {
        v49 = (unsigned int *)((char *)v6 + v26[1]);
        v28 = _wcsicmp(a2, (const wchar_t *)v49 + 10) == 0;
        k = v45;
        if ( v28 )
        {
          HIDWORD(v43) = v45;
          v29 = v49;
          goto LABEL_27;
        }
        v26 = v55;
      }
      v26 += 2;
      v55 = v26;
    }
    v29 = 0LL;
LABEL_27:
    if ( v29 )
    {
      v30 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
              (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
              HIDWORD(v43),
              v6[2]);
      v14 = ARI::DependencyMiniRepository::_GLOBALIZATION::Verify(v31, v30);
      v9 = v14;
      LODWORD(v43) = v14;
      if ( v14 >= 0 )
      {
        if ( (*(_BYTE *)(v32 + 8) & 1) != 0 )
          v7 = 1;
        v47 = v7;
        goto LABEL_53;
      }
      v42 = (unsigned __int16 *)v6;
      v40 = 1112493127;
      v33 = (unsigned int)(v32 - (_DWORD)v6);
LABEL_50:
      v34 = *(_DWORD *)v51;
LABEL_41:
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        0LL,
        (const unsigned __int16 *)(unsigned int)v14,
        v34,
        v33,
        v40,
        v42,
        v43);
    }
  }
LABEL_53:
  if ( v9 < 0 )
  {
    if ( v6 )
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    Common::GlobalHeap::Free(P);
    Common::GlobalHeap::Free(v54);
    ARI::Free((ARI *)v10, v39);
  }
  else
  {
    *(_QWORD *)(a4 + 88) = v54;
    *(_QWORD *)(a4 + 8) = P;
    *(_QWORD *)(a4 + 56) = hObject;
    *(_QWORD *)(a4 + 64) = v6;
    *(_QWORD *)(a4 + 72) = 0LL;
    *(_BYTE *)(a4 + 80) &= ~2u;
    *(_BYTE *)(a4 + 80) |= 2 * (v7 & 1);
  }
  return (unsigned int)v9;
}
