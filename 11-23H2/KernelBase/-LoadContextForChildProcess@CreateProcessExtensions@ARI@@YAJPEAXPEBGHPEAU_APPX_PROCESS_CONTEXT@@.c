/*
 * XREFs of ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009410
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800080C4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180009920 (-Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     DeepCopyString @ 0x180009988 (DeepCopyString.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180015984 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180017FA8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001D614 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18001D6A0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18001D80C (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18001E108 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001E198 (-Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18014F634 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18014FD60 (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x180156E4C (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x18015920C (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1801592B4 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall ARI::CreateProcessExtensions::LoadContextForChildProcess(
        ARI::CreateProcessExtensions *this,
        const wchar_t *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  unsigned __int16 *v4; // rdx
  unsigned int *v5; // rsi
  int v6; // r15d
  int v7; // eax
  int v8; // ebx
  struct _EVENT_DATA_DESCRIPTOR *v9; // r14
  int v10; // eax
  void *v11; // rdx
  int v12; // r8d
  int v13; // eax
  int v14; // r11d
  _DWORD *v15; // rax
  unsigned int i; // ecx
  char *v17; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v19; // r10
  __int64 v20; // r10
  int v21; // r11d
  _DWORD *v22; // rcx
  unsigned int j; // eax
  unsigned __int16 *v24; // r12
  unsigned int *v25; // rcx
  unsigned int k; // eax
  bool v27; // zf
  unsigned int v28; // eax
  unsigned __int64 v29; // r9
  int v30; // r8d
  unsigned int v31; // eax
  void *v33; // rdx
  unsigned __int16 *v34; // [rsp+20h] [rbp-E8h]
  unsigned int v35; // [rsp+20h] [rbp-E8h]
  unsigned __int16 *v36; // [rsp+28h] [rbp-E0h]
  unsigned __int16 *v37; // [rsp+28h] [rbp-E0h]
  void *v38; // [rsp+30h] [rbp-D8h]
  unsigned int v39; // [rsp+38h] [rbp-D0h]
  unsigned int v40; // [rsp+3Ch] [rbp-CCh]
  struct _EVENT_DATA_DESCRIPTOR *v41; // [rsp+40h] [rbp-C8h] BYREF
  int v42; // [rsp+48h] [rbp-C0h]
  ARI::DependencyMiniRepository::_HEADER *v43; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v44; // [rsp+58h] [rbp-B0h]
  unsigned __int16 v45[4]; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-A0h] BYREF
  PVOID P; // [rsp+70h] [rbp-98h]
  PVOID v48; // [rsp+78h] [rbp-90h]
  unsigned int *v49; // [rsp+80h] [rbp-88h]
  _DWORD *v50; // [rsp+88h] [rbp-80h]
  _DWORD *v51; // [rsp+90h] [rbp-78h]
  unsigned int *v52; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v53; // [rsp+A0h] [rbp-68h]
  PVOID *v54; // [rsp+A8h] [rbp-60h]
  PVOID *v55; // [rsp+B0h] [rbp-58h]
  HANDLE *v56; // [rsp+B8h] [rbp-50h]
  unsigned int **v57; // [rsp+C0h] [rbp-48h]
  _QWORD *v58; // [rsp+C8h] [rbp-40h]
  unsigned int *v59; // [rsp+D0h] [rbp-38h]

  v55 = (PVOID *)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  v54 = (PVOID *)(a4 + 88);
  *(_QWORD *)(a4 + 88) = 0LL;
  v56 = (HANDLE *)(a4 + 56);
  *(_QWORD *)(a4 + 56) = 0LL;
  v57 = (unsigned int **)(a4 + 64);
  *(_QWORD *)(a4 + 64) = 0LL;
  v58 = (_QWORD *)(a4 + 72);
  *(_QWORD *)(a4 + 72) = 0LL;
  v4 = *(unsigned __int16 **)(a4 + 24);
  v53 = v4;
  v41 = 0LL;
  hObject = (HANDLE)-1LL;
  v5 = 0LL;
  v43 = 0LL;
  P = 0LL;
  v48 = 0LL;
  v6 = 0;
  v42 = 0;
  if ( (_DWORD)a3 )
    v7 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           (ARI::DependencyMiniRepository *)7,
           (unsigned __int64)L"machine",
           v4,
           (const unsigned __int16 *)&v41,
           (unsigned __int16 **)v34);
  else
    v7 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           this,
           v4,
           (const unsigned __int16 *)&v41,
           (unsigned __int16 **)a4);
  v8 = v7;
  v9 = v41;
  if ( v7 < 0 )
    goto LABEL_52;
  v10 = ARI::DependencyMiniRepository::Open(
          (ARI::DependencyMiniRepository *)v41,
          v45,
          (unsigned __int64 *)&v43,
          &hObject,
          (void **)v34);
  v8 = v10;
  if ( v10 < 0 )
  {
    ARI::DependencyMiniRepository::LogDMROpenFailed(v9, (const unsigned __int16 *)(unsigned int)v10, v12);
    v5 = (unsigned int *)v43;
    goto LABEL_52;
  }
  v5 = (unsigned int *)v43;
  ARI::Free((ARI *)v9, v11);
  v9 = 0LL;
  v41 = 0LL;
  v13 = ARI::DependencyMiniRepository::_HEADER::Verify(
          (ARI::DependencyMiniRepository::_HEADER *)v5,
          *(unsigned __int64 *)v45);
  v8 = v13;
  LODWORD(v38) = v13;
  if ( v13 < 0 )
  {
    v37 = (unsigned __int16 *)v5;
    v35 = 944329281;
    v29 = 0LL;
LABEL_37:
    v30 = v14;
    goto LABEL_39;
  }
  v49 = v5 + 4;
  v59 = v5;
  v13 = ARI::DependencyMiniRepository::_TOC::Verify((ARI::DependencyMiniRepository::_TOC *)(v5 + 4), v14 - 16);
  v8 = v13;
  LODWORD(v38) = v13;
  if ( v13 < 0 )
  {
    v37 = (unsigned __int16 *)v5;
    v35 = 943935316;
    v29 = 16LL;
    goto LABEL_37;
  }
  v49 = v5 + 7;
  v15 = v5 + 7;
  for ( i = 0; ; ++i )
  {
    v44 = i;
    v51 = v15;
    if ( i >= v5[6] )
      break;
    if ( *v15 == 1347701825 )
    {
      HIDWORD(v38) = i;
      v17 = (char *)v5 + (unsigned int)v15[1];
      goto LABEL_12;
    }
    v15 += 2;
  }
  v17 = 0LL;
LABEL_12:
  if ( !v17 )
  {
    ARI::DependencyMiniRepository::LogDMRSectionNotFound(
      0LL,
      (const unsigned __int16 *)0x50544C41,
      v14,
      0x50544C41uLL,
      (unsigned __int16 *)v5,
      v36);
    goto LABEL_52;
  }
  AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                              (ARI::DependencyMiniRepository::_TOC *)(v5 + 4),
                              HIDWORD(v38),
                              v5[2]);
  v13 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v19, AccessibleBytesForEntry);
  v8 = v13;
  LODWORD(v38) = v13;
  if ( v13 < 0 )
  {
    v37 = (unsigned __int16 *)v5;
    v35 = 1347701825;
    v29 = (unsigned int)(v20 - (_DWORD)v5);
    v30 = v21;
    goto LABEL_39;
  }
  v8 = DeepCopyString((unsigned __int16 *)(v20 + 8));
  if ( v8 < 0 )
    goto LABEL_52;
  v22 = v5 + 7;
  for ( j = 0; ; ++j )
  {
    v39 = j;
    v50 = v22;
    if ( j >= v5[6] )
    {
      v24 = 0LL;
      goto LABEL_20;
    }
    if ( *v22 == 1279542354 )
      break;
LABEL_18:
    v22 += 2;
  }
  v24 = (unsigned __int16 *)((char *)v5 + (unsigned int)v22[1]);
  v27 = _wcsicmp(a2, &v24[((unsigned __int64)*((unsigned int *)v24 + 3) >> 1) + 10]) == 0;
  j = v39;
  if ( !v27 )
  {
    v22 = v50;
    goto LABEL_18;
  }
  HIDWORD(v38) = v39;
LABEL_20:
  if ( v24 )
  {
    v31 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)(v5 + 4),
            HIDWORD(v38),
            v5[2]);
    v13 = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(
            (ARI::DependencyMiniRepository::_REDIRECTION_DLL *)v24,
            v31);
    v8 = v13;
    LODWORD(v38) = v13;
    if ( v13 < 0 )
    {
      v37 = (unsigned __int16 *)v5;
      v35 = 1279542354;
      goto LABEL_48;
    }
    v8 = DeepCopyString(v24 + 10);
    if ( v8 >= 0 )
      goto LABEL_21;
  }
  else
  {
LABEL_21:
    v25 = v5 + 7;
    for ( k = 0; ; ++k )
    {
      v40 = k;
      v52 = v25;
      if ( k >= v5[6] )
        break;
      if ( *v25 == 1112493127 )
      {
        v24 = (unsigned __int16 *)((char *)v5 + v25[1]);
        v27 = _wcsicmp(a2, v24 + 10) == 0;
        k = v40;
        if ( v27 )
        {
          HIDWORD(v38) = v40;
          goto LABEL_27;
        }
        v25 = v49;
      }
      v25 += 2;
      v49 = v25;
    }
    v24 = 0LL;
LABEL_27:
    if ( v24 )
    {
      v28 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
              (ARI::DependencyMiniRepository::_TOC *)(v5 + 4),
              HIDWORD(v38),
              v5[2]);
      v13 = ARI::DependencyMiniRepository::_GLOBALIZATION::Verify(
              (ARI::DependencyMiniRepository::_GLOBALIZATION *)v24,
              v28);
      v8 = v13;
      LODWORD(v38) = v13;
      if ( v13 >= 0 )
      {
        if ( (v24[4] & 1) != 0 )
          v6 = 1;
        v42 = v6;
        goto LABEL_52;
      }
      v37 = (unsigned __int16 *)v5;
      v35 = 1112493127;
LABEL_48:
      v29 = (unsigned int)((_DWORD)v24 - (_DWORD)v5);
      v30 = *(_DWORD *)v45;
LABEL_39:
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        0LL,
        (const unsigned __int16 *)(unsigned int)v13,
        v30,
        v29,
        v35,
        v37,
        v38);
    }
  }
LABEL_52:
  if ( v8 < 0 )
  {
    if ( v5 )
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    Common::GlobalHeap::Free(P);
    Common::GlobalHeap::Free(v48);
    ARI::Free((ARI *)v9, v33);
  }
  else
  {
    *v54 = v48;
    *v55 = P;
    *v56 = hObject;
    *v57 = v5;
    *v58 = 0LL;
    *(_BYTE *)(a4 + 80) ^= (*(_BYTE *)(a4 + 80) ^ (2 * v6)) & 2;
  }
  return (unsigned int)v8;
}
