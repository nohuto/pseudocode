/*
 * XREFs of RegQueryValueExA @ 0x18002D9E0
 * Callers:
 *     QueryValueInternalA @ 0x1800577A4 (QueryValueInternalA.c)
 *     NullTerminateRegExpandSzString @ 0x1800579E4 (NullTerminateRegExpandSzString.c)
 *     ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800D88AC (-ReadData@TipRegistryStorage@details@tip2@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800D8ADC (-ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x180030480 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006D978 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180076AA4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  HKEY *v7; // rsi
  WCHAR *Heap; // r13
  CHAR *v9; // rdi
  LPDWORD v10; // r15
  ULONG v11; // ebx
  int inited; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG v15; // r14d
  unsigned __int64 v16; // r12
  __int64 v17; // r12
  DWORD v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rcx
  ULONG v21; // edx
  ULONG UnicodeSize; // r12d
  int v23; // eax
  __int64 v24; // rdi
  _QWORD *v26; // rax
  __int64 v27; // rcx
  LSTATUS v29; // [rsp+30h] [rbp-A8h]
  DWORD v30; // [rsp+34h] [rbp-A4h] BYREF
  ULONG BytesInMultiByteString; // [rsp+38h] [rbp-A0h] BYREF
  _DWORD v32[3]; // [rsp+3Ch] [rbp-9Ch] BYREF
  ULONG v33[2]; // [rsp+48h] [rbp-90h]
  ULONG ResultSize; // [rsp+50h] [rbp-88h] BYREF
  __int64 v35; // [rsp+58h] [rbp-80h]
  WCHAR *v36; // [rsp+60h] [rbp-78h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-70h] BYREF
  WCHAR *v38; // [rsp+78h] [rbp-60h] BYREF
  __int64 v39; // [rsp+80h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+E0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+F0h] [rbp+18h] BYREF
  LPDWORD v43; // [rsp+F8h] [rbp+20h]

  v43 = lpType;
  KeyHandle = hKey;
  UnicodeString = 0LL;
  v7 = 0LL;
  v30 = 0;
  Heap = 0LL;
  BytesInMultiByteString = 0;
  v38 = 0LL;
  v39 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = (CHAR *)lpData;
  v10 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v11 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v38, &v39);
  v29 = v11;
  if ( !v11 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpValueName);
    if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
    {
      v11 = RtlNtStatusToDosError(inited);
      v29 = v11;
    }
    else
    {
      UnicodeString.Length += 2;
      if ( v10 )
        v15 = *v10;
      else
        v15 = 0;
      v32[1] = v15;
      LODWORD(Size) = v15;
      v32[0] = 0;
      v16 = (unsigned __int64)KeyHandle;
      v35 = (unsigned __int8)KeyHandle & 1;
      *(_QWORD *)v33 = v35;
      if ( ((unsigned __int8)KeyHandle & 1) == 0 )
      {
        v11 = LocalBaseRegQueryValue(KeyHandle, &UnicodeString, (__int64)&Size, (__int64)v32);
        v29 = v11;
LABEL_13:
        v17 = v35;
        goto LABEL_14;
      }
      if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v14, v13) )
        goto LABEL_13;
      v11 = RemoteRegQueryValueWrapper(v16 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v30, v9, &Size, v32);
      v29 = v11;
      v17 = v35;
      if ( v11 && v11 != 234 || (unsigned int)Size <= 0x7FFF0000 )
      {
        if ( v11 )
          goto LABEL_15;
        if ( !v9 || (unsigned int)Size <= v15 )
        {
LABEL_14:
          if ( !v11 )
          {
LABEL_16:
            if ( v9 || v10 )
            {
              v18 = v30;
              if ( v30 - 1 > 1 && v30 != 7 )
                goto LABEL_61;
              v33[0] = Size;
              LODWORD(v35) = Size;
              Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
              v36 = Heap;
              if ( !Heap )
              {
                v11 = 8;
                v29 = 8;
                v21 = BytesInMultiByteString;
LABEL_55:
                LODWORD(Size) = v21;
                if ( v9 && v15 > v21 && v21 && v9[v21 - 1] )
                  v9[v21] = 0;
                goto LABEL_60;
              }
              v32[0] = 0;
              if ( v17 )
              {
                if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v20, v19) )
                {
                  v11 = RemoteRegQueryValueWrapper(
                          (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                          &UnicodeString,
                          &v30,
                          Heap,
                          &Size,
                          v32);
                  v29 = v11;
                  UnicodeSize = v33[0];
LABEL_37:
                  if ( !v11 || v11 == 234 )
                  {
                    v21 = Size;
                    if ( (unsigned int)Size > 0x7FFF0000 )
                    {
                      v11 = 13;
                      v29 = 13;
                      goto LABEL_65;
                    }
                  }
                  else
                  {
                    v21 = Size;
                  }
                  if ( v11 )
                  {
                    BytesInMultiByteString = v21;
                  }
                  else
                  {
                    if ( v21 > UnicodeSize )
                    {
                      v11 = 13;
                      v29 = 13;
                      goto LABEL_65;
                    }
                    RtlUnicodeToMultiByteSize(&BytesInMultiByteString, Heap, v21);
                    v21 = BytesInMultiByteString;
                    if ( v10 && BytesInMultiByteString > v15 && v9 )
                    {
                      v11 = 234;
                      v29 = 234;
                      goto LABEL_55;
                    }
                  }
                  if ( !v11 && v9 )
                  {
                    ResultSize = 0;
                    v23 = RtlUnicodeToMultiByteN(v9, v15, &ResultSize, Heap, UnicodeSize);
                    if ( v23 < 0 )
                    {
                      v11 = RtlNtStatusToDosError(v23);
                      v29 = v11;
                    }
                    v21 = ResultSize;
                    BytesInMultiByteString = ResultSize;
                  }
                  goto LABEL_55;
                }
                v11 = v29;
              }
              else
              {
                UnicodeString.Length += 2;
                v11 = LocalBaseRegQueryValue(KeyHandle, &UnicodeString, (__int64)&Size, (__int64)v32);
                v29 = v11;
              }
              UnicodeSize = v33[0];
              goto LABEL_37;
            }
LABEL_60:
            v18 = v30;
LABEL_61:
            if ( v43 )
              *v43 = v18;
            if ( v10 )
              *v10 = Size;
            goto LABEL_65;
          }
LABEL_15:
          if ( v11 != 234 )
            goto LABEL_60;
          goto LABEL_16;
        }
        v11 = 13;
        v29 = 13;
      }
      else
      {
        v11 = 13;
        v29 = 13;
      }
    }
  }
LABEL_65:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v11 = v29;
  }
  RtlFreeUnicodeString(&UnicodeString);
  v36 = v38;
  if ( v38 )
    BaseRegCloseKeyInternal(&v36);
  v24 = v39;
  if ( v39 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v24 + 8))-- == 1 )
    {
      v26 = *(_QWORD **)(v24 + 16);
      v27 = v26[1];
      if ( v24 != v27 || *(_QWORD *)v24 != *v26 )
      {
        v7 = (HKEY *)v24;
        *(_QWORD *)(*(_QWORD *)(v24 + 16) + 8LL) = RemoveUnitFromList(v27, v24);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v7 )
    {
      RegCloseKey(*v7);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      return v29;
    }
  }
  return v11;
}
