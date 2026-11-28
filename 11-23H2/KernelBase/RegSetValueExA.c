/*
 * XREFs of RegSetValueExA @ 0x180068EF0
 * Callers:
 *     RegSetKeyValueA @ 0x180068E20 (RegSetKeyValueA.c)
 *     ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x1800DCE2C (-Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x1800DF408 (-save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z @ 0x1800DF490 (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z.c)
 *     SHRegWriteUSValueA @ 0x180147330 (SHRegWriteUSValueA.c)
 * Callees:
 *     LocalBaseRegSetValue @ 0x18002C5D4 (LocalBaseRegSetValue.c)
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

LSTATUS __stdcall RegSetValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  void *v8; // r15
  WCHAR *v9; // r14
  __int64 v10; // rcx
  LSTATUS v11; // ebx
  BYTE *v12; // r12
  ULONG BytesInMultiByteString; // esi
  WCHAR *Heap; // rax
  int v16; // eax
  size_t v17; // rbx
  PVOID v18; // rax
  int v19; // [rsp+30h] [rbp-88h]
  ULONG BytesInUnicodeString; // [rsp+34h] [rbp-84h] BYREF
  PUNICODE_STRING ValueName; // [rsp+38h] [rbp-80h]
  PVOID v22; // [rsp+40h] [rbp-78h]
  WCHAR *v23; // [rsp+48h] [rbp-70h]
  __int64 v24; // [rsp+50h] [rbp-68h] BYREF
  __int64 v25; // [rsp+58h] [rbp-60h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-58h] BYREF
  int v27; // [rsp+70h] [rbp-48h] BYREF
  __int64 v28; // [rsp+78h] [rbp-40h]
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  LPCSTR v30; // [rsp+C8h] [rbp+10h]
  ULONG v31; // [rsp+D8h] [rbp+20h]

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
  if ( !Reserved )
  {
    v11 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v25, (PVOID *)&v24);
    if ( !v11 )
    {
      if ( !lpValueName )
      {
        ValueName = (PUNICODE_STRING)&v27;
        v27 = 0;
        v28 = 0LL;
        goto LABEL_7;
      }
      if ( RtlCreateUnicodeStringFromAsciiz(&Destination, lpValueName) )
      {
        ValueName = &Destination;
        Destination.Length += 2;
        if ( !Destination.Length )
        {
          v11 = 87;
          goto LABEL_19;
        }
LABEL_7:
        v12 = (BYTE *)lpData;
        if ( !lpData || dwType - 1 > 1 && dwType != 7 )
        {
          BytesInMultiByteString = cbData;
          goto LABEL_11;
        }
        BytesInMultiByteString = cbData;
        if ( !cbData
          || !lpData[cbData - 1]
          || (v17 = cbData,
              (((unsigned __int64)&lpData[cbData] ^ (unsigned __int64)&lpData[cbData - 1]) & 0xFFFFFFFFFFFFF000uLL) != 0)
          || lpData[cbData] )
        {
LABEL_24:
          Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * BytesInMultiByteString);
          v9 = Heap;
          v23 = Heap;
          if ( !Heap )
          {
            v11 = 8;
            v19 = 8;
LABEL_15:
            if ( v8 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
              v11 = v19;
            }
            if ( v9 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
              v11 = v19;
            }
            goto LABEL_19;
          }
          v16 = RtlMultiByteToUnicodeN(
                  Heap,
                  2 * BytesInMultiByteString,
                  &BytesInUnicodeString,
                  (const CHAR *)v12,
                  BytesInMultiByteString);
          if ( v16 < 0 )
          {
            v11 = RtlNtStatusToDosError(v16);
            v19 = v11;
LABEL_12:
            if ( !v11 )
            {
              if ( ((unsigned __int8)KeyHandle & 1) != 0 )
              {
                if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10) )
                {
                  v11 = BaseRegSetValue(
                          (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                          ValueName,
                          v31,
                          v12,
                          BytesInMultiByteString);
                  v19 = v11;
                }
              }
              else
              {
                v11 = LocalBaseRegSetValue(KeyHandle, ValueName, v31, (char *)v12, BytesInMultiByteString);
                v19 = v11;
              }
            }
            goto LABEL_15;
          }
          v12 = (BYTE *)v9;
          BytesInMultiByteString = BytesInUnicodeString;
LABEL_11:
          v11 = 0;
          v19 = 0;
          goto LABEL_12;
        }
        BytesInMultiByteString = cbData + 1;
        v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 1);
        v8 = v18;
        v22 = v18;
        if ( v18 )
        {
          memcpy_0(v18, v12, v17);
          *((_BYTE *)v8 + v17) = 0;
          v12 = (BYTE *)v8;
          goto LABEL_24;
        }
        v11 = 8;
LABEL_19:
        if ( lpValueName )
          RtlFreeUnicodeString(&Destination);
        goto LABEL_21;
      }
      v11 = RtlNtStatusToDosError(-1073741801);
    }
LABEL_21:
    CLOSE_LOCAL_HANDLE_INTERNAL(v25, v24);
    return v11;
  }
  return 87;
}
