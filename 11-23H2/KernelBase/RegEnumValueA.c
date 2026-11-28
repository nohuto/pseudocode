/*
 * XREFs of RegEnumValueA @ 0x180077CF0
 * Callers:
 *     SHRegEnumUSValueA @ 0x180146F50 (SHRegEnumUSValueA.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x18002D320 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

LSTATUS __stdcall RegEnumValueA(
        HKEY hKey,
        DWORD dwIndex,
        LPSTR lpValueName,
        LPDWORD lpcchValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  PWCH v9; // r14
  PVOID Heap; // rsi
  LPBYTE v11; // r15
  LSTATUS v12; // ebx
  USHORT v13; // ax
  ULONG v14; // r13d
  unsigned __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  int v18; // eax
  ULONG UnicodeSize; // r12d
  __int64 v20; // rcx
  WCHAR *v21; // rbx
  ULONG v22; // edx
  int v23; // eax
  ULONG v24; // r8d
  int v25; // eax
  USHORT *v26; // r14
  int v27; // eax
  int v29; // [rsp+40h] [rbp-A8h]
  DWORD Size; // [rsp+44h] [rbp-A4h] BYREF
  char Size_4; // [rsp+48h] [rbp-A0h]
  DWORD v32; // [rsp+4Ch] [rbp-9Ch] BYREF
  __int64 v33; // [rsp+50h] [rbp-98h] BYREF
  PWCH UnicodeString; // [rsp+58h] [rbp-90h]
  ULONG v35; // [rsp+60h] [rbp-88h]
  ULONG BytesInMultiByteString; // [rsp+64h] [rbp-84h] BYREF
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-80h] BYREF
  ULONG ResultSize; // [rsp+78h] [rbp-70h] BYREF
  PVOID v39; // [rsp+80h] [rbp-68h]
  __int64 v40; // [rsp+88h] [rbp-60h] BYREF
  __int64 v41; // [rsp+90h] [rbp-58h] BYREF
  __int64 v42; // [rsp+98h] [rbp-50h]
  _STRING DestinationString; // [rsp+A0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+F0h] [rbp+8h] BYREF
  DWORD v45; // [rsp+F8h] [rbp+10h]
  CHAR *v46; // [rsp+100h] [rbp+18h]
  USHORT *v47; // [rsp+108h] [rbp+20h]

  v47 = (USHORT *)lpcchValueName;
  v46 = lpValueName;
  v45 = dwIndex;
  KeyHandle = hKey;
  SourceString = 0LL;
  v9 = 0LL;
  UnicodeString = 0LL;
  Size_4 = 0;
  BytesInMultiByteString = 0;
  v41 = 0LL;
  Heap = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v32 = 0;
  if ( lpReserved )
    return 87;
  v11 = lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !v46 )
    return 87;
  v12 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v41, (PVOID *)&v40);
  v29 = v12;
  if ( !v12 )
  {
    v13 = -2;
    if ( 2 * (unsigned __int64)(*lpcchValueName + 1) <= 0xFFFE )
      v13 = 2 * (*(_WORD *)lpcchValueName + 1);
    SourceString.MaximumLength = v13;
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !SourceString.Buffer )
      goto LABEL_10;
    if ( lpcbData )
      v14 = *lpcbData;
    else
      v14 = 0;
    v35 = v14;
    Size = v14;
    LODWORD(v33) = 0;
    v15 = (unsigned __int64)KeyHandle;
    v42 = (unsigned __int8)KeyHandle & 1;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
      {
        LODWORD(lpReserved) = 0;
        v17 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v16)
          || (unsigned int)BaseRegGetVersion(v17, &lpReserved)
          || (unsigned int)((_DWORD)lpReserved - 5) <= 5 )
        {
          Size_4 = 0;
          LOBYTE(lpReserved) = 0;
          v12 = RemoteRegEnumValueWrapper(v17, v45, &SourceString, &v32, v11, &Size, &v33);
          v29 = v12;
          if ( (!v12 || v12 == 234) && Size > 0x7FFF0000 )
            goto LABEL_24;
          if ( v12 )
            goto LABEL_43;
          if ( v11 && Size > v14 )
            goto LABEL_24;
        }
        else
        {
          Size_4 = 1;
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v39 = Heap;
          if ( !Heap )
          {
LABEL_10:
            v12 = 8;
            v29 = 8;
            goto LABEL_104;
          }
          v18 = RemoteRegEnumValueWrapper(v17, v45, &SourceString, &v32, Heap, &Size, &v33);
          v29 = v18;
          if ( (!v18 || v18 == 234) && Size > 0x7FFF0000 )
            goto LABEL_24;
          if ( !v18 )
          {
            if ( (v32 - 1 <= 1 || v32 == 7) && Size >= 2 )
              Size -= 2;
            if ( Size > v14 )
              v29 = 13;
            else
              memcpy_0(v11, Heap, Size);
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          v12 = v29;
        }
      }
      else
      {
        v12 = 0;
      }
    }
    else
    {
      v12 = LocalBaseRegEnumValue(KeyHandle, v45, &SourceString.Length, &v32, v11, (int *)&Size, &v33);
      v29 = v12;
    }
    if ( !v12 )
    {
LABEL_44:
      Heap = 0LL;
      if ( lpcbData && (v32 - 1 <= 1 || v32 == 7) )
      {
        UnicodeSize = Size;
        LODWORD(lpReserved) = Size;
        v21 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
        UnicodeString = v21;
        if ( !v21 )
        {
          v12 = 8;
          v29 = 8;
          Heap = 0LL;
          v22 = BytesInMultiByteString;
LABEL_79:
          Size = v22;
          if ( v11 && v14 > v22 && v22 && v11[v22 - 1] )
            v11[v22] = 0;
          goto LABEL_84;
        }
        LODWORD(v33) = 0;
        if ( !v42 )
        {
          v12 = LocalBaseRegEnumValue(KeyHandle, v45, &SourceString.Length, &v32, v21, (int *)&Size, &v33);
          v29 = v12;
          Heap = 0LL;
LABEL_68:
          v24 = Size;
          if ( Size > UnicodeSize )
            v24 = UnicodeSize;
          RtlUnicodeToMultiByteSize(&BytesInMultiByteString, UnicodeString, v24);
          v22 = BytesInMultiByteString;
          if ( BytesInMultiByteString > v14 )
          {
            if ( v11 )
              v12 = 234;
            v29 = v12;
          }
          if ( !v12 && v11 )
          {
            ResultSize = 0;
            v25 = RtlUnicodeToMultiByteN((PCHAR)v11, v14, &ResultSize, UnicodeString, UnicodeSize);
            if ( v25 < 0 )
            {
              v12 = RtlNtStatusToDosError(v25);
              v29 = v12;
            }
            v22 = ResultSize;
            BytesInMultiByteString = ResultSize;
          }
          goto LABEL_79;
        }
        Heap = 0LL;
        if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v20) )
        {
LABEL_67:
          v12 = v29;
          goto LABEL_68;
        }
        if ( Size_4 )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v39 = Heap;
          if ( !Heap )
          {
            v12 = 8;
            v29 = 8;
            goto LABEL_68;
          }
          v23 = RemoteRegEnumValueWrapper(
                  (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                  v45,
                  &SourceString,
                  &v32,
                  Heap,
                  &Size,
                  &v33);
          v29 = v23;
          if ( v23 && v23 != 234 || Size <= 0x7FFF0000 )
          {
            if ( !v23 )
            {
              if ( (v32 - 1 <= 1 || v32 == 7) && Size >= 2 )
                Size -= 2;
              if ( Size > UnicodeSize )
                v29 = 13;
              else
                memcpy_0(v21, Heap, Size);
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            Heap = 0LL;
            goto LABEL_67;
          }
        }
        else
        {
          v12 = RemoteRegEnumValueWrapper(
                  (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                  v45,
                  &SourceString,
                  &v32,
                  v21,
                  &Size,
                  &v33);
          v29 = v12;
          if ( (!v12 || v12 == 234) && Size > 0x7FFF0000 )
          {
            v12 = 13;
            v29 = 13;
            Heap = 0LL;
            goto LABEL_103;
          }
          Heap = 0LL;
          if ( v12 || Size <= UnicodeSize )
            goto LABEL_68;
        }
LABEL_24:
        v12 = 13;
        v29 = 13;
LABEL_103:
        v9 = UnicodeString;
        goto LABEL_104;
      }
LABEL_84:
      if ( !v12 || v12 == 234 )
      {
        if ( lpcbData )
          *lpcbData = Size;
        if ( lpType )
          *lpType = v32;
      }
      if ( !v12 )
      {
        if ( SourceString.Length >= 2u )
          SourceString.Length -= 2;
        v26 = v47;
        DestinationString.MaximumLength = *v47;
        DestinationString.Buffer = v46;
        v27 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
        if ( v27 >= 0 )
        {
          *(_DWORD *)v26 = DestinationString.Length;
        }
        else
        {
          v12 = RtlNtStatusToDosError(v27);
          v29 = v12;
        }
      }
      goto LABEL_103;
    }
LABEL_43:
    Heap = 0LL;
    if ( v12 != 234 )
      goto LABEL_84;
    goto LABEL_44;
  }
LABEL_104:
  if ( SourceString.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
    v12 = v29;
  }
  if ( v9 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    v12 = v29;
  }
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v12 = v29;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v41, v40);
  return v12;
}
