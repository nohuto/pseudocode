/*
 * XREFs of BuildCalEraFromReg @ 0x1801090FC
 * Callers:
 *     InitJapaneseEraStruct @ 0x180053CAC (InitJapaneseEraStruct.c)
 * Callees:
 *     StringCchCopyNW @ 0x180091370 (StringCchCopyNW.c)
 *     OpenJapaneseCalendarKey @ 0x180109824 (OpenJapaneseCalendarKey.c)
 *     OpenJapaneseErasKey @ 0x18010995C (OpenJapaneseErasKey.c)
 *     ConvertDecimalToWord @ 0x18012286C (ConvertDecimalToWord.c)
 *     EraBubbleSort @ 0x180137AA0 (EraBubbleSort.c)
 *     FreeCalendarEraMem @ 0x180137B34 (FreeCalendarEraMem.c)
 *     IndexEras @ 0x180137C7C (IndexEras.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

_WORD *BuildCalEraFromReg()
{
  unsigned __int64 v0; // rbp
  _WORD *v1; // rbx
  _WORD *v2; // rsi
  __int64 v3; // r12
  bool v4; // cc
  __int64 v5; // r15
  __int64 v6; // r14
  int v7; // r13d
  __int64 v8; // rcx
  ULONG v9; // edi
  ULONG v10; // eax
  NTSTATUS v11; // eax
  _WORD *Heap; // rax
  ULONG i; // r13d
  NTSTATUS v14; // eax
  __int64 v15; // r9
  _WORD *v16; // rsi
  unsigned int v17; // r8d
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r9
  unsigned int v22; // edx
  __int64 v23; // rax
  void *v24; // rcx
  void *v25; // rcx
  __int64 v27; // rsi
  PVOID v28; // rax
  PVOID v29; // rax
  PVOID v30; // rax
  PVOID v31; // rax
  PVOID v32; // rax
  __int16 v33; // dx
  const wchar_t *v34; // r8
  _WORD v35[2]; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(v0 + 40) = 0LL;
  v1 = 0LL;
  *(_QWORD *)(v0 + 72) = 0LL;
  v2 = 0LL;
  *(_DWORD *)(v0 + 24) = 0;
  LODWORD(v3) = 0;
  *(_QWORD *)(v0 + 56) = 0LL;
  v4 = (unsigned __int16)word_1803AFC8E >= 3u;
  LODWORD(v5) = 0;
  *(_QWORD *)(v0 + 64) = 0LL;
  LODWORD(v6) = 0;
  *(_QWORD *)(v0 + 32) = 0LL;
  *(_WORD *)v0 = 0;
  *(_WORD *)(v0 + 4) = 0;
  *(_WORD *)(v0 + 8) = 0;
  if ( v4 && qword_1803AFCB8 && (v8 = qword_1803AFCB8 + 2 * (unsigned int)(unsigned __int16)word_1803AFC92) != 0 )
  {
    v7 = *(unsigned __int16 *)(qword_1803B4078 + 2LL * *(unsigned int *)(v8 + 20));
    *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = v7;
  }
  else
  {
    LOWORD(v7) = 0;
    *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = 0;
  }
  *(_OWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68) = 0LL;
  v9 = OpenJapaneseCalendarKey((PHANDLE)(v0 + 72));
  if ( v9 )
    goto LABEL_27;
  RtlInitUnicodeString((PUNICODE_STRING)(v0 + 104), L"InitialEraYear");
  if ( NtQueryValueKey(
         *(HANDLE *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48),
         (PUNICODE_STRING)(v0 + 104),
         KeyValueFullInformation,
         (PVOID)(v0 + 160),
         0x214u,
         (PULONG)(v0 + 24)) >= 0
    && (*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xAC) >> 1)
     - (*(_WORD *)(*(unsigned int *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA8)
                 + ((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                 + 0xA0
                 + 2LL * (unsigned int)((*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xAC) >> 1) - 1)) == 0) == 2
    && *(_WORD *)(*(unsigned int *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA8)
                + ((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                + 0xA0) == 49
    && *(_WORD *)(*(unsigned int *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA8)
                + ((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                + 0xA0
                + 2) == 24180 )
  {
    gPreferNumericInitialJapaneseEra = 1;
  }
  v10 = OpenJapaneseErasKey((PHANDLE)(v0 + 40));
  *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v10;
  v9 = v10;
  if ( v10 )
    goto LABEL_27;
  v11 = NtEnumerateValueKey(
          *(HANDLE *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28),
          0,
          KeyValueFullInformation,
          (PVOID)(v0 + 160),
          0x214u,
          (PULONG)(v0 + 24));
  if ( v11 >= 0 )
  {
    do
    {
      LODWORD(v2) = (_DWORD)v2 + 1;
      v11 = NtEnumerateValueKey(
              *(HANDLE *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28),
              (ULONG)v2,
              KeyValueFullInformation,
              (PVOID)(v0 + 160),
              0x214u,
              (PULONG)(v0 + 24));
    }
    while ( v11 >= 0 );
    v7 = *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C);
  }
  if ( v11 != -2147483622 )
  {
    v9 = 1009;
    goto LABEL_52;
  }
  if ( (unsigned int)v2 < (unsigned __int16)v7 )
    goto LABEL_52;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * (unsigned int)((_DWORD)v2 + 1));
  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = Heap;
  v1 = Heap;
  if ( !Heap )
  {
    v9 = 8;
    v2 = 0LL;
    goto LABEL_27;
  }
  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = Heap;
  for ( i = 0; ; ++i )
  {
    v14 = NtEnumerateValueKey(
            *(HANDLE *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28),
            i,
            KeyValueFullInformation,
            (PVOID)(v0 + 160),
            0x214u,
            (PULONG)(v0 + 24));
    if ( v14 < 0 )
    {
      if ( v14 == -2147483622 )
      {
        EraBubbleSort(v1);
        IndexEras(v1);
      }
      else
      {
        v9 = 1009;
      }
      v2 = *(_WORD **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
      goto LABEL_27;
    }
    v15 = *(unsigned int *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA8);
    v16 = (_WORD *)(v15 + v0 + 160);
    v17 = (*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xAC) >> 1)
        - (v16[(*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xAC) >> 1) - 1] == 0);
    if ( (*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB0) >> 1)
       - (*(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                   + 0xB4
                   + 2LL
                   * (unsigned int)((*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB0) >> 1) - 1)) == 0) == 10
      && v17 >= 7
      && *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA4) == 1 )
    {
      break;
    }
LABEL_36:
    ;
  }
  v18 = *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38);
  v19 = *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40);
  v20 = v15 + v0 + 162;
  v21 = 0LL;
  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = v16;
  v22 = 0;
  do
  {
    if ( *v16 == 95 )
    {
      ++v22;
      *v16 = 0;
      switch ( v22 )
      {
        case 1u:
          v18 = v20;
          v3 = v21 >> 1;
          break;
        case 2u:
          v19 = v20;
          v5 = ((__int64)v16 - v18) >> 1;
          break;
        case 3u:
          *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v20;
          v23 = v20;
          v6 = ((__int64)v16 - v19) >> 1;
          goto LABEL_63;
      }
    }
    v23 = *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
LABEL_63:
    ++v16;
    v21 += 2LL;
    v20 += 2LL;
    --v17;
  }
  while ( v17 );
  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v19;
  v1 = *(_WORD **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50);
  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = v18;
  v9 = *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
  if ( v22 < 3 )
    goto LABEL_36;
  v27 = ((__int64)v16 - v23) >> 1;
  if ( !(unsigned int)ConvertDecimalToWord(v0 + 180, 4LL, (unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) )
    goto LABEL_36;
  if ( !(unsigned int)ConvertDecimalToWord(v0 + 190, 2LL, v0 + 4) )
    goto LABEL_36;
  if ( !(unsigned int)ConvertDecimalToWord(v0 + 196, 2LL, v0 + 8) )
    goto LABEL_36;
  *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x78) = *(_WORD *)((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL);
  *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x7A) = *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                + 4);
  *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x7C) = *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                + 8);
  *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58) = 0LL;
  *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x84) = 0;
  *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x7E) = 0;
  *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x82) = 0;
  if ( !RtlTimeFieldsToTime((PTIME_FIELDS)(v0 + 120), (PLARGE_INTEGER)(v0 + 88)) )
    goto LABEL_36;
  ++*v1;
  v28 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
  *(_QWORD *)&v1[4 * (unsigned __int16)*v1] = v28;
  if ( v28 )
  {
    v29 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v3 + 2));
    *(_QWORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 16LL) = v29;
    if ( v29 )
    {
      v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v5 + 2));
      *(_QWORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 24LL) = v30;
      if ( v30 )
      {
        v31 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 2));
        *(_QWORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 32LL) = v31;
        if ( v31 )
        {
          v32 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v27 + 2));
          *(_QWORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 40LL) = v32;
          if ( v32 )
          {
            v33 = *(_WORD *)v0;
            **(_WORD **)&v1[4 * (unsigned __int16)*v1] = 7;
            *(_WORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 4LL) = v33;
            *(_WORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 6LL) = *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                   + 4);
            *(_WORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 8LL) = *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                   + 8);
            *(_WORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 10LL) = v33 - 1;
            *(_WORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 12LL) = 1;
            v34 = *(const wchar_t **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60);
            **(_WORD **)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 16LL) = v3;
            **(_WORD **)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 24LL) = v5;
            **(_WORD **)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 32LL) = v6;
            **(_WORD **)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 40LL) = v27;
            StringCchCopyNW(
              (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 16LL) + 2LL),
              (unsigned int)(v3 + 1),
              v34,
              (unsigned int)(v3 + 1));
            StringCchCopyNW(
              (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 24LL) + 2LL),
              (unsigned int)(v5 + 1),
              *(STRSAFE_PCNZWCH *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38),
              (unsigned int)(v5 + 1));
            StringCchCopyNW(
              (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 32LL) + 2LL),
              (unsigned int)(v6 + 1),
              *(STRSAFE_PCNZWCH *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40),
              (unsigned int)(v6 + 1));
            StringCchCopyNW(
              (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&v1[4 * (unsigned __int16)*v1] + 40LL) + 2LL),
              (unsigned int)(v27 + 1),
              *(STRSAFE_PCNZWCH *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20),
              (unsigned int)(v27 + 1));
            goto LABEL_36;
          }
        }
      }
    }
  }
  v9 = 8;
LABEL_52:
  v2 = v1;
LABEL_27:
  v24 = *(void **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
  if ( v24 )
    NtClose(v24);
  v25 = *(void **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48);
  if ( v25 )
    NtClose(v25);
  if ( v9 || v1 && *v2 < (unsigned __int16)*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) )
  {
    FreeCalendarEraMem(v1);
    v1 = 0LL;
  }
  RtlSetLastWin32Error(v9);
  return v1;
}
