/*
 * XREFs of LoadStringByReference @ 0x18003F300
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 *     RegLoadMUIStringW @ 0x18003E9F0 (RegLoadMUIStringW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     _VerifySourceString @ 0x18003FBDC (_VerifySourceString.c)
 *     _OpenMuiStringCache @ 0x18003FCA0 (_OpenMuiStringCache.c)
 *     RtlStringCchPrintfW @ 0x18003FDAC (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x18003FE50 (_LoadGlobalCacheGeneration.c)
 *     _GetMUIStringFromCache @ 0x18003FFC0 (_GetMUIStringFromCache.c)
 *     _GetMuiStringCacheID @ 0x180082FDC (_GetMuiStringCacheID.c)
 *     SetRegValue @ 0x1800835D0 (SetRegValue.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ParseResourceStringInfo @ 0x1800B6AA4 (ParseResourceStringInfo.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

BOOL __stdcall LoadStringByReference(
        DWORD Flags,
        PCWSTR Language,
        PCWSTR SourceString,
        PWSTR Buffer,
        ULONG cchBuffer,
        PCWSTR Directory,
        PULONG pcchBufferOut)
{
  DWORD v9; // esi
  BOOL v10; // edi
  WCHAR *MuiStringCacheID; // r14
  int v12; // r13d
  PCWSTR v13; // rbx
  PCWSTR v14; // rax
  char *MergedPrefLanguages; // rax
  int v16; // r8d
  WCHAR v17; // cx
  __int64 v18; // rdx
  int v19; // eax
  __int64 i; // rbx
  WCHAR v21; // ax
  ULONG v22; // eax
  int v23; // eax
  NTSTATUS v24; // ecx
  WCHAR *Heap; // rax
  WCHAR *v26; // r13
  NTSTATUS appended; // eax
  ULONG v29; // ecx
  HMODULE Library; // rax
  NTSTATUS v31; // eax
  __int64 v32; // rbx
  USHORT v33; // bx
  WCHAR *v34; // rax
  int v35; // eax
  char *v36; // r15
  size_t v37; // rbx
  NTSTATUS v38; // ecx
  DWORD v39; // eax
  ULONG LastError; // [rsp+40h] [rbp-358h]
  ULONG v41; // [rsp+44h] [rbp-354h] BYREF
  USHORT ReturnStringLen; // [rsp+48h] [rbp-350h] BYREF
  PCWSTR Source; // [rsp+50h] [rbp-348h] BYREF
  DWORD StringLanguage; // [rsp+58h] [rbp-340h] BYREF
  ULONG StringLanguage_4; // [rsp+5Ch] [rbp-33Ch] BYREF
  int v46; // [rsp+60h] [rbp-338h] BYREF
  DWORD v47; // [rsp+68h] [rbp-330h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-328h] BYREF
  ULONG ReturnLength; // [rsp+78h] [rbp-320h] BYREF
  PCWSTR v50; // [rsp+80h] [rbp-318h]
  PCWSTR SourceStringa; // [rsp+88h] [rbp-310h]
  _UNICODE_STRING Destination; // [rsp+90h] [rbp-308h] BYREF
  _UNICODE_STRING v53; // [rsp+A0h] [rbp-2F8h] BYREF
  ULONG Value; // [rsp+B0h] [rbp-2E8h] BYREF
  PCWSTR ReturnString; // [rsp+B8h] [rbp-2E0h] BYREF
  HMODULE hLibModule; // [rsp+C0h] [rbp-2D8h]
  PWSTR v57; // [rsp+C8h] [rbp-2D0h]
  PULONG v58; // [rsp+D0h] [rbp-2C8h]
  _UNICODE_STRING v59; // [rsp+D8h] [rbp-2C0h] BYREF
  ULONG NumberOfLanguages[6]; // [rsp+E8h] [rbp-2B0h] BYREF
  PCWSTR v61; // [rsp+100h] [rbp-298h]
  PCWSTR v62; // [rsp+108h] [rbp-290h]
  _UNICODE_STRING DestinationString; // [rsp+110h] [rbp-288h] BYREF
  _BYTE v64[32]; // [rsp+120h] [rbp-278h] BYREF
  WCHAR Languages[264]; // [rsp+140h] [rbp-258h] BYREF

  SourceStringa = SourceString;
  v9 = Flags;
  v47 = Flags;
  v61 = Language;
  v62 = SourceString;
  v57 = Buffer;
  v50 = Directory;
  v58 = pcchBufferOut;
  v10 = 0;
  LastError = 0;
  v41 = 0;
  Destination = 0LL;
  v59 = 0LL;
  ReturnStringLen = 0;
  MuiStringCacheID = 0LL;
  ReturnString = 0LL;
  Source = 0LL;
  StringLanguage = 0;
  Handle = 0LL;
  hLibModule = 0LL;
  ReturnLength = 260;
  v12 = 0;
  if ( !SourceString || !Buffer && (!pcchBufferOut || cchBuffer) || (Flags & 3) == 3 || (Flags & 0xFFFFFFE0) != 0 )
  {
    v29 = 87;
LABEL_61:
    RtlSetLastWin32Error(v29);
    return 0;
  }
  if ( Language )
  {
    if ( RtlLocaleNameToLcid(Language, &StringLanguage, 3u) >= 0 )
      StringLanguage = (unsigned __int16)StringLanguage;
    else
      LastError = 87;
    SourceString = SourceStringa;
  }
  if ( LastError )
  {
    v29 = LastError;
    goto LABEL_61;
  }
  if ( !(unsigned int)VerifySourceString(SourceString, v9) )
  {
    v29 = 13;
    goto LABEL_61;
  }
  v13 = SourceStringa;
  RtlInitUnicodeString(&DestinationString, SourceStringa);
  v14 = v50;
  if ( v50 )
  {
    RtlInitUnicodeString(&v59, v50);
    v14 = v50;
  }
  if ( (v9 & 8) == 0 && !Language )
  {
    if ( v14 )
      MuiStringCacheID = (WCHAR *)GetMuiStringCacheID(&DestinationString, &v59);
    else
      MuiStringCacheID = (WCHAR *)v13;
    if ( !MuiStringCacheID )
      goto LABEL_77;
    Languages[0] = 0;
    if ( RtlGetThreadPreferredUILanguages(0x30u, NumberOfLanguages, Languages, &ReturnLength) < 0 )
      goto LABEL_77;
    MergedPrefLanguages = (char *)NtCurrentTeb()->MergedPrefLanguages;
    v57 = (PWSTR)(MergedPrefLanguages + 44);
    if ( MergedPrefLanguages == (char *)-44LL )
      goto LABEL_77;
    if ( (v9 & 0x10) == 0 )
    {
      v16 = 1;
      v17 = MuiStringCacheID[1];
      if ( v17 )
      {
        v18 = 1LL;
        do
        {
          v19 = v16;
          if ( v17 != 44 )
            v19 = v12;
          v12 = v19;
          ++v16;
          v17 = MuiStringCacheID[++v18];
        }
        while ( v17 );
      }
      for ( i = v12; ; ++i )
      {
        v21 = MuiStringCacheID[i];
        if ( !v21 )
          break;
        if ( v21 == 35 && !_wcsnicmp(&MuiStringCacheID[v12], L"#IMMUTABLE", 0xAuLL) )
        {
          v9 |= 0x10u;
          break;
        }
        ++v12;
      }
    }
    if ( (v9 & 0x10) != 0 )
    {
      v23 = RtlStringCchPrintfW(v64, 11LL, L"Strings");
    }
    else
    {
      v22 = LoadGlobalCacheGeneration(&v47);
      LastError = v22;
      if ( v22 )
      {
        RtlSetLastWin32Error(v22);
        goto LABEL_77;
      }
      v23 = RtlStringCchPrintfW(v64, 11LL, L"%x", v47);
    }
    if ( v23 < 0 )
    {
      v24 = v23;
LABEL_112:
      LastError = RtlNtStatusToDosError(v24);
LABEL_77:
      v26 = (WCHAR *)Source;
      goto LABEL_45;
    }
    if ( !(unsigned int)OpenMuiStringCache(&Handle)
      && (v9 & 4) == 0
      && !(unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v41) )
    {
      if ( Buffer && v41 > cchBuffer )
      {
        LastError = 122;
        v26 = (WCHAR *)Source;
        goto LABEL_45;
      }
      LastError = 0;
      goto LABEL_77;
    }
  }
  v24 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &StringLanguage_4);
  if ( (int)(v24 + 0x80000000) >= 0 && v24 != -1073741789 )
    goto LABEL_112;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, StringLanguage_4);
  v26 = Heap;
  if ( !Heap )
    goto LABEL_115;
  Destination.Buffer = Heap;
  Destination.Length = 0;
  Destination.MaximumLength = StringLanguage_4;
  v26 = 0LL;
  appended = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &StringLanguage_4);
  if ( appended < 0 )
  {
LABEL_116:
    v38 = appended;
    goto LABEL_117;
  }
  LastError = ParseResourceStringInfo((int)Destination.Buffer, v9, (int)&Source, (int)&v46, &Value);
  if ( !LastError )
  {
    if ( !v50 )
    {
      v53.Buffer = (PWCH)Source;
LABEL_38:
      if ( (v9 & 4) != 0 )
      {
        if ( GetFileAttributesW(v53.Buffer) == -1 )
        {
          LastError = 2;
          goto LABEL_45;
        }
        if ( Handle && !(unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v41) )
        {
          if ( Buffer && v41 > cchBuffer )
            LastError = 122;
          else
            LastError = 0;
          goto LABEL_45;
        }
      }
      Library = LoadLibraryExW(v53.Buffer, 0LL, 0x22u);
      hLibModule = Library;
      if ( Library )
      {
        v31 = RtlLoadString(
                Library,
                (unsigned __int16)Value,
                (PCWSTR)StringLanguage,
                1u,
                &ReturnString,
                &ReturnStringLen,
                0LL,
                0LL);
        if ( ReturnStringLen )
        {
          v41 = ReturnStringLen + 1;
          if ( Buffer && cchBuffer >= (unsigned int)ReturnStringLen + 1 )
          {
            v32 = ReturnStringLen;
            memcpy_0(Buffer, ReturnString, v32 * 2);
            Buffer[v32] = 0;
          }
          else
          {
            v35 = 0;
            if ( Buffer )
              v35 = 122;
            LastError = v35;
          }
          if ( Handle )
          {
            if ( LastError || !Buffer )
            {
              v36 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v41);
              if ( v36 )
              {
                v37 = 2LL * (v41 - 1);
                memcpy_0(v36, ReturnString, v37);
                *(_WORD *)&v36[v37] = 0;
                if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL && MuiStringCacheID )
                  SetRegValue(Handle);
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
              }
            }
            else if ( Handle != (HANDLE)-1LL && MuiStringCacheID )
            {
              SetRegValue(Handle);
            }
          }
        }
        else
        {
          LastError = RtlNtStatusToDosError(v31);
          if ( !LastError )
            LastError = 1168;
        }
        goto LABEL_45;
      }
      v39 = GetLastError();
LABEL_119:
      LastError = v39;
      goto LABEL_45;
    }
    v33 = v59.Length + 2 * (v46 + 1);
    v34 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v33);
    v26 = v34;
    if ( v34 )
    {
      v53.Buffer = v34;
      v53.Length = 0;
      v53.MaximumLength = v33;
      RtlCopyUnicodeString(&v53, &v59);
      appended = RtlAppendUnicodeToString(&v53, L"\\");
      if ( appended >= 0 )
      {
        appended = RtlAppendUnicodeToString(&v53, Source);
        if ( appended >= 0 )
          goto LABEL_38;
      }
      goto LABEL_116;
    }
LABEL_115:
    v38 = -1073741801;
LABEL_117:
    v39 = RtlNtStatusToDosError(v38);
    goto LABEL_119;
  }
LABEL_45:
  if ( hLibModule )
    FreeLibrary(hLibModule);
  if ( v26 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
  if ( Destination.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
    Destination.Buffer = 0LL;
  }
  if ( MuiStringCacheID && MuiStringCacheID != SourceStringa )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, MuiStringCacheID);
  if ( Handle )
    NtClose(Handle);
  if ( !LastError || LastError == 122 )
  {
    if ( v58 )
      *v58 = v41;
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v10) = LastError == 0;
  return v10;
}
