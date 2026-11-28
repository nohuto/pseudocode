/*
 * XREFs of LoadStringByReference @ 0x180039C40
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18003BA50 (SHLoadIndirectStringInternal.c)
 *     RegLoadMUIStringW @ 0x18006AE10 (RegLoadMUIStringW.c)
 * Callees:
 *     _GetMUIStringFromCache @ 0x180038E20 (_GetMUIStringFromCache.c)
 *     _LoadGlobalCacheGeneration @ 0x180038FE8 (_LoadGlobalCacheGeneration.c)
 *     _OpenMuiStringCache @ 0x180039150 (_OpenMuiStringCache.c)
 *     RtlStringCchPrintfW @ 0x180039A88 (RtlStringCchPrintfW.c)
 *     _ParseSourceString @ 0x180039AC4 (_ParseSourceString.c)
 *     _VerifySourceString @ 0x18003A528 (_VerifySourceString.c)
 *     LoadLibraryExW @ 0x180043330 (LoadLibraryExW.c)
 *     GetFileAttributesW @ 0x180044380 (GetFileAttributesW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     SetRegValue @ 0x18007E444 (SetRegValue.c)
 *     _GetMuiStringCacheID @ 0x18007F620 (_GetMuiStringCacheID.c)
 *     FreeLibrary @ 0x18008A140 (FreeLibrary.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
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
  DWORD v9; // r15d
  BOOL v10; // edi
  WCHAR *MuiStringCacheID; // r14
  PCWSTR v12; // rsi
  char *MergedPrefLanguages; // rax
  int v14; // r8d
  WCHAR v15; // cx
  int v16; // esi
  __int64 v17; // rdx
  int v18; // eax
  __int64 i; // rbx
  WCHAR v20; // ax
  ULONG v21; // eax
  int v22; // eax
  const wchar_t *v23; // rdx
  NTSTATUS v24; // ecx
  WCHAR *Heap; // rax
  WCHAR *v26; // rsi
  NTSTATUS appended; // eax
  HMODULE Library; // rax
  NTSTATUS v29; // eax
  __int64 v30; // r13
  ULONG v31; // esi
  __int64 v32; // rbx
  ULONG v34; // ecx
  USHORT v35; // bx
  WCHAR *v36; // rax
  int v37; // eax
  _WORD *v38; // rax
  _WORD *v39; // r15
  NTSTATUS v40; // ecx
  DWORD v41; // eax
  ULONG LastError; // [rsp+40h] [rbp-358h]
  WCHAR *P; // [rsp+48h] [rbp-350h]
  ULONG v44; // [rsp+50h] [rbp-348h] BYREF
  USHORT ReturnStringLen; // [rsp+54h] [rbp-344h] BYREF
  int v46; // [rsp+58h] [rbp-340h] BYREF
  DWORD StringLanguage; // [rsp+5Ch] [rbp-33Ch] BYREF
  ULONG StringLanguage_4; // [rsp+60h] [rbp-338h] BYREF
  DWORD v49; // [rsp+68h] [rbp-330h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-328h] BYREF
  ULONG ReturnLength; // [rsp+78h] [rbp-320h] BYREF
  PCWSTR SourceStringa; // [rsp+80h] [rbp-318h]
  PCWSTR Source; // [rsp+88h] [rbp-310h] BYREF
  _UNICODE_STRING Destination; // [rsp+90h] [rbp-308h] BYREF
  _UNICODE_STRING v55; // [rsp+A0h] [rbp-2F8h] BYREF
  ULONG v56; // [rsp+B0h] [rbp-2E8h] BYREF
  PCWSTR ReturnString; // [rsp+B8h] [rbp-2E0h] BYREF
  HMODULE hLibModule; // [rsp+C0h] [rbp-2D8h]
  PWSTR v59; // [rsp+C8h] [rbp-2D0h]
  PCWSTR v60; // [rsp+D0h] [rbp-2C8h]
  PULONG v61; // [rsp+D8h] [rbp-2C0h]
  _UNICODE_STRING v62; // [rsp+E0h] [rbp-2B8h] BYREF
  ULONG NumberOfLanguages[6]; // [rsp+F0h] [rbp-2A8h] BYREF
  PCWSTR v64; // [rsp+108h] [rbp-290h]
  PCWSTR v65; // [rsp+110h] [rbp-288h]
  _UNICODE_STRING DestinationString; // [rsp+118h] [rbp-280h] BYREF
  wchar_t v67[12]; // [rsp+128h] [rbp-270h] BYREF
  WCHAR Languages[264]; // [rsp+140h] [rbp-258h] BYREF

  SourceStringa = SourceString;
  v9 = Flags;
  v49 = Flags;
  v64 = Language;
  v65 = SourceString;
  v59 = Buffer;
  v60 = Directory;
  v61 = pcchBufferOut;
  v10 = 0;
  LastError = 0;
  v44 = 0;
  Destination = 0LL;
  v62 = 0LL;
  ReturnStringLen = 0;
  MuiStringCacheID = 0LL;
  ReturnString = 0LL;
  P = 0LL;
  StringLanguage = 0;
  Handle = 0LL;
  hLibModule = 0LL;
  ReturnLength = 260;
  v46 = 0;
  if ( !SourceString || !Buffer && (!pcchBufferOut || cchBuffer) || (Flags & 3) == 3 || (Flags & 0xFFFFFFE0) != 0 )
  {
    v34 = 87;
LABEL_69:
    RtlSetLastWin32Error(v34);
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
    v34 = LastError;
    goto LABEL_69;
  }
  if ( !(unsigned int)VerifySourceString(SourceString, v9) )
  {
    v34 = 13;
    goto LABEL_69;
  }
  v12 = SourceStringa;
  RtlInitUnicodeString(&DestinationString, SourceStringa);
  if ( Directory )
    RtlInitUnicodeString(&v62, Directory);
  if ( (v9 & 8) != 0 || Language )
    goto LABEL_39;
  if ( Directory )
    MuiStringCacheID = (WCHAR *)GetMuiStringCacheID(&DestinationString, &v62);
  else
    MuiStringCacheID = (WCHAR *)v12;
  if ( !MuiStringCacheID )
    goto LABEL_52;
  Languages[0] = 0;
  if ( RtlGetThreadPreferredUILanguages(0x30u, NumberOfLanguages, Languages, &ReturnLength) < 0 )
    goto LABEL_52;
  MergedPrefLanguages = (char *)NtCurrentTeb()->MergedPrefLanguages;
  v59 = (PWSTR)(MergedPrefLanguages + 44);
  if ( MergedPrefLanguages == (char *)-44LL )
    goto LABEL_52;
  if ( (v9 & 0x10) == 0 )
  {
    v14 = 1;
    v15 = MuiStringCacheID[1];
    v16 = v46;
    if ( v15 )
    {
      v17 = 1LL;
      do
      {
        v18 = v14;
        if ( v15 != 44 )
          v18 = v16;
        v16 = v18;
        ++v14;
        v15 = MuiStringCacheID[++v17];
      }
      while ( v15 );
    }
    for ( i = v16; ; ++i )
    {
      v20 = MuiStringCacheID[i];
      if ( !v20 )
        break;
      if ( v20 == 35 && !_wcsnicmp(&MuiStringCacheID[v16], L"#IMMUTABLE", 0xAuLL) )
      {
        LOBYTE(v9) = v9 | 0x10;
        break;
      }
      ++v16;
    }
  }
  if ( (v9 & 0x10) != 0 )
  {
    v22 = RtlStringCchPrintfW(v67, 11LL, L"Strings");
  }
  else
  {
    v21 = LoadGlobalCacheGeneration(&v49);
    LastError = v21;
    if ( v21 )
    {
      RtlSetLastWin32Error(v21);
      goto LABEL_52;
    }
    v22 = RtlStringCchPrintfW(v67, (v9 & 0x10) + 11, L"%x", v49);
  }
  if ( v22 >= 0 )
  {
    v23 = L"Software\\Classes\\Local Settings\\ImmutableMuiCache";
    if ( (v9 & 0x10) == 0 )
      v23 = L"Software\\Classes\\Local Settings\\MuiCache";
    if ( !(unsigned int)OpenMuiStringCache(&Handle, (__int64)v23, (__int64)v67, (__int64)v59)
      && (v9 & 4) == 0
      && !GetMUIStringFromCache((char *)Handle, (__int64)MuiStringCacheID, 0, Buffer, cchBuffer, &v44) )
    {
      if ( Buffer && v44 > cchBuffer )
        LastError = 122;
      else
        LastError = 0;
      goto LABEL_52;
    }
LABEL_39:
    v24 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &StringLanguage_4);
    if ( (int)(v24 + 0x80000000) >= 0 && v24 != -1073741789 )
      goto LABEL_114;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, StringLanguage_4);
    v26 = Heap;
    if ( Heap )
    {
      Destination.Buffer = Heap;
      Destination.Length = 0;
      Destination.MaximumLength = StringLanguage_4;
      v26 = 0LL;
      P = 0LL;
      appended = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &StringLanguage_4);
      if ( appended < 0 )
      {
LABEL_118:
        v40 = appended;
        goto LABEL_119;
      }
      LastError = ParseSourceString(Destination.Buffer, v9, (unsigned __int64)&Source, &v56, &v46);
      if ( LastError )
        goto LABEL_53;
      if ( !v60 )
      {
        v55.Buffer = (PWCH)Source;
LABEL_45:
        if ( (v9 & 4) != 0 )
        {
          if ( GetFileAttributesW(v55.Buffer) == -1 )
          {
            LastError = 2;
            goto LABEL_53;
          }
          if ( Handle && !GetMUIStringFromCache((char *)Handle, (__int64)MuiStringCacheID, 0, Buffer, cchBuffer, &v44) )
          {
            if ( Buffer && v44 > cchBuffer )
              LastError = 122;
            else
              LastError = 0;
            goto LABEL_53;
          }
        }
        Library = LoadLibraryExW(v55.Buffer, 0LL, 0x22u);
        hLibModule = Library;
        if ( Library )
        {
          v29 = RtlLoadString(
                  Library,
                  (unsigned __int16)v56,
                  (PCWSTR)StringLanguage,
                  1u,
                  &ReturnString,
                  &ReturnStringLen,
                  0LL,
                  0LL);
          if ( !ReturnStringLen )
          {
            LastError = RtlNtStatusToDosError(v29);
            v26 = P;
            if ( !LastError )
              LastError = 1168;
            goto LABEL_53;
          }
          v30 = ReturnStringLen;
          v31 = ReturnStringLen + 1;
          v44 = v31;
          if ( Buffer && cchBuffer >= v31 )
          {
            v32 = ReturnStringLen;
            memcpy_0(Buffer, ReturnString, 2LL * ReturnStringLen);
            Buffer[v32] = 0;
          }
          else
          {
            v37 = 0;
            if ( Buffer )
              v37 = 122;
            LastError = v37;
          }
          if ( Handle )
          {
            if ( LastError || !Buffer )
            {
              v38 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v31);
              v39 = v38;
              if ( v38 )
              {
                memcpy_0(v38, ReturnString, 2 * v30);
                v39[v44 - 1] = 0;
                if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL && MuiStringCacheID )
                  SetRegValue(Handle);
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
              }
            }
            else if ( Handle != (HANDLE)-1LL && MuiStringCacheID )
            {
              SetRegValue(Handle);
            }
          }
          goto LABEL_52;
        }
        v41 = GetLastError();
LABEL_121:
        LastError = v41;
        goto LABEL_53;
      }
      v35 = v62.Length + 2 * (v46 + 1);
      v36 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v35);
      v26 = v36;
      P = v36;
      if ( v36 )
      {
        v55.Buffer = v36;
        v55.Length = 0;
        v55.MaximumLength = v35;
        RtlCopyUnicodeString(&v55, &v62);
        appended = RtlAppendUnicodeToString(&v55, L"\\");
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeToString(&v55, Source);
          if ( appended >= 0 )
            goto LABEL_45;
        }
        goto LABEL_118;
      }
    }
    v40 = -1073741801;
LABEL_119:
    v41 = RtlNtStatusToDosError(v40);
    goto LABEL_121;
  }
  v24 = v22;
LABEL_114:
  LastError = RtlNtStatusToDosError(v24);
LABEL_52:
  v26 = P;
LABEL_53:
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
    if ( v61 )
      *v61 = v44;
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v10) = LastError == 0;
  return v10;
}
