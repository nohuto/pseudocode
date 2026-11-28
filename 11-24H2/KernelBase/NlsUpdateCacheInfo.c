/*
 * XREFs of NlsUpdateCacheInfo @ 0x180014330
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     NlsCheckStaleCache @ 0x180013850 (NlsCheckStaleCache.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003D530 (GetUserOverrideWord.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     UpdateNlsInfoCache @ 0x1800400D0 (UpdateNlsInfoCache.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     EnumDateTime @ 0x1800554B8 (EnumDateTime.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 * Callees:
 *     ReadSettingsCache @ 0x1800F5C5C (ReadSettingsCache.c)
 */

char __fastcall NlsUpdateCacheInfo(_DWORD *a1, void *a2, int a3)
{
  _KEY_VALUE_ENTRY *v5; // r15
  wchar_t *Heap; // rax
  HANDLE v7; // rcx
  wchar_t *v8; // r10
  bool v9; // zf
  NTSTATUS v10; // eax
  __int64 v11; // r12
  ULONG *p_DataLength; // rbx
  int v13; // esi
  char *v14; // r13
  __int64 v15; // rdi
  char *v16; // r9
  _WORD *v17; // r14
  wchar_t *v18; // r8
  ULONG v19; // ecx
  const wchar_t *v20; // r8
  ULONG v21; // edx
  __int64 v22; // rdx
  ULONG v23; // ecx
  wchar_t v24; // r9
  _KEY_VALUE_ENTRY *v25; // rax
  HANDLE v26; // rcx
  wchar_t *P; // [rsp+30h] [rbp-58h]
  ULONG RequiredBufferLength; // [rsp+90h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+10h]
  int v31; // [rsp+A0h] [rbp+18h]
  ULONG BufferLength; // [rsp+A8h] [rbp+20h] BYREF

  v31 = a3;
  KeyHandle = a2;
  *(_DWORD *)((char *)a1 + 1242) = 0xFFFF;
  BufferLength = 0;
  RequiredBufferLength = 0;
  a1[394] = a3;
  v5 = 0LL;
  a1[313] = 0xFFFF;
  *(_DWORD *)((char *)a1 + 1414) = 0xFFFF;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x67CuLL);
  v7 = KeyHandle;
  v8 = Heap;
  P = Heap;
  if ( a3 && KeyHandle && Heap )
  {
    v25 = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x67CuLL);
    v5 = v25;
    if ( !v25 )
      goto LABEL_40;
    v25->ValueName = (PUNICODE_STRING)OverrideDetails;
    v25[1].ValueName = (PUNICODE_STRING)&sList;
    v25[2].ValueName = (PUNICODE_STRING)&sDecimal;
    v25[3].ValueName = (PUNICODE_STRING)&sThousand;
    v25[4].ValueName = (PUNICODE_STRING)&sGrouping;
    v25[5].ValueName = (PUNICODE_STRING)&sNativeDigits;
    v26 = KeyHandle;
    v25[6].ValueName = (PUNICODE_STRING)&sMonDecimalSep;
    v25[7].ValueName = (PUNICODE_STRING)&sMonThousandSep;
    v25[8].ValueName = (PUNICODE_STRING)&sMonGrouping;
    v25[9].ValueName = (PUNICODE_STRING)&sPositiveSign;
    v25[10].ValueName = (PUNICODE_STRING)&sNegativeSign;
    v25[11].ValueName = (PUNICODE_STRING)&sTimeFormat;
    v25[12].ValueName = (PUNICODE_STRING)&sShortTime;
    v25[13].ValueName = (PUNICODE_STRING)&s1159;
    v25[14].ValueName = (PUNICODE_STRING)&s2359;
    v25[15].ValueName = (PUNICODE_STRING)&sShortDate;
    v25[16].ValueName = (PUNICODE_STRING)&sYearMonth;
    v25[17].ValueName = (PUNICODE_STRING)&sLongDate;
    v25[18].ValueName = (PUNICODE_STRING)&iCountry;
    v25[19].ValueName = (PUNICODE_STRING)&iMeasure;
    v25[20].ValueName = (PUNICODE_STRING)&iPaperSize;
    v25[21].ValueName = (PUNICODE_STRING)&iDigits;
    v25[22].ValueName = (PUNICODE_STRING)&iLZero;
    v25[23].ValueName = (PUNICODE_STRING)&iNegNumber;
    v25[24].ValueName = (PUNICODE_STRING)&NumShape;
    v25[25].ValueName = (PUNICODE_STRING)&iCurrDigits;
    v25[26].ValueName = (PUNICODE_STRING)&iCurrency;
    v25[27].ValueName = (PUNICODE_STRING)&iNegCurr;
    v25[28].ValueName = (PUNICODE_STRING)&iFirstDayOfWeek;
    v25[29].ValueName = (PUNICODE_STRING)L" \"";
    BufferLength = 940;
    if ( NtQueryMultipleValueKey(v26, v25, 0x1Eu, P, &BufferLength, &RequiredBufferLength) < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      v8 = P;
      v7 = KeyHandle;
      v5 = 0LL;
    }
    else
    {
LABEL_40:
      v7 = KeyHandle;
      v8 = P;
    }
  }
  v9 = a3 == 0;
  LOBYTE(v10) = 1;
  v11 = 32LL;
  p_DataLength = &v5->DataLength;
  if ( v9 )
    v11 = 1LL;
  v13 = 0;
  v14 = (char *)((char *)&OverrideDetails - (char *)v5);
  v15 = 0LL;
  v16 = (char *)(&unk_1801AD038 - (_UNKNOWN *)v5);
  do
  {
    v17 = (_WORD *)((char *)a1 + *(_QWORD *)&v14[(_QWORD)p_DataLength]);
    if ( v5 && v13 < 30 )
    {
      v19 = *p_DataLength;
      v20 = (wchar_t *)((char *)v8 + p_DataLength[1]);
      RequiredBufferLength = *p_DataLength;
      v21 = p_DataLength[2];
    }
    else if ( v15 >= v11
           || !v7
           || !v8
           || (v10 = NtQueryValueKey(
                       v7,
                       *(PUNICODE_STRING *)&v14[(_QWORD)p_DataLength - 8],
                       KeyValuePartialInformation,
                       v8,
                       0xB6u,
                       &RequiredBufferLength),
               v19 = RequiredBufferLength - 12,
               v16 = (char *)(&unk_1801AD038 - (_UNKNOWN *)v5),
               RequiredBufferLength -= 12,
               v21 = *((_DWORD *)P + 1),
               v20 = P + 6,
               v10 < 0) )
    {
LABEL_7:
      *v17 = -1;
      if ( *(_QWORD *)((char *)p_DataLength + (_QWORD)v16) )
        v17[1] = 0;
      goto LABEL_9;
    }
    if ( v21 != 1 )
      goto LABEL_7;
    if ( !v20 )
      goto LABEL_7;
    if ( !v19 )
      goto LABEL_7;
    if ( (v19 & 1) != 0 )
      goto LABEL_7;
    LOBYTE(v10) = v19;
    if ( *(const wchar_t *)((char *)v20 + v19 - 2) )
      goto LABEL_7;
    v22 = *(_QWORD *)((char *)p_DataLength + (_QWORD)v16);
    v23 = (v19 >> 1) - 1;
    RequiredBufferLength = v23;
    if ( v22 )
    {
      v10 = wcsncpy_s(v17 + 1, v22 - 1, v20, v23);
      if ( v10 )
      {
        *(_DWORD *)v17 = 0xFFFF;
      }
      else
      {
        LOBYTE(v10) = RequiredBufferLength;
        *v17 = RequiredBufferLength;
      }
    }
    else
    {
      LOBYTE(v10) = v23 - 1;
      if ( v23 - 1 <= 2 )
      {
        while ( v23 )
        {
          v24 = *v20;
          LOBYTE(v10) = *v20 - 48;
          if ( (unsigned __int16)(*v20 - 48) > 9u )
            goto LABEL_27;
          --v23;
          LOBYTE(v10) = 4 * v22;
          RequiredBufferLength = v23;
          LOWORD(v22) = v24 + 10 * v22 - 48;
          ++v20;
        }
      }
      else
      {
LABEL_27:
        LOWORD(v22) = -1;
      }
      *v17 = v22;
    }
LABEL_9:
    v16 = (char *)(&unk_1801AD038 - (_UNKNOWN *)v5);
    ++v13;
    v8 = P;
    ++v15;
    v7 = KeyHandle;
    p_DataLength += 6;
  }
  while ( (unsigned int)v13 < 0x20 );
  if ( v5 )
    LOBYTE(v10) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  v18 = P;
  if ( P )
    LOBYTE(v10) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v31 )
  {
    LOBYTE(v10) = (_BYTE)KeyHandle;
    if ( KeyHandle )
      LOBYTE(v10) = ReadSettingsCache(a1, KeyHandle, v18, v16);
  }
  return v10;
}
