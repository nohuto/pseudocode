/*
 * XREFs of NotifyRedirectedStringChange @ 0x18010DDA0
 * Callers:
 *     <none>
 * Callees:
 *     _LoadGlobalCacheGeneration @ 0x180038FE8 (_LoadGlobalCacheGeneration.c)
 *     RtlStringCchPrintfW @ 0x180039A88 (RtlStringCchPrintfW.c)
 *     _OpenSubKey @ 0x18007F1A0 (_OpenSubKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _SetGlobalCacheGeneration @ 0x18010E5B0 (_SetGlobalCacheGeneration.c)
 */

__int64 __fastcall NotifyRedirectedStringChange(unsigned int a1)
{
  unsigned int v1; // ebx
  ULONG GlobalCacheGeneration; // edi
  int v4; // eax
  NTSTATUS v5; // ecx
  ULONG v6; // esi
  NTSTATUS v7; // edi
  __int64 v8; // r8
  WCHAR *v9; // rax
  __int64 v10; // r9
  WCHAR *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v14; // r8
  WCHAR v15; // r9
  WCHAR *v16; // rax
  HANDLE v17; // rax
  ULONG v18; // edi
  NTSTATUS v19; // r14d
  HANDLE v20; // rcx
  ULONG v21; // esi
  ULONG v22; // esi
  __int64 v23; // r8
  WCHAR *v24; // rax
  __int64 v25; // r9
  WCHAR *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  char *v29; // r8
  WCHAR v30; // r9
  WCHAR *v31; // rax
  HANDLE v32; // rax
  ULONG v33; // edi
  NTSTATUS v34; // r14d
  ULONG ResultLength[2]; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE v37; // [rsp+50h] [rbp-B8h] BYREF
  ULONG Disposition[2]; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-68h] BYREF
  wchar_t v43[12]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE KeyInformation[12]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v45; // [rsp+D4h] [rbp-34h]
  WCHAR v46[122]; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR v47[6]; // [rsp+1CCh] [rbp+C4h] BYREF
  WCHAR SourceString[512]; // [rsp+1D8h] [rbp+D0h] BYREF

  v1 = 0;
  ResultLength[0] = 0;
  if ( (a1 & 3) == 3 || (a1 & 0xFFFFFFF8) != 0 )
    goto LABEL_100;
  GlobalCacheGeneration = LoadGlobalCacheGeneration(ResultLength);
  if ( GlobalCacheGeneration )
    goto LABEL_99;
  if ( a1 <= 1 )
  {
    v21 = ResultLength[0] + 1;
    GlobalCacheGeneration = SetGlobalCacheGeneration(ResultLength[0] + 1);
    if ( !GlobalCacheGeneration )
    {
LABEL_49:
      v4 = RtlStringCchPrintfW(v43, 11LL, L"%x", v21);
      if ( v4 < 0 )
        goto LABEL_7;
      v37 = 0LL;
      Handle = 0LL;
      v22 = 0;
      KeyHandle = 0LL;
      v7 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      if ( v7 >= 0 )
      {
        SourceString[0] = 0;
        v23 = 512LL;
        v24 = SourceString;
        do
        {
          if ( !*v24 )
            break;
          ++v24;
          --v23;
        }
        while ( v23 );
        v25 = (512 - v23) & -(__int64)(v23 != 0);
        if ( v23 )
        {
          v26 = &SourceString[v25];
          v27 = 512 - v25;
          if ( 512 != v25 )
          {
            v28 = 2147483646LL;
            v29 = (char *)((char *)L"Software\\Classes\\Local Settings\\MuiCache" - (char *)v26);
            do
            {
              if ( !v28 )
                break;
              v30 = *(_WORD *)&v29[(_QWORD)v26];
              if ( !v30 )
                break;
              *v26 = v30;
              --v28;
              ++v26;
              --v27;
            }
            while ( v27 );
          }
          v31 = v26 - 1;
          if ( v27 )
            v31 = v26;
          *v31 = 0;
          if ( v27 )
          {
            RtlInitUnicodeString(&DestinationString, SourceString);
            ObjectAttributes.RootDirectory = KeyHandle;
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Attributes = 64;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            Disposition[0] = 0;
            v7 = NtOpenKey(&v37, 0xF003Fu, &ObjectAttributes);
            if ( v7 < 0 )
              v7 = NtCreateKey(&v37, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
            if ( KeyHandle )
              NtClose(KeyHandle);
            v32 = v37;
            if ( v7 < 0 )
              v32 = 0LL;
            v37 = v32;
            if ( v7 < 0 )
              goto LABEL_95;
            while ( 1 )
            {
              *(_QWORD *)Disposition = 0LL;
              if ( NtEnumerateKey(v37, v22, KeyBasicInformation, KeyInformation, 0x104u, ResultLength) < 0 )
                break;
              if ( ResultLength[0] >= 0x102
                || (WCHAR *)((char *)v46 + v45) >= v47
                || (v46[(unsigned __int64)v45 >> 1] = 0, OpenSubKey(v37, v46, 0xF003Fu, 0, (HANDLE *)Disposition)) )
              {
                ++v22;
              }
              else
              {
                v33 = 0;
                do
                {
                  KeyHandle = 0LL;
                  v34 = NtEnumerateKey(
                          *(HANDLE *)Disposition,
                          v33,
                          KeyBasicInformation,
                          KeyInformation,
                          0x104u,
                          ResultLength);
                  if ( v34 < 0 )
                    break;
                  if ( ResultLength[0] >= 0x102
                    || (WCHAR *)((char *)v46 + v45) >= v47
                    || (v46[(unsigned __int64)v45 >> 1] = 0,
                        OpenSubKey(*(void **)Disposition, v46, 0xF003Fu, 0, &KeyHandle)) )
                  {
                    ++v33;
                  }
                  else
                  {
                    v34 = NtDeleteKey(KeyHandle);
                    if ( v34 < 0 )
                      ++v33;
                    NtClose(KeyHandle);
                  }
                }
                while ( v34 != -2147483622 );
                v20 = *(HANDLE *)Disposition;
                if ( v34 != -2147483622 )
                {
LABEL_89:
                  NtClose(v20);
                  break;
                }
                if ( NtDeleteKey(*(HANDLE *)Disposition) < 0 )
                  ++v22;
                NtClose(*(HANDLE *)Disposition);
              }
            }
LABEL_90:
            v7 = OpenSubKey(v37, v43, 0x20006u, 1, &Handle);
            if ( v7 >= 0 )
              NtClose(Handle);
            goto LABEL_95;
          }
        }
LABEL_92:
        if ( KeyHandle )
          NtClose(KeyHandle);
        v7 = -1073741823;
      }
LABEL_95:
      if ( v37 )
      {
        NtClose(v37);
        v37 = 0LL;
      }
      v5 = v7;
      goto LABEL_98;
    }
LABEL_99:
    RtlSetLastWin32Error(GlobalCacheGeneration);
    LOBYTE(v1) = GlobalCacheGeneration == 0;
    return v1;
  }
  if ( a1 == 2 )
  {
    v21 = ResultLength[0];
    goto LABEL_49;
  }
  if ( a1 == 4 )
  {
    v4 = RtlStringCchPrintfW(v43, 11LL, L"Strings");
    if ( v4 < 0 )
    {
LABEL_7:
      v5 = v4;
LABEL_98:
      GlobalCacheGeneration = RtlNtStatusToDosError(v5);
      goto LABEL_99;
    }
    v37 = 0LL;
    Handle = 0LL;
    v6 = 0;
    KeyHandle = 0LL;
    v7 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    if ( v7 >= 0 )
    {
      SourceString[0] = 0;
      v8 = 512LL;
      v9 = SourceString;
      do
      {
        if ( !*v9 )
          break;
        ++v9;
        --v8;
      }
      while ( v8 );
      v10 = (512 - v8) & -(__int64)(v8 != 0);
      if ( v8 )
      {
        v11 = &SourceString[v10];
        v12 = 512 - v10;
        if ( 512 != v10 )
        {
          v13 = 2147483646LL;
          v14 = (char *)((char *)L"Software\\Classes\\Local Settings\\ImmutableMuiCache" - (char *)v11);
          do
          {
            if ( !v13 )
              break;
            v15 = *(_WORD *)&v14[(_QWORD)v11];
            if ( !v15 )
              break;
            *v11 = v15;
            --v13;
            ++v11;
            --v12;
          }
          while ( v12 );
        }
        v16 = v11 - 1;
        if ( v12 )
          v16 = v11;
        *v16 = 0;
        if ( v12 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          Disposition[0] = 0;
          v7 = NtOpenKey(&v37, 0xF003Fu, &ObjectAttributes);
          if ( v7 < 0 )
            v7 = NtCreateKey(&v37, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
          if ( KeyHandle )
            NtClose(KeyHandle);
          v17 = v37;
          if ( v7 < 0 )
            v17 = 0LL;
          v37 = v17;
          if ( v7 < 0 )
            goto LABEL_95;
          while ( 1 )
          {
            *(_QWORD *)Disposition = 0LL;
            if ( NtEnumerateKey(v37, v6, KeyBasicInformation, KeyInformation, 0x104u, ResultLength) < 0 )
              goto LABEL_90;
            if ( ResultLength[0] >= 0x102
              || (WCHAR *)((char *)v46 + v45) >= v47
              || (v46[(unsigned __int64)v45 >> 1] = 0, OpenSubKey(v37, v46, 0xF003Fu, 0, (HANDLE *)Disposition)) )
            {
              ++v6;
            }
            else
            {
              v18 = 0;
              do
              {
                KeyHandle = 0LL;
                v19 = NtEnumerateKey(
                        *(HANDLE *)Disposition,
                        v18,
                        KeyBasicInformation,
                        KeyInformation,
                        0x104u,
                        ResultLength);
                if ( v19 < 0 )
                  break;
                if ( ResultLength[0] >= 0x102
                  || (WCHAR *)((char *)v46 + v45) >= v47
                  || (v46[(unsigned __int64)v45 >> 1] = 0,
                      OpenSubKey(*(void **)Disposition, v46, 0xF003Fu, 0, &KeyHandle)) )
                {
                  ++v18;
                }
                else
                {
                  v19 = NtDeleteKey(KeyHandle);
                  if ( v19 < 0 )
                    ++v18;
                  NtClose(KeyHandle);
                }
              }
              while ( v19 != -2147483622 );
              v20 = *(HANDLE *)Disposition;
              if ( v19 != -2147483622 )
                goto LABEL_89;
              if ( NtDeleteKey(*(HANDLE *)Disposition) < 0 )
                ++v6;
              NtClose(*(HANDLE *)Disposition);
            }
          }
        }
      }
      goto LABEL_92;
    }
    goto LABEL_95;
  }
LABEL_100:
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
