/*
 * XREFs of GetCPHashNode @ 0x180018A40
 * Callers:
 *     SetupAnsiOemCodeHashNodes @ 0x1800EB0FC (SetupAnsiOemCodeHashNodes.c)
 *     NlsGetACPFromLocale @ 0x1801336D0 (NlsGetACPFromLocale.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetErrorMode @ 0x180018990 (SetErrorMode.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     IsUnspecifiedLcid @ 0x18003B9E0 (IsUnspecifiedLcid.c)
 *     FindLocaleHashNode @ 0x18003C610 (FindLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     GetCodePageDLLPathName @ 0x180123D4C (GetCodePageDLLPathName.c)
 *     NlsIsDll @ 0x180125A50 (NlsIsDll.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetCPHashNode(ULONG a1, _QWORD *a2)
{
  ULONG v3; // ebx
  DWORD (__stdcall *NlsDllCodePageTranslation)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // rbp
  HMODULE Library; // r15
  char *v6; // r8
  __int64 v7; // r12
  __int64 v8; // rax
  struct _TEB *v10; // rax
  __int64 CurrentLocale; // r12
  _DWORD *v12; // rax
  __int64 LocaleHashNode; // rdi
  __int64 v14; // rcx
  PVOID Heap; // rdi
  NTSTATUS NlsSectionPtr; // edi
  UINT v17; // edi
  unsigned __int16 *v18; // r13
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  unsigned __int16 v27; // r8
  unsigned __int16 *v28; // rax
  _WORD *v29; // rcx
  PVOID SectionPointer; // [rsp+30h] [rbp-458h] BYREF
  ULONG SectionSize[2]; // [rsp+38h] [rbp-450h] BYREF
  WCHAR LibFileName[512]; // [rsp+40h] [rbp-448h] BYREF

  v3 = a1;
  if ( a1 != 65001 )
  {
    NlsDllCodePageTranslation = 0LL;
    Library = 0LL;
    SectionPointer = 0LL;
    *(_QWORD *)SectionSize = 0LL;
    switch ( a1 )
    {
      case 0xCAEDu:
        v3 = 20949;
        break;
      case 0x96C6u:
        v3 = 28598;
        break;
      case 3u:
        v10 = NtCurrentTeb();
        CurrentLocale = v10->CurrentLocale;
        v12 = CheckSpecialLocales(v10->CurrentLocale);
        if ( v12 )
          goto LABEL_17;
        LocaleHashNode = *((_QWORD *)P
                         + (((unsigned __int8)CurrentLocale ^ (unsigned __int8)((CurrentLocale ^ ((unsigned __int64)(unsigned int)CurrentLocale >> 7)) >> 7)) & 0x7F));
        if ( LocaleHashNode )
        {
          do
          {
            if ( *(_DWORD *)LocaleHashNode == (_DWORD)CurrentLocale )
              break;
            LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
          }
          while ( LocaleHashNode );
          if ( LocaleHashNode )
            goto LABEL_73;
        }
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        LocaleHashNode = FindLocaleHashNode((unsigned int)CurrentLocale);
        if ( !LocaleHashNode )
          LocaleHashNode = MakeLocHashNode(v23);
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        if ( LocaleHashNode )
        {
LABEL_73:
          v12 = *(_DWORD **)(LocaleHashNode + 104);
          if ( v12 )
            goto LABEL_17;
        }
        if ( (unsigned int)IsUnspecifiedLcid((unsigned int)CurrentLocale) )
        {
          v12 = *(_DWORD **)(GetCurrentNlsCache(v24) + 16);
          if ( v12 )
LABEL_17:
            v3 = *(unsigned __int16 *)(*((_QWORD *)v12 + 5) + 110LL);
        }
        break;
    }
    if ( v3 == gAnsiCodePage )
    {
      *a2 = gpACPHashN;
      return 0LL;
    }
    if ( v3 == gOemCodePage )
    {
      *a2 = gpOEMCPHashN;
      return 0LL;
    }
    v6 = (char *)TblPtrs;
    if ( !TblPtrs )
    {
      if ( BasepIsSecureProcess )
        return 14LL;
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      Heap = TblPtrs;
      if ( !TblPtrs )
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
        TblPtrs = Heap;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      if ( !Heap )
        return 14LL;
      v6 = (char *)TblPtrs;
      if ( !TblPtrs )
        return 14LL;
    }
    v7 = 8LL * (v3 % 0xC5);
    v8 = *(_QWORD *)&v6[v7];
    *a2 = v8;
    if ( v8 )
    {
      while ( *(_DWORD *)v8 != v3 )
      {
        v8 = *(_QWORD *)(v8 + 72);
        *a2 = v8;
        if ( !v8 )
          goto LABEL_18;
      }
      return 0LL;
    }
LABEL_18:
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    v14 = *(_QWORD *)((char *)TblPtrs + v7);
    *a2 = v14;
    if ( v14 )
    {
      while ( *(_DWORD *)v14 != v3 )
      {
        v14 = *(_QWORD *)(v14 + 72);
        *a2 = v14;
        if ( !v14 )
          goto LABEL_32;
      }
      goto LABEL_20;
    }
LABEL_32:
    if ( v3 - 50000 <= 0x270F )
    {
      LibFileName[0] = 0;
      if ( (unsigned int)GetCodePageDLLPathName(v3, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
      {
        NlsSectionPtr = -1073741515;
        goto LABEL_34;
      }
      v17 = SetErrorMode(0x8003u);
      SetErrorMode(v17 | 0x8003);
      Library = LoadLibraryExW(LibFileName, 0LL, 0);
      SetErrorMode(v17);
      if ( Library )
      {
        NlsDllCodePageTranslation = (DWORD (__stdcall *)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO))GetProcAddress(Library, "NlsDllCodePageTranslation");
        if ( NlsDllCodePageTranslation )
        {
          NlsSectionPtr = 0;
        }
        else
        {
          NlsSectionPtr = -1073741511;
          FreeLibrary(Library);
        }
      }
      else
      {
        NlsSectionPtr = -1073741515;
      }
      if ( NlsSectionPtr < 0 )
        goto LABEL_34;
    }
    else
    {
      NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v3, 0LL, &SectionPointer, SectionSize);
      if ( NlsSectionPtr < 0 )
      {
LABEL_34:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        return (unsigned int)NlsSectionPtr;
      }
    }
    v18 = (unsigned __int16 *)SectionPointer;
    v19 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
    v20 = v19;
    if ( v19 )
    {
      *(_DWORD *)v19 = v3;
      if ( NlsDllCodePageTranslation )
      {
        v19[1] = NlsDllCodePageTranslation;
        v19[8] = Library;
      }
      else if ( v3 <= 0x4AF || v3 - 1202 <= 0x2A2D || v3 - 12002 <= 0xBB7D )
      {
        v25 = *v18;
        v26 = v25;
        v27 = v18[v25] + v25;
        v19[2] = v18 + 1;
        v28 = &v18[v26 + 1];
        v20[3] = v28;
        v29 = v28 + 257;
        if ( v28[256] )
        {
          v20[4] = v29;
          v29 = v28 + 513;
        }
        v20[5] = v29;
        if ( *v29 )
          v20[6] = v29 + 1;
        v20[7] = &v18[v27 + 1];
      }
      else
      {
        v19[2] = 0LL;
        v19[1] = 0LL;
      }
      *a2 = v20;
      v21 = *(_QWORD *)((char *)TblPtrs + v7);
      v22 = v21;
      if ( v21 )
      {
        while ( *(_DWORD *)v22 != *(_DWORD *)v20 )
        {
          v22 = *(_QWORD *)(v22 + 72);
          if ( !v22 )
            goto LABEL_52;
        }
      }
      else
      {
LABEL_52:
        v20[9] = v21;
        *(_QWORD *)((char *)TblPtrs + v7) = v20;
      }
LABEL_20:
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      return 0LL;
    }
    goto LABEL_34;
  }
  *a2 = 0LL;
  return 0LL;
}
