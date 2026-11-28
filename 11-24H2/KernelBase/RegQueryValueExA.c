/*
 * XREFs of RegQueryValueExA @ 0x180088F90
 * Callers:
 *     NullTerminateRegExpandSzString @ 0x18004ED50 (NullTerminateRegExpandSzString.c)
 *     ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x180087540 (-ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     RegGetValueA @ 0x1800887C0 (RegGetValueA.c)
 *     QueryValueInternalA @ 0x180088C4C (QueryValueInternalA.c)
 *     ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800F1E14 (-ReadData@TipRegistryStorage@details@tip2@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C310 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegQueryValueInternal @ 0x18004F410 (BaseRegQueryValueInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  PVOID Heap; // r15
  CHAR *v8; // rsi
  LSTATUS v9; // ebx
  int inited; // eax
  ULONG v11; // r14d
  unsigned __int64 v12; // r12
  __int64 v13; // r13
  ULONG UnicodeSize; // r12d
  __int64 v16; // rcx
  int v17; // eax
  int v18; // [rsp+30h] [rbp-88h]
  DWORD v19; // [rsp+34h] [rbp-84h] BYREF
  __int64 v20; // [rsp+38h] [rbp-80h] BYREF
  ULONG v21; // [rsp+40h] [rbp-78h]
  ULONG ResultSize; // [rsp+44h] [rbp-74h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-70h] BYREF
  __int64 v24; // [rsp+58h] [rbp-60h]
  PVOID v25; // [rsp+60h] [rbp-58h]
  __int64 v26; // [rsp+68h] [rbp-50h] BYREF
  HKEY v27; // [rsp+70h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp+18h] BYREF
  LPDWORD v31; // [rsp+D8h] [rbp+20h]

  v31 = lpType;
  KeyHandle = hKey;
  UnicodeString = 0LL;
  v19 = 0;
  DestinationString = 0LL;
  LODWORD(Size) = 0;
  v20 = 0LL;
  Heap = 0LL;
  v25 = 0LL;
  ResultSize = 0;
  v27 = 0LL;
  v26 = 0LL;
  if ( lpReserved )
    return 87;
  v8 = (CHAR *)lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v9 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v27, (LPWCH *)&v26);
  v18 = v9;
  if ( !v9 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      if ( inited >= 0 )
      {
        UnicodeString.Length += 2;
        if ( lpcbData )
          v11 = *lpcbData;
        else
          v11 = 0;
        v21 = v11;
        LODWORD(Size) = v11;
        v12 = (unsigned __int64)KeyHandle;
        v13 = (unsigned __int8)KeyHandle & 1;
        v24 = v13;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
          {
            v9 = RemoteRegQueryValueWrapper(v12 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v19, v8, &Size, &v20);
            v18 = v9;
            if ( (!v9 || v9 == 234) && (unsigned int)Size > 0x7FFF0000 )
              goto LABEL_51;
            if ( v9 )
            {
LABEL_12:
              if ( v9 != 234 )
              {
LABEL_13:
                if ( v31 )
                  *v31 = v19;
                if ( lpcbData )
                  *lpcbData = Size;
                goto LABEL_17;
              }
LABEL_21:
              if ( !v8 && !lpcbData || v19 - 1 > 1 && v19 != 7 )
                goto LABEL_13;
              UnicodeSize = Size;
              LODWORD(v24) = Size;
              Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
              v25 = Heap;
              if ( !Heap )
              {
                v9 = 8;
                v18 = 8;
LABEL_39:
                LODWORD(Size) = HIDWORD(v20);
                if ( v8 && v11 > HIDWORD(v20) && HIDWORD(v20) && v8[HIDWORD(v20) - 1] )
                  v8[HIDWORD(v20)] = 0;
                goto LABEL_13;
              }
              LODWORD(v20) = 0;
              if ( v13 )
              {
                if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v16) )
                {
                  v9 = RemoteRegQueryValueWrapper(
                         (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                         &UnicodeString,
                         &v19,
                         Heap,
                         &Size,
                         &v20);
                  v18 = v9;
                }
                else
                {
                  v9 = v18;
                }
              }
              else
              {
                UnicodeString.Length += 2;
                v9 = BaseRegQueryValueInternal(KeyHandle, &UnicodeString, &v19, Heap, &Size, &v20);
                v18 = v9;
              }
              if ( v9 && v9 != 234 || (unsigned int)Size <= 0x7FFF0000 )
              {
                if ( v9 )
                {
                  HIDWORD(v20) = Size;
LABEL_34:
                  if ( !v9 && v8 )
                  {
                    v17 = RtlUnicodeToMultiByteN(v8, v11, &ResultSize, (PCWCH)Heap, UnicodeSize);
                    if ( v17 < 0 )
                    {
                      v9 = RtlNtStatusToDosError(v17);
                      v18 = v9;
                    }
                    HIDWORD(v20) = ResultSize;
                  }
                  goto LABEL_39;
                }
                if ( (unsigned int)Size <= UnicodeSize )
                {
                  RtlUnicodeToMultiByteSize((PULONG)&v20 + 1, (PWCH)Heap, Size);
                  if ( HIDWORD(v20) > v11 && lpcbData && v8 )
                  {
                    v9 = 234;
                    v18 = 234;
                  }
                  goto LABEL_34;
                }
              }
              goto LABEL_51;
            }
            if ( v8 && (unsigned int)Size > v11 )
            {
LABEL_51:
              v9 = 13;
              v18 = 13;
              goto LABEL_17;
            }
          }
        }
        else
        {
          v9 = BaseRegQueryValueInternal(KeyHandle, &UnicodeString, &v19, v8, &Size, &v20);
          v18 = v9;
        }
        if ( !v9 )
          goto LABEL_21;
        goto LABEL_12;
      }
    }
    v9 = RtlNtStatusToDosError(inited);
    v18 = v9;
  }
LABEL_17:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v9 = v18;
  }
  RtlFreeUnicodeString(&UnicodeString);
  CLOSE_LOCAL_HANDLE_INTERNAL(v27, v26);
  return v9;
}
