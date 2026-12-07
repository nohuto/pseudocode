/*
 * XREFs of SdbpGetManifestedMergeStubAlloc
 * Callers:
 *     SdbGetMergeRedirectPath
 * Callees:
 *     _wcsicmp
 *     _wcsnicmp
 *     AslAlloc
 *     AslLogCallPrintf
 *     AslPathToSystemPath
 *     AslRegistryGetKey
 *     AslStringDuplicate
 *     ExFreePoolWithTag
 *     RtlGetNtSystemRoot
 *     SdbpGetMergeSdbsDisabled
 *     ZwClose
 *     ZwEnumerateValueKey
 */

__int64 __fastcall SdbpGetManifestedMergeStubAlloc(_QWORD *a1, const wchar_t *a2)
{
  wchar_t *v3; // rsi
  wchar_t *v4; // r12
  wchar_t *v5; // r13
  int MergeSdbsDisabled; // eax
  int v8; // ebx
  int Key; // eax
  int v10; // r14d
  const wchar_t **v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rax
  ULONG Length; // ebx
  ULONG v15; // r12d
  wchar_t *v16; // rax
  NTSTATUS v17; // eax
  __int64 v18; // rax
  ULONG v19; // ebx
  unsigned __int64 v20; // r15
  const wchar_t *NtSystemRoot; // rax
  const wchar_t *v22; // rbx
  size_t v23; // r8
  const wchar_t *KeyValueInformation; // [rsp+30h] [rbp-20h]
  wchar_t *v25; // [rsp+38h] [rbp-18h] BYREF
  HANDLE KeyHandle[2]; // [rsp+40h] [rbp-10h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+50h] BYREF
  ULONG v29; // [rsp+A8h] [rbp+58h] BYREF

  v29 = 0;
  v3 = 0LL;
  ResultLength = 0;
  v4 = 0LL;
  v5 = 0LL;
  v25 = 0LL;
  KeyHandle[0] = 0LL;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  MergeSdbsDisabled = SdbpGetMergeSdbsDisabled(&v29);
  v8 = MergeSdbsDisabled;
  if ( MergeSdbsDisabled >= 0 )
  {
    if ( v29 )
    {
      return (unsigned int)-1073741772;
    }
    Key = AslRegistryGetKey(
            KeyHandle,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\SdbUpdates\\ManifestedMergeStubSdbs",
            0x80000100,
            1);
    v8 = Key;
    if ( Key < 0 )
    {
      if ( Key != -1073741772 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetManifestedMergeStubAlloc",
          1043LL,
          (__int64)"AslRegistryGetKey failed to open ManifestedMergeStubSdbs key [%x]",
          Key);
      }
      goto LABEL_51;
    }
    v10 = 1;
    v11 = (const wchar_t **)&off_14000A0E8;
    do
    {
      if ( !wcsicmp(a2, *v11) )
      {
        break;
      }
      ++v10;
      v11 += 4;
    }
    while ( (__int64)v11 < (__int64)&qword_14000A1A8 );
    v3 = 0LL;
    v5 = 0LL;
    if ( v10 >= 7 )
    {
LABEL_50:
      v8 = -1073741772;
      goto LABEL_51;
    }
    v12 = -1LL;
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( a2[v13] );
    Length = 2 * v13 + 18;
    v29 = Length;
    v4 = (wchar_t *)AslAlloc(0LL, Length);
    KeyValueInformation = v4;
    if ( !v4 )
    {
      v8 = -1073741801;
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetManifestedMergeStubAlloc",
        1063LL,
        (__int64)"Failed to allocate partial info.");
LABEL_51:
      if ( (unsigned __int64)KeyHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        ZwClose(KeyHandle[0]);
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
      return (unsigned int)v8;
    }
    v15 = 0;
    v16 = (wchar_t *)KeyValueInformation;
    while ( 1 )
    {
      v17 = ZwEnumerateValueKey(KeyHandle[0], v15, KeyValuePartialInformation, v16, Length, &ResultLength);
      v8 = v17;
      if ( v17 == STATUS_BUFFER_OVERFLOW || v17 == STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_25;
      }
      if ( v17 == STATUS_NO_MORE_ENTRIES )
      {
        v4 = (wchar_t *)KeyValueInformation;
        goto LABEL_50;
      }
      if ( v17 < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetManifestedMergeStubAlloc",
          1082LL,
          (__int64)"Failed to query partial info.");
        goto LABEL_48;
      }
      v16 = (wchar_t *)KeyValueInformation;
      if ( *((_DWORD *)KeyValueInformation + 1) == 1 )
      {
        break;
      }
LABEL_26:
      Length = v29;
      ++v15;
    }
    if ( !wcsicmp(a2, KeyValueInformation + 6) )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a2[v18] );
      v19 = 2 * v18 + 538;
      v20 = v19;
      v5 = (wchar_t *)AslAlloc(0LL, v19);
      if ( !v5 )
      {
        v8 = -1073741801;
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetManifestedMergeStubAlloc",
          1099LL,
          (__int64)"Failed to allocate basic info.");
LABEL_48:
        v4 = (wchar_t *)KeyValueInformation;
        goto LABEL_51;
      }
      v8 = ZwEnumerateValueKey(KeyHandle[0], v15, KeyValueBasicInformation, v5, v19, &ResultLength);
      if ( v8 < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetManifestedMergeStubAlloc",
          1110LL,
          (__int64)"Failed to query basic info.");
        goto LABEL_48;
      }
      if ( (unsigned __int64)ResultLength + 2 > v20 )
      {
        v8 = -1073741789;
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetManifestedMergeStubAlloc",
          1115LL,
          (__int64)"Buffer too small to query basic info.");
        goto LABEL_48;
      }
      NtSystemRoot = RtlGetNtSystemRoot();
      v22 = NtSystemRoot;
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( NtSystemRoot[v23] );
      if ( wcsnicmp(NtSystemRoot, v5 + 6, v23) )
      {
        v8 = AslStringDuplicate(&v25, v5 + 6);
        if ( v8 < 0 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpGetManifestedMergeStubAlloc",
            1142LL,
            (__int64)"Failed to duplicate stub path.");
          goto LABEL_41;
        }
      }
      else
      {
        do
        {
          ++v12;
        }
        while ( v22[v12] );
        v8 = AslPathToSystemPath(&v25, &v5[v12 + 6]);
        if ( v8 < 0 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpGetManifestedMergeStubAlloc",
            1135LL,
            (__int64)"Failed to allocate or convert stub path.");
LABEL_41:
          v3 = v25;
          goto LABEL_48;
        }
      }
      v3 = v25;
      if ( v25 )
      {
        v8 = 0;
        *a1 = v25;
        v3 = 0LL;
      }
      else
      {
        v8 = -1073741801;
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetManifestedMergeStubAlloc",
          1149LL,
          (__int64)"Failed to allocate stub path.");
      }
      goto LABEL_48;
    }
LABEL_25:
    v16 = (wchar_t *)KeyValueInformation;
    goto LABEL_26;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbpGetManifestedMergeStubAlloc",
    1027LL,
    (__int64)"SdbpGetMergeSdbsDisabled failed [%x]",
    MergeSdbsDisabled);
  return (unsigned int)v8;
}
