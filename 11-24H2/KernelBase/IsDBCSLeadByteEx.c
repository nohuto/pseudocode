/*
 * XREFs of IsDBCSLeadByteEx @ 0x1800A2080
 * Callers:
 *     CharPrevExA @ 0x1800A1FC0 (CharPrevExA.c)
 *     CharNextExA @ 0x1800A2040 (CharNextExA.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     AllocCodePageHashTable @ 0x180017B4C (AllocCodePageHashTable.c)
 *     SetErrorMode @ 0x180018990 (SetErrorMode.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     GetMacCodePage @ 0x1800A2670 (GetMacCodePage.c)
 *     GetCodePageDLLPathName @ 0x180123D4C (GetCodePageDLLPathName.c)
 *     NlsIsDll @ 0x180125A50 (NlsIsDll.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall IsDBCSLeadByteEx(UINT CodePage, BYTE TestChar)
{
  BOOL v2; // esi
  __int64 v3; // r15
  UINT v4; // ebx
  __int64 v5; // rbp
  UINT MacCodePage; // eax
  DWORD (__stdcall *NlsDllCodePageTranslation)(DWORD, DWORD, LPSTR, int, LPWSTR, int, LPCPINFO); // r12
  HMODULE Library; // r13
  ULONG v10; // r14d
  char *v11; // rbp
  __int64 v12; // rdi
  LCID *v13; // rax
  NTSTATUS NlsSectionPtr; // edi
  LCID *v15; // rax
  UINT v16; // edi
  _QWORD *Heap; // rax
  _QWORD *v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int16 *v23; // r9
  __int64 v24; // r8
  unsigned __int16 *v25; // rcx
  unsigned __int16 v26; // r8
  _WORD *v27; // rax
  _WORD *v28; // rcx
  unsigned __int16 *v29; // [rsp+30h] [rbp-458h] BYREF
  PVOID SectionPointer; // [rsp+38h] [rbp-450h] BYREF
  ULONG SectionSize[2]; // [rsp+40h] [rbp-448h] BYREF
  __int64 v32; // [rsp+48h] [rbp-440h]
  WCHAR LibFileName[512]; // [rsp+50h] [rbp-438h] BYREF

  v2 = 0;
  v3 = TestChar;
  v4 = CodePage;
  v5 = 0LL;
  if ( CodePage >= 0xEA60 )
    goto LABEL_8;
  if ( CodePage == 12001 )
    goto LABEL_3;
  if ( CodePage != 1200 )
  {
    switch ( CodePage )
    {
      case 0x4B1u:
        goto LABEL_10;
      case 0x2EE0u:
        goto LABEL_11;
      case 3u:
        if ( gAnsiCodePage == 65001 )
        {
          v4 = 65001;
          goto LABEL_7;
        }
        LODWORD(v29) = NtCurrentTeb()->CurrentLocale;
        v15 = NlsValidateLocale((LCID *)&v29, 0);
        if ( !v15 )
        {
LABEL_17:
          if ( v4 != gAnsiCodePage )
          {
            if ( v4 == 65001 )
              goto LABEL_8;
            if ( v4 == 1 )
            {
              v4 = gOemCodePage;
              v5 = gpOEMCPHashN;
              goto LABEL_8;
            }
            if ( v4 == gOemCodePage )
            {
              v5 = gpOEMCPHashN;
              goto LABEL_8;
            }
            if ( v4 == 42 )
              goto LABEL_8;
            if ( v4 == 2 )
            {
              MacCodePage = GetMacCodePage();
              v5 = gpMACCPHashN;
              v4 = MacCodePage;
              goto LABEL_8;
            }
            NlsDllCodePageTranslation = 0LL;
            Library = 0LL;
            v10 = v4;
            SectionPointer = 0LL;
            *(_QWORD *)SectionSize = 0LL;
            switch ( v4 )
            {
              case 0xCAEDu:
                v10 = 20949;
                break;
              case 0x96C6u:
                v10 = 28598;
                break;
              case 3u:
                LODWORD(v29) = NtCurrentTeb()->CurrentLocale;
                v13 = NlsValidateLocale((LCID *)&v29, 0);
                if ( v13 )
                  v10 = *(unsigned __int16 *)(*((_QWORD *)v13 + 5) + 110LL);
                break;
            }
            if ( v10 == gAnsiCodePage )
            {
              v5 = gpACPHashN;
              goto LABEL_8;
            }
            if ( v10 == gOemCodePage )
            {
              v5 = gpOEMCPHashN;
              goto LABEL_8;
            }
            v11 = (char *)TblPtrs;
            if ( !TblPtrs && (!AllocCodePageHashTable() || (v11 = (char *)TblPtrs) == 0LL) )
            {
LABEL_44:
              v5 = 0LL;
              goto LABEL_8;
            }
            v12 = 8LL * (v10 % 0xC5);
            v5 = *(_QWORD *)&v11[v12];
            v32 = v12;
            if ( !v5 )
            {
LABEL_31:
              RtlAcquireSRWLockExclusive(&gTblPtrsLock);
              v5 = *(_QWORD *)((char *)TblPtrs + v12);
              if ( v5 )
              {
                while ( *(_DWORD *)v5 != v10 )
                {
                  v5 = *(_QWORD *)(v5 + 72);
                  if ( !v5 )
                    goto LABEL_41;
                }
                goto LABEL_33;
              }
LABEL_41:
              if ( v10 - 50000 <= 0x270F )
              {
                LibFileName[0] = 0;
                if ( (unsigned int)GetCodePageDLLPathName(v10, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
                {
                  NlsSectionPtr = -1073741515;
                  goto LABEL_43;
                }
                v16 = SetErrorMode(0x8003u);
                SetErrorMode(v16 | 0x8003);
                Library = LoadLibraryExW(LibFileName, 0LL, 0);
                SetErrorMode(v16);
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
                {
LABEL_43:
                  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                  if ( !NlsSectionPtr )
                    goto LABEL_8;
                  goto LABEL_44;
                }
              }
              else
              {
                NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v10, 0LL, &SectionPointer, SectionSize);
                if ( NlsSectionPtr < 0 )
                  goto LABEL_43;
              }
              v29 = (unsigned __int16 *)SectionPointer;
              Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
              v18 = Heap;
              if ( Heap )
              {
                *(_DWORD *)Heap = v10;
                if ( NlsDllCodePageTranslation )
                {
                  Heap[1] = NlsDllCodePageTranslation;
                  Heap[8] = Library;
                }
                else if ( v10 <= 0x4AF || v10 - 1202 <= 0x2A2D || v10 - 12002 <= 0xBB7D )
                {
                  v23 = v29;
                  v24 = *v29;
                  v25 = &v29[v24];
                  v26 = *v25 + v24;
                  Heap[2] = v29 + 1;
                  v27 = v25 + 1;
                  v18[3] = v25 + 1;
                  v28 = v25 + 258;
                  if ( v27[256] )
                  {
                    v18[4] = v28;
                    v28 += 256;
                  }
                  v18[5] = v28;
                  if ( *v28 )
                    v18[6] = v28 + 1;
                  v18[7] = &v23[v26 + 1];
                }
                else
                {
                  Heap[2] = 0LL;
                  Heap[1] = 0LL;
                }
                v5 = (__int64)v18;
                v19 = v32;
                v20 = *(_QWORD *)((char *)TblPtrs + v32);
                v21 = v20;
                if ( v20 )
                {
                  while ( *(_DWORD *)v21 != v10 )
                  {
                    v21 = *(_QWORD *)(v21 + 72);
                    if ( !v21 )
                      goto LABEL_72;
                  }
                }
                else
                {
LABEL_72:
                  v18[9] = v20;
                  *(_QWORD *)((char *)TblPtrs + v19) = v18;
                }
LABEL_33:
                RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                goto LABEL_8;
              }
              goto LABEL_43;
            }
            while ( *(_DWORD *)v5 != v10 )
            {
              v5 = *(_QWORD *)(v5 + 72);
              if ( !v5 )
                goto LABEL_31;
            }
LABEL_8:
            if ( v4 >= 0xEA60 )
            {
              if ( v4 == 65001 )
                return 0;
LABEL_4:
              if ( v4 == 65000 )
                return 0;
LABEL_5:
              SetLastError_0(0x57u);
              return 0;
            }
            goto LABEL_9;
          }
LABEL_7:
          v5 = gpACPHashN;
          goto LABEL_8;
        }
        v4 = *(unsigned __int16 *)(*((_QWORD *)v15 + 5) + 110LL);
        if ( v4 <= 3 )
        {
          v4 = 65001;
          goto LABEL_17;
        }
        break;
    }
    if ( !v4 )
    {
      v4 = gAnsiCodePage;
      v5 = gpACPHashN;
      goto LABEL_8;
    }
    goto LABEL_17;
  }
LABEL_9:
  if ( v4 == 1200 )
    goto LABEL_4;
LABEL_10:
  if ( v4 == 1201 )
    goto LABEL_4;
LABEL_11:
  if ( v4 == 12000 )
    goto LABEL_4;
LABEL_3:
  if ( v4 == 12001 )
    goto LABEL_4;
  if ( !v5 )
    goto LABEL_5;
  v22 = *(_QWORD *)(v5 + 48);
  if ( !v22 )
    return 0;
  LOBYTE(v2) = *(_WORD *)(v22 + 2 * v3) != 0;
  return v2;
}
