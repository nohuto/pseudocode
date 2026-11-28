/*
 * XREFs of NotifyRedirectedStringChange @ 0x180140A80
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfW @ 0x18003FDAC (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x18003FE50 (_LoadGlobalCacheGeneration.c)
 *     _OpenSubKey @ 0x1800AD8B8 (_OpenSubKey.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _SetGlobalCacheGeneration @ 0x1801412C4 (_SetGlobalCacheGeneration.c)
 */

__int64 __fastcall NotifyRedirectedStringChange(int a1)
{
  unsigned int v1; // ebx
  ULONG GlobalCacheGeneration; // r14d
  int v4; // edi
  int v5; // edi
  int v6; // eax
  NTSTATUS v7; // ecx
  ULONG v8; // r15d
  NTSTATUS v9; // edi
  __int64 v10; // r8
  WCHAR *v11; // rax
  __int64 v12; // r9
  WCHAR *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  char *v16; // r8
  WCHAR v17; // r9
  WCHAR *v18; // rax
  HANDLE v19; // rax
  ULONG v20; // edi
  NTSTATUS v21; // r14d
  HANDLE v22; // rcx
  ULONG v23; // edi
  ULONG v24; // r15d
  __int64 v25; // r8
  WCHAR *v26; // rax
  __int64 v27; // r9
  WCHAR *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  char *v31; // r8
  WCHAR v32; // r9
  WCHAR *v33; // rax
  HANDLE v34; // rax
  ULONG v35; // edi
  NTSTATUS v36; // r14d
  ULONG ResultLength[2]; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE v39; // [rsp+50h] [rbp-B8h] BYREF
  ULONG Disposition[2]; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR v45[12]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE KeyInformation[12]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v47; // [rsp+D4h] [rbp-34h]
  WCHAR v48[122]; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR v49[6]; // [rsp+1CCh] [rbp+C4h] BYREF
  WCHAR SourceString[512]; // [rsp+1D8h] [rbp+D0h] BYREF

  v1 = 0;
  ResultLength[0] = 0;
  if ( (a1 & 3) == 3 || (a1 & 0xFFFFFFF8) != 0 )
    goto LABEL_103;
  GlobalCacheGeneration = LoadGlobalCacheGeneration(ResultLength);
  if ( GlobalCacheGeneration )
    goto LABEL_102;
  if ( !a1 || (v4 = a1 - 1) == 0 )
  {
    v23 = ResultLength[0] + 1;
    GlobalCacheGeneration = SetGlobalCacheGeneration(ResultLength[0] + 1);
    if ( !GlobalCacheGeneration )
    {
LABEL_51:
      v6 = RtlStringCchPrintfW(v45, 11LL, (__int64)L"%x", v23);
      if ( v6 < 0 )
        goto LABEL_8;
      v39 = 0LL;
      Handle = 0LL;
      v24 = 0;
      KeyHandle = 0LL;
      v9 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      if ( v9 >= 0 )
      {
        SourceString[0] = 0;
        v25 = 512LL;
        v26 = SourceString;
        do
        {
          if ( !*v26 )
            break;
          ++v26;
          --v25;
        }
        while ( v25 );
        v27 = (512 - v25) & -(__int64)(v25 != 0);
        if ( v25 )
        {
          v28 = &SourceString[v27];
          v29 = 512 - v27;
          if ( 512 != v27 )
          {
            v30 = 2147483646LL;
            v31 = (char *)((char *)L"Software\\Classes\\Local Settings\\MuiCache" - (char *)v28);
            do
            {
              if ( !v30 )
                break;
              v32 = *(_WORD *)&v31[(_QWORD)v28];
              if ( !v32 )
                break;
              *v28 = v32;
              --v30;
              ++v28;
              --v29;
            }
            while ( v29 );
          }
          v33 = v28 - 1;
          if ( v29 )
            v33 = v28;
          *v33 = 0;
          if ( v29 )
          {
            RtlInitUnicodeString(&DestinationString, SourceString);
            ObjectAttributes.RootDirectory = KeyHandle;
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Attributes = 64;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            Disposition[0] = 0;
            v9 = NtOpenKey(&v39, 0xF003Fu, &ObjectAttributes);
            if ( v9 < 0 )
              v9 = NtCreateKey(&v39, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
            if ( KeyHandle )
              NtClose(KeyHandle);
            v34 = v39;
            if ( v9 < 0 )
              v34 = 0LL;
            v39 = v34;
            if ( v9 < 0 )
              goto LABEL_98;
            while ( 1 )
            {
              *(_QWORD *)Disposition = 0LL;
              if ( NtEnumerateKey(v39, v24, KeyBasicInformation, KeyInformation, 0x104u, ResultLength) < 0 )
                break;
              if ( ResultLength[0] >= 0x102
                || (WCHAR *)((char *)v48 + v47) >= v49
                || (v48[(unsigned __int64)v47 >> 1] = 0, OpenSubKey(v39, v48, 0xF003Fu, 0, (HANDLE *)Disposition)) )
              {
                ++v24;
              }
              else
              {
                v35 = 0;
                while ( 1 )
                {
                  KeyHandle = 0LL;
                  v36 = NtEnumerateKey(
                          *(HANDLE *)Disposition,
                          v35,
                          KeyBasicInformation,
                          KeyInformation,
                          0x104u,
                          ResultLength);
                  if ( v36 < 0 )
                    break;
                  if ( ResultLength[0] >= 0x102 || (WCHAR *)((char *)v48 + v47) >= v49 )
                  {
                    ++v35;
                  }
                  else
                  {
                    v48[(unsigned __int64)v47 >> 1] = 0;
                    if ( OpenSubKey(*(void **)Disposition, v48, 0xF003Fu, 0, &KeyHandle) )
                    {
                      ++v35;
                    }
                    else
                    {
                      v36 = NtDeleteKey(KeyHandle);
                      if ( v36 < 0 )
                        ++v35;
                      NtClose(KeyHandle);
                    }
                    if ( v36 == -2147483622 )
                      break;
                  }
                }
                v22 = *(HANDLE *)Disposition;
                if ( v36 != -2147483622 )
                {
LABEL_92:
                  NtClose(v22);
                  break;
                }
                if ( NtDeleteKey(*(HANDLE *)Disposition) < 0 )
                  ++v24;
                NtClose(*(HANDLE *)Disposition);
              }
            }
LABEL_93:
            v9 = OpenSubKey(v39, v45, 0x20006u, 1, &Handle);
            if ( v9 >= 0 )
              NtClose(Handle);
            goto LABEL_98;
          }
        }
LABEL_95:
        if ( KeyHandle )
          NtClose(KeyHandle);
        v9 = -1073741823;
      }
LABEL_98:
      if ( v39 )
      {
        NtClose(v39);
        v39 = 0LL;
      }
      v7 = v9;
      goto LABEL_101;
    }
LABEL_102:
    RtlSetLastWin32Error(GlobalCacheGeneration);
    LOBYTE(v1) = GlobalCacheGeneration == 0;
    return v1;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v23 = ResultLength[0];
    goto LABEL_51;
  }
  if ( v5 == 2 )
  {
    v6 = RtlStringCchPrintfW(v45, 11LL, (__int64)L"Strings");
    if ( v6 < 0 )
    {
LABEL_8:
      v7 = v6;
LABEL_101:
      GlobalCacheGeneration = RtlNtStatusToDosError(v7);
      goto LABEL_102;
    }
    v39 = 0LL;
    Handle = 0LL;
    v8 = 0;
    KeyHandle = 0LL;
    v9 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    if ( v9 >= 0 )
    {
      SourceString[0] = 0;
      v10 = 512LL;
      v11 = SourceString;
      do
      {
        if ( !*v11 )
          break;
        ++v11;
        --v10;
      }
      while ( v10 );
      v12 = (512 - v10) & -(__int64)(v10 != 0);
      if ( v10 )
      {
        v13 = &SourceString[v12];
        v14 = 512 - v12;
        if ( 512 != v12 )
        {
          v15 = 2147483646LL;
          v16 = (char *)((char *)L"Software\\Classes\\Local Settings\\ImmutableMuiCache" - (char *)v13);
          do
          {
            if ( !v15 )
              break;
            v17 = *(_WORD *)&v16[(_QWORD)v13];
            if ( !v17 )
              break;
            *v13 = v17;
            --v15;
            ++v13;
            --v14;
          }
          while ( v14 );
        }
        v18 = v13 - 1;
        if ( v14 )
          v18 = v13;
        *v18 = 0;
        if ( v14 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          Disposition[0] = 0;
          v9 = NtOpenKey(&v39, 0xF003Fu, &ObjectAttributes);
          if ( v9 < 0 )
            v9 = NtCreateKey(&v39, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
          if ( KeyHandle )
            NtClose(KeyHandle);
          v19 = v39;
          if ( v9 < 0 )
            v19 = 0LL;
          v39 = v19;
          if ( v9 < 0 )
            goto LABEL_98;
          while ( 1 )
          {
            *(_QWORD *)Disposition = 0LL;
            if ( NtEnumerateKey(v39, v8, KeyBasicInformation, KeyInformation, 0x104u, ResultLength) < 0 )
              goto LABEL_93;
            if ( ResultLength[0] >= 0x102
              || (WCHAR *)((char *)v48 + v47) >= v49
              || (v48[(unsigned __int64)v47 >> 1] = 0, OpenSubKey(v39, v48, 0xF003Fu, 0, (HANDLE *)Disposition)) )
            {
              ++v8;
            }
            else
            {
              v20 = 0;
              while ( 1 )
              {
                KeyHandle = 0LL;
                v21 = NtEnumerateKey(
                        *(HANDLE *)Disposition,
                        v20,
                        KeyBasicInformation,
                        KeyInformation,
                        0x104u,
                        ResultLength);
                if ( v21 < 0 )
                  break;
                if ( ResultLength[0] >= 0x102 || (WCHAR *)((char *)v48 + v47) >= v49 )
                {
                  ++v20;
                }
                else
                {
                  v48[(unsigned __int64)v47 >> 1] = 0;
                  if ( OpenSubKey(*(void **)Disposition, v48, 0xF003Fu, 0, &KeyHandle) )
                  {
                    ++v20;
                  }
                  else
                  {
                    v21 = NtDeleteKey(KeyHandle);
                    if ( v21 < 0 )
                      ++v20;
                    NtClose(KeyHandle);
                  }
                  if ( v21 == -2147483622 )
                    break;
                }
              }
              v22 = *(HANDLE *)Disposition;
              if ( v21 != -2147483622 )
                goto LABEL_92;
              if ( NtDeleteKey(*(HANDLE *)Disposition) < 0 )
                ++v8;
              NtClose(*(HANDLE *)Disposition);
            }
          }
        }
      }
      goto LABEL_95;
    }
    goto LABEL_98;
  }
LABEL_103:
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
