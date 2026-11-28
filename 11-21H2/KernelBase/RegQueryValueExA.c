/*
 * XREFs of RegQueryValueExA @ 0x180044B20
 * Callers:
 *     ?ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800033FC (-ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     QueryValueInternalA @ 0x180060374 (QueryValueInternalA.c)
 *     NullTerminateRegExpandSzString @ 0x1800605F4 (NullTerminateRegExpandSzString.c)
 *     ?ReadData@TipRegistryStorage@details@tip@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAW4TestFlags@@@Z @ 0x18013FE2C (-ReadData@TipRegistryStorage@details@tip@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x180047A40 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x1800708B0 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007509C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     Feature_3866020156__private_IsEnabled @ 0x1800BE5B8 (Feature_3866020156__private_IsEnabled.c)
 */

LSTATUS __stdcall RegQueryValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  WCHAR *Heap; // r13
  CHAR *v8; // rsi
  LPDWORD v9; // r14
  ULONG v10; // edi
  int inited; // eax
  __int64 v12; // rcx
  ULONG v13; // r15d
  unsigned __int64 v14; // r12
  SIZE_T v15; // rdi
  ULONG v16; // r12d
  __int64 v17; // rcx
  unsigned __int64 v18; // rdi
  bool v19; // cc
  int v20; // eax
  __int64 v21; // rdx
  bool v22; // cc
  HKEY *v23; // r14
  __int64 v24; // rsi
  _QWORD *v26; // rax
  __int64 v27; // rcx
  LSTATUS v29; // [rsp+30h] [rbp-88h]
  ULONG BytesInMultiByteString; // [rsp+34h] [rbp-84h] BYREF
  DWORD v31; // [rsp+38h] [rbp-80h] BYREF
  _DWORD v32[3]; // [rsp+3Ch] [rbp-7Ch] BYREF
  ULONG UnicodeSize; // [rsp+48h] [rbp-70h]
  ULONG ResultSize; // [rsp+4Ch] [rbp-6Ch] BYREF
  WCHAR *v35; // [rsp+50h] [rbp-68h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-60h] BYREF
  WCHAR *v37; // [rsp+68h] [rbp-50h] BYREF
  __int64 v38; // [rsp+70h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-40h] BYREF
  HKEY v40; // [rsp+C0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp+18h] BYREF
  LPDWORD v42; // [rsp+D8h] [rbp+20h]

  v42 = lpType;
  v40 = hKey;
  UnicodeString = 0LL;
  v31 = 0;
  Heap = 0LL;
  v35 = 0LL;
  BytesInMultiByteString = 0;
  v37 = 0LL;
  v38 = 0LL;
  if ( lpReserved )
    return 87;
  v8 = (CHAR *)lpData;
  v9 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v10 = MapPredefinedHandleInternal(hKey, &v40, &v37, &v38);
  v29 = v10;
  if ( !v10 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      if ( inited >= 0 )
      {
        UnicodeString.Length += 2;
        if ( v9 )
          v13 = *v9;
        else
          v13 = 0;
        v32[2] = v13;
        LODWORD(Size) = v13;
        v32[0] = 0;
        v14 = (unsigned __int64)v40;
        if ( ((unsigned __int8)v40 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v12) )
          {
            v10 = RemoteRegQueryValueWrapper(v14 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v31, v8, &Size, v32);
            v29 = v10;
            if ( (!v10 || v10 == 234) && (unsigned int)Size > 0x7FFF0000 )
              goto LABEL_17;
            if ( (unsigned int)Feature_3866020156__private_IsEnabled() )
            {
              if ( v10 )
                goto LABEL_23;
              if ( v8 && (unsigned int)Size > v13 )
              {
LABEL_17:
                v10 = 13;
                v29 = 13;
                goto LABEL_73;
              }
            }
          }
        }
        else
        {
          v10 = LocalBaseRegQueryValue(v40, &UnicodeString, &v31, v8, &Size, v32);
          v29 = v10;
        }
        if ( !v10 )
        {
LABEL_24:
          if ( !v8 && !v9 || v31 - 1 > 1 && v31 != 7 )
            goto LABEL_69;
          v15 = (unsigned int)Size;
          UnicodeSize = Size;
          if ( (unsigned int)Feature_3866020156__private_IsEnabled() )
          {
            v16 = v13;
          }
          else if ( v9 )
          {
            v16 = *v9;
          }
          else
          {
            v16 = 0;
          }
          v32[1] = v16;
          Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
          v35 = Heap;
          if ( !Heap )
          {
            v10 = 8;
            v29 = 8;
            goto LABEL_60;
          }
          v32[0] = 0;
          v18 = (unsigned __int64)v40;
          if ( ((unsigned __int8)v40 & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v17) )
            {
              v10 = RemoteRegQueryValueWrapper(v18 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v31, Heap, &Size, v32);
              v29 = v10;
            }
            else
            {
              v10 = v29;
            }
          }
          else
          {
            UnicodeString.Length += 2;
            v10 = LocalBaseRegQueryValue(v40, &UnicodeString, &v31, Heap, &Size, v32);
            v29 = v10;
          }
          if ( v10 && v10 != 234 || (unsigned int)Size <= 0x7FFF0000 )
          {
            if ( !(unsigned int)Feature_3866020156__private_IsEnabled() )
              goto LABEL_46;
            if ( v10 )
              goto LABEL_54;
            if ( (unsigned int)Size <= UnicodeSize )
            {
LABEL_46:
              if ( !v10 )
              {
                RtlUnicodeToMultiByteSize(&BytesInMultiByteString, Heap, Size);
                if ( v9 )
                {
                  v19 = (unsigned int)Feature_3866020156__private_IsEnabled()
                      ? BytesInMultiByteString <= v13
                      : BytesInMultiByteString <= *v9;
                  if ( !v19 && v8 )
                  {
                    v10 = 234;
                    v29 = 234;
                  }
                }
                goto LABEL_55;
              }
LABEL_54:
              BytesInMultiByteString = Size;
LABEL_55:
              if ( !v10 && v8 )
              {
                ResultSize = 0;
                v20 = RtlUnicodeToMultiByteN(v8, v16, &ResultSize, Heap, UnicodeSize);
                if ( v20 < 0 )
                {
                  v10 = RtlNtStatusToDosError(v20);
                  v29 = v10;
                }
                BytesInMultiByteString = ResultSize;
              }
LABEL_60:
              LODWORD(Size) = BytesInMultiByteString;
              if ( (unsigned int)Feature_3866020156__private_IsEnabled() )
              {
                if ( v8 )
                {
                  v21 = (unsigned int)Size;
                  v22 = v13 <= (unsigned int)Size;
LABEL_65:
                  if ( !v22 && (_DWORD)v21 && v8[(unsigned int)(v21 - 1)] )
                    v8[v21] = 0;
                }
              }
              else if ( v8 )
              {
                v21 = (unsigned int)Size;
                v22 = *v9 <= (unsigned int)Size;
                goto LABEL_65;
              }
LABEL_69:
              if ( v42 )
                *v42 = v31;
              if ( v9 )
                *v9 = Size;
              goto LABEL_73;
            }
          }
          goto LABEL_17;
        }
LABEL_23:
        if ( v10 != 234 )
          goto LABEL_69;
        goto LABEL_24;
      }
    }
    v10 = RtlNtStatusToDosError(inited);
    v29 = v10;
  }
LABEL_73:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v10 = v29;
  }
  RtlFreeUnicodeString(&UnicodeString);
  v35 = v37;
  v23 = 0LL;
  if ( v37 )
    BaseRegCloseKeyInternal(&v35);
  v24 = v38;
  if ( v38 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v24 + 8))-- == 1 )
    {
      v26 = *(_QWORD **)(v24 + 16);
      v27 = v26[1];
      if ( v24 != v27 || *(_QWORD *)v24 != *v26 )
      {
        v23 = (HKEY *)v24;
        *(_QWORD *)(*(_QWORD *)(v24 + 16) + 8LL) = RemoveUnitFromList(v27, v24);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v23 )
    {
      RegCloseKey(*v23);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23);
      return v29;
    }
  }
  return v10;
}
