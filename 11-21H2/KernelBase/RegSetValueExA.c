/*
 * XREFs of RegSetValueExA @ 0x180060BD0
 * Callers:
 *     ?Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x180002F50 (-Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ @ 0x18005FFE4 (-save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ.c)
 *     RegSetKeyValueA @ 0x180060B00 (RegSetKeyValueA.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z @ 0x1800B3454 (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z.c)
 *     SHRegWriteUSValueA @ 0x180114AF0 (SHRegWriteUSValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegSetValueInternal @ 0x1800C566C (BaseRegSetValueInternal.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

LSTATUS __stdcall RegSetValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  BYTE *v8; // r12
  WCHAR *v9; // r14
  __int64 v11; // rcx
  LSTATUS v12; // ebx
  const BYTE *v13; // r15
  DWORD BytesInMultiByteString; // esi
  size_t v15; // rbx
  BYTE *Heap; // rax
  WCHAR *v17; // rax
  int v18; // eax
  int v19; // [rsp+30h] [rbp-88h]
  ULONG BytesInUnicodeString; // [rsp+34h] [rbp-84h] BYREF
  PUNICODE_STRING ValueName; // [rsp+38h] [rbp-80h]
  BYTE *v22; // [rsp+40h] [rbp-78h]
  WCHAR *v23; // [rsp+48h] [rbp-70h]
  __int64 v24; // [rsp+50h] [rbp-68h] BYREF
  __int64 v25; // [rsp+58h] [rbp-60h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-58h] BYREF
  int v27; // [rsp+70h] [rbp-48h] BYREF
  __int64 v28; // [rsp+78h] [rbp-40h]
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  LPCSTR v30; // [rsp+C8h] [rbp+10h]
  DWORD v31; // [rsp+D8h] [rbp+20h]

  v31 = dwType;
  v30 = lpValueName;
  KeyHandle = hKey;
  v8 = 0LL;
  v22 = 0LL;
  v9 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( Reserved )
    return 87;
  v12 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v25, (PVOID *)&v24);
  if ( !v12 )
  {
    if ( lpValueName )
    {
      if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, lpValueName) )
      {
        v12 = RtlNtStatusToDosError(-1073741801);
        goto LABEL_40;
      }
      ValueName = &Destination;
      Destination.Length += 2;
      if ( !Destination.Length )
      {
        v12 = 87;
        goto LABEL_38;
      }
    }
    else
    {
      ValueName = (PUNICODE_STRING)&v27;
      v27 = 0;
      v28 = 0LL;
    }
    v13 = lpData;
    if ( lpData && (dwType - 1 <= 1 || dwType == 7) )
    {
      BytesInMultiByteString = cbData;
      if ( cbData )
      {
        if ( lpData[cbData - 1] )
        {
          v15 = cbData;
          if ( (((unsigned __int64)&lpData[cbData] ^ (unsigned __int64)&lpData[cbData - 1]) & 0xFFFFFFFFFFFFF000uLL) == 0
            && !lpData[cbData] )
          {
            BytesInMultiByteString = cbData + 1;
            Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 1);
            v8 = Heap;
            v22 = Heap;
            if ( !Heap )
            {
              v12 = 8;
LABEL_38:
              if ( lpValueName )
                RtlFreeUnicodeString(&Destination);
              goto LABEL_40;
            }
            memcpy_0(Heap, v13, v15);
            v8[v15] = 0;
            v13 = v8;
          }
        }
      }
      v17 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * BytesInMultiByteString);
      v9 = v17;
      v23 = v17;
      if ( !v17 )
      {
        v12 = 8;
        v19 = 8;
LABEL_34:
        if ( v8 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
          v12 = v19;
        }
        if ( v9 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
          v12 = v19;
        }
        goto LABEL_38;
      }
      v18 = RtlMultiByteToUnicodeN(
              v17,
              2 * BytesInMultiByteString,
              &BytesInUnicodeString,
              (const CHAR *)v13,
              BytesInMultiByteString);
      if ( v18 < 0 )
      {
        v12 = RtlNtStatusToDosError(v18);
        v19 = v12;
        goto LABEL_29;
      }
      v13 = (const BYTE *)v9;
      BytesInMultiByteString = BytesInUnicodeString;
    }
    else
    {
      BytesInMultiByteString = cbData;
    }
    v12 = 0;
    v19 = 0;
LABEL_29:
    if ( !v12 )
    {
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v11) )
        {
          v12 = BaseRegSetValue(
                  (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                  ValueName,
                  v31,
                  v13,
                  BytesInMultiByteString);
          v19 = v12;
        }
      }
      else
      {
        v12 = BaseRegSetValueInternal(KeyHandle, ValueName, BytesInMultiByteString);
        v19 = v12;
      }
    }
    goto LABEL_34;
  }
LABEL_40:
  CLOSE_LOCAL_HANDLE_INTERNAL(v25, v24);
  return v12;
}
