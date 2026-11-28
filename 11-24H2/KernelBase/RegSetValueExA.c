/*
 * XREFs of RegSetValueExA @ 0x180046F50
 * Callers:
 *     ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x180046720 (-save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ.c)
 *     RegSetKeyValueA @ 0x180046AF0 (RegSetKeyValueA.c)
 *     ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x1800871A8 (-Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z @ 0x18011D654 (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z.c)
 *     SHRegWriteUSValueA @ 0x18013A190 (SHRegWriteUSValueA.c)
 * Callees:
 *     BaseRegSetValueInternal @ 0x1800477A0 (BaseRegSetValueInternal.c)
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C310 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

LSTATUS __stdcall RegSetValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  const CHAR *v7; // r13
  BYTE *v8; // r12
  WCHAR *v9; // r14
  ULONG v10; // ebx
  BYTE *v11; // r15
  ULONG BytesInMultiByteString; // esi
  unsigned __int64 v13; // r13
  WCHAR *v15; // rax
  int v16; // eax
  size_t v17; // rbx
  BYTE *Heap; // rax
  int v19; // [rsp+30h] [rbp-78h]
  ULONG BytesInUnicodeString; // [rsp+34h] [rbp-74h] BYREF
  PUNICODE_STRING ValueName; // [rsp+38h] [rbp-70h]
  BYTE *v22; // [rsp+40h] [rbp-68h]
  WCHAR *v23; // [rsp+48h] [rbp-60h]
  __int64 v24; // [rsp+50h] [rbp-58h] BYREF
  __int64 v25; // [rsp+58h] [rbp-50h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-48h] BYREF
  __int128 v27; // [rsp+70h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+8h] BYREF
  LPCSTR v29; // [rsp+B8h] [rbp+10h]
  ULONG Type; // [rsp+C8h] [rbp+20h]

  Type = dwType;
  v29 = lpValueName;
  KeyHandle = hKey;
  v7 = lpValueName;
  Destination = 0LL;
  v27 = 0LL;
  v8 = 0LL;
  v22 = 0LL;
  v9 = 0LL;
  v23 = 0LL;
  BytesInUnicodeString = 0;
  v25 = 0LL;
  v24 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( !Reserved )
  {
    v10 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v25, &v24);
    if ( !v10 )
    {
      if ( !v7 )
      {
        ValueName = (PUNICODE_STRING)&v27;
        goto LABEL_7;
      }
      if ( RtlCreateUnicodeStringFromAsciiz(&Destination, v7) )
      {
        ValueName = &Destination;
        Destination.Length += 2;
        if ( !Destination.Length )
        {
          v10 = 87;
LABEL_20:
          if ( v7 )
            RtlFreeUnicodeString(&Destination);
          goto LABEL_22;
        }
LABEL_7:
        v11 = (BYTE *)lpData;
        if ( !lpData || dwType - 1 > 1 && dwType != 7 )
        {
          BytesInMultiByteString = cbData;
          goto LABEL_11;
        }
        BytesInMultiByteString = cbData;
        if ( cbData )
        {
          if ( lpData[cbData - 1] )
          {
            v17 = cbData;
            if ( (((unsigned __int64)&lpData[cbData] ^ (unsigned __int64)&lpData[cbData - 1]) & 0xFFFFFFFFFFFFF000uLL) == 0
              && !lpData[cbData] )
            {
              BytesInMultiByteString = cbData + 1;
              Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 1);
              v8 = Heap;
              v22 = Heap;
              if ( !Heap )
              {
                v10 = 8;
                goto LABEL_20;
              }
              memcpy_0(Heap, v11, v17);
              v8[v17] = 0;
              v11 = v8;
            }
          }
        }
        v15 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * BytesInMultiByteString);
        v9 = v15;
        v23 = v15;
        if ( !v15 )
        {
          v10 = 8;
          v19 = 8;
          goto LABEL_16;
        }
        v16 = RtlMultiByteToUnicodeN(
                v15,
                2 * BytesInMultiByteString,
                &BytesInUnicodeString,
                (const CHAR *)v11,
                BytesInMultiByteString);
        if ( v16 < 0 )
        {
          v10 = RtlNtStatusToDosError(v16);
          v19 = v10;
LABEL_12:
          if ( !v10 )
          {
            v13 = (unsigned __int64)KeyHandle;
            if ( ((unsigned __int8)KeyHandle & 1) != 0 )
            {
              if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
              {
                v10 = BaseRegSetValue(v13 & 0xFFFFFFFFFFFFFFFEuLL, ValueName, Type, v11, BytesInMultiByteString);
                v19 = v10;
                v7 = v29;
                goto LABEL_16;
              }
            }
            else
            {
              v10 = BaseRegSetValueInternal(KeyHandle, ValueName, Type, v11, BytesInMultiByteString);
              v19 = v10;
            }
            v7 = v29;
          }
LABEL_16:
          if ( v8 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
            v10 = v19;
          }
          if ( v9 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
            v10 = v19;
          }
          goto LABEL_20;
        }
        v11 = (BYTE *)v9;
        BytesInMultiByteString = BytesInUnicodeString;
LABEL_11:
        v10 = 0;
        v19 = 0;
        goto LABEL_12;
      }
      v10 = RtlNtStatusToDosError(-1073741801);
    }
LABEL_22:
    CLOSE_LOCAL_HANDLE_INTERNAL(v25, v24);
    return v10;
  }
  return 87;
}
