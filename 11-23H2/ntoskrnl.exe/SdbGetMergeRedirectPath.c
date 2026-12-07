/*
 * XREFs of SdbGetMergeRedirectPath
 * Callers:
 *     SdbOpenDatabaseEx
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     _wcsnicmp
 *     AslAlloc
 *     AslLogCallPrintf
 *     AslRegistryGetKey
 *     AslRegistryGetString
 *     ExFreePoolWithTag
 *     RtlStringCchCatW
 *     RtlStringCchCopyNW
 *     RtlStringCchLengthW
 *     SdbpGetFileTimestamp
 *     SdbpGetManifestedMergeStubAlloc
 *     wcsrchr
 *     ZwClose
 */

__int64 __fastcall SdbGetMergeRedirectPath(wchar_t **a1, const wchar_t *a2)
{
  wchar_t *v3; // r12
  wchar_t *v4; // r14
  WCHAR *v5; // r13
  unsigned int v7; // ebx
  wchar_t *v8; // rax
  const WCHAR *v9; // rdi
  const wchar_t *v10; // rsi
  int Key; // eax
  const char *v12; // r9
  __int64 v13; // r8
  int String; // eax
  size_t v15; // r11
  size_t v16; // r11
  size_t v17; // rsi
  NTSTATUS v18; // eax
  unsigned __int64 v19; // rcx
  size_t v20; // r13
  wchar_t *v21; // rax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  int FileTimestamp; // eax
  int v25; // eax
  int ManifestedMergeStubAlloc; // eax
  unsigned __int64 v27; // rax
  int v28; // eax
  int v29; // [rsp+20h] [rbp-59h]
  WCHAR *v30; // [rsp+30h] [rbp-49h] BYREF
  size_t v31; // [rsp+38h] [rbp-41h] BYREF
  wchar_t *Str1; // [rsp+40h] [rbp-39h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-31h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v35; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int64 v36; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v37; // [rsp+68h] [rbp-11h] BYREF
  wchar_t **v38; // [rsp+70h] [rbp-9h]
  wchar_t Str2[12]; // [rsp+78h] [rbp-1h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  v38 = a1;
  v5 = 0LL;
  Handle = 0LL;
  Str1 = 0LL;
  pcchLength = 0LL;
  v31 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v35 = 0LL;
  v30 = 0LL;
  wcscpy(Str2, L"\\AppPatch\\");
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  v7 = -1073741772;
  v8 = wcsrchr(a2, 0x5Cu);
  if ( v8 )
  {
    v9 = v8 + 1;
    if ( v8 + 1 != a2 )
    {
      v10 = v8 - 1;
      if ( v8 - 1 >= a2 )
      {
        while ( *v10 != 92 && *v10 != 47 || wcsnicmp(v10, Str2, 0xAuLL) )
        {
          if ( --v10 < a2 )
          {
            return v7;
          }
        }
        Key = AslRegistryGetKey(
                &Handle,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\SdbUpdates",
                0x80000100,
                1);
        v7 = Key;
        if ( Key < 0 )
        {
          if ( Key != -1073741772 )
          {
            v12 = "AslRegistryGetKey failed to open SdbUpdates key [%x]";
            v13 = 1496LL;
LABEL_14:
            v29 = Key;
LABEL_52:
            AslLogCallPrintf(1LL, (__int64)"SdbGetMergeRedirectPath", v13, (__int64)v12, v29);
          }
LABEL_53:
          if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          {
            ZwClose(Handle);
          }
          if ( v3 )
          {
            ExFreePoolWithTag(v3, 'tpPA');
          }
          if ( v4 )
          {
            ExFreePoolWithTag(v4, 'tpPA');
          }
          if ( v5 )
          {
            ExFreePoolWithTag(v5, 'tpPA');
          }
          return v7;
        }
        String = AslRegistryGetString(&Str1, Handle, v9);
        v3 = Str1;
        v7 = String;
        if ( String < 0 )
        {
          goto LABEL_53;
        }
        if ( !wcsicmp(Str1, v9) )
        {
LABEL_17:
          v7 = -1073741772;
          goto LABEL_53;
        }
        Key = RtlStringCchLengthW(a2, 0x7FFFFFFFuLL, &pcchLength);
        v7 = Key;
        if ( Key < 0 )
        {
          v12 = "RtlStringCchLengthW failed [%x]";
          v13 = 1518LL;
          goto LABEL_14;
        }
        Key = RtlStringCchLengthW(v9, v15, &v31);
        v7 = Key;
        if ( Key < 0 )
        {
          v12 = "RtlStringCchLengthW failed [%x]";
          v13 = 1525LL;
          goto LABEL_14;
        }
        if ( pcchLength < v31 )
        {
          v12 = "RtlSizeTSub failed [%x]";
          v13 = 1532LL;
        }
        else
        {
          v17 = pcchLength - v31;
          v18 = RtlStringCchLengthW(v3, v16, &v31);
          v7 = v18;
          if ( v18 < 0 )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbGetMergeRedirectPath",
              1542LL,
              (__int64)"RtlStringCchLengthW failed [%x]",
              v18);
            goto LABEL_53;
          }
          v19 = v17 + v31;
          if ( v17 + v31 >= v17 )
          {
            v20 = v19 + 1;
            if ( v19 + 1 < v19 )
            {
              v7 = -1073741675;
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbGetMergeRedirectPath",
                1556LL,
                (__int64)"RtlSizeTAdd failed [%x]",
                -1073741675);
              goto LABEL_48;
            }
            v21 = (wchar_t *)AslAlloc(v19, 2 * v20);
            v4 = v21;
            if ( v21 )
            {
              v22 = RtlStringCchCopyNW(v21, v20, a2, v17);
              v7 = v22;
              if ( v22 >= 0 )
              {
                v23 = RtlStringCchCatW(v4, v20, v3);
                v7 = v23;
                if ( v23 >= 0 )
                {
                  FileTimestamp = SdbpGetFileTimestamp(&v36, v4);
                  v7 = FileTimestamp;
                  if ( FileTimestamp >= 0 )
                  {
                    v25 = SdbpGetFileTimestamp(&v37, a2);
                    v7 = v25;
                    if ( v25 >= 0 )
                    {
                      ManifestedMergeStubAlloc = SdbpGetManifestedMergeStubAlloc(&v30, v9);
                      v7 = ManifestedMergeStubAlloc;
                      if ( ManifestedMergeStubAlloc == -1073741772 )
                      {
                        v5 = v30;
                        v27 = 0LL;
                      }
                      else
                      {
                        if ( ManifestedMergeStubAlloc < 0 )
                        {
                          AslLogCallPrintf(
                            1LL,
                            (__int64)"SdbGetMergeRedirectPath",
                            1613LL,
                            (__int64)"Failed to get manifested stub [%x]",
                            ManifestedMergeStubAlloc);
                          goto LABEL_48;
                        }
                        v5 = v30;
                        v28 = SdbpGetFileTimestamp(&v35, v30);
                        v7 = v28;
                        if ( v28 < 0 )
                        {
                          AslLogCallPrintf(
                            1LL,
                            (__int64)"SdbGetMergeRedirectPath",
                            1623LL,
                            (__int64)"Failed to check timestamp [%x]",
                            v28);
                          goto LABEL_53;
                        }
                        v27 = v35;
                      }
                      if ( v36 >= v37 && v36 >= v27 )
                      {
                        *v38 = v4;
                        v4 = 0LL;
                        v7 = 0;
                        goto LABEL_53;
                      }
                      goto LABEL_17;
                    }
                    AslLogCallPrintf(
                      1LL,
                      (__int64)"SdbGetMergeRedirectPath",
                      1599LL,
                      (__int64)"Failed to check timestamp [%x]",
                      v25);
                  }
                  else
                  {
                    AslLogCallPrintf(
                      1LL,
                      (__int64)"SdbGetMergeRedirectPath",
                      1589LL,
                      (__int64)"Failed to check timestamp [%x]",
                      FileTimestamp);
                  }
                }
                else
                {
                  AslLogCallPrintf(
                    1LL,
                    (__int64)"SdbGetMergeRedirectPath",
                    1579LL,
                    (__int64)"RtlStringCchCatW failed to cat file to path [%x]",
                    v23);
                }
              }
              else
              {
                AslLogCallPrintf(
                  1LL,
                  (__int64)"SdbGetMergeRedirectPath",
                  1571LL,
                  (__int64)"RtlStringCchCopyNW failed to copy path [%x]",
                  v22);
              }
            }
            else
            {
              v7 = -1073741801;
            }
LABEL_48:
            v5 = v30;
            goto LABEL_53;
          }
          v12 = "RtlSizeTAdd failed [%x]";
          v13 = 1549LL;
        }
        v7 = -1073741675;
        v29 = -1073741675;
        goto LABEL_52;
      }
    }
  }
  return v7;
}
