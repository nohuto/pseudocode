/*
 * XREFs of RegEnumValueA @ 0x180002160
 * Callers:
 *     SHRegEnumUSValueA @ 0x180114750 (SHRegEnumUSValueA.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x1800455E0 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     Feature_3866020156__private_IsEnabled @ 0x1800BE5B8 (Feature_3866020156__private_IsEnabled.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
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
  PWCH v9; // r15
  PVOID v10; // rsi
  CHAR *v11; // r14
  ULONG v12; // ebx
  USHORT v13; // ax
  DWORD v14; // r12d
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  int v17; // eax
  SIZE_T UnicodeSize; // r12
  WCHAR *Heap; // rax
  ULONG v20; // ecx
  unsigned __int64 v21; // rbx
  int v22; // eax
  WCHAR *v23; // r13
  ULONG v24; // r8d
  int IsEnabled; // eax
  int v26; // eax
  __int64 v27; // rdx
  bool v28; // cc
  USHORT *v29; // r14
  int v30; // eax
  int v32; // [rsp+40h] [rbp-A8h]
  DWORD Size; // [rsp+44h] [rbp-A4h] BYREF
  char Size_4; // [rsp+48h] [rbp-A0h]
  DWORD v35; // [rsp+4Ch] [rbp-9Ch] BYREF
  PWCH UnicodeString; // [rsp+50h] [rbp-98h]
  ULONG v37; // [rsp+58h] [rbp-90h]
  int v38; // [rsp+5Ch] [rbp-8Ch] BYREF
  ULONG BytesInMultiByteString; // [rsp+60h] [rbp-88h] BYREF
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-80h] BYREF
  ULONG MbSize; // [rsp+78h] [rbp-70h]
  ULONG ResultSize; // [rsp+7Ch] [rbp-6Ch] BYREF
  PVOID v43; // [rsp+80h] [rbp-68h]
  __int64 v44; // [rsp+88h] [rbp-60h] BYREF
  __int64 v45; // [rsp+90h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+98h] [rbp-50h] BYREF
  unsigned __int64 v47; // [rsp+F0h] [rbp+8h] BYREF
  DWORD v48; // [rsp+F8h] [rbp+10h]
  CHAR *v49; // [rsp+100h] [rbp+18h]
  USHORT *v50; // [rsp+108h] [rbp+20h]

  v50 = (USHORT *)lpcchValueName;
  v49 = lpValueName;
  v48 = dwIndex;
  v47 = (unsigned __int64)hKey;
  SourceString = 0LL;
  v9 = 0LL;
  UnicodeString = 0LL;
  Size_4 = 0;
  BytesInMultiByteString = 0;
  v45 = 0LL;
  v10 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v35 = 0;
  if ( lpReserved )
    return 87;
  v11 = (CHAR *)lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !v49 )
    return 87;
  v12 = MapPredefinedHandleInternal(hKey, &v47, &v45, &v44);
  v32 = v12;
  if ( !v12 )
  {
    v13 = -2;
    if ( 2 * (unsigned __int64)(*lpcchValueName + 1) <= 0xFFFE )
      v13 = 2 * (*(_WORD *)lpcchValueName + 1);
    SourceString.MaximumLength = v13;
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !SourceString.Buffer )
    {
      v12 = 8;
      v32 = 8;
      goto LABEL_120;
    }
    if ( lpcbData )
      v14 = *lpcbData;
    else
      v14 = 0;
    v37 = v14;
    Size = v14;
    v38 = 0;
    v15 = v47;
    if ( (v47 & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      {
        LODWORD(lpReserved) = 0;
        v16 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( !(unsigned __int8)IsBaseRegCloseKeyPresent()
          || (unsigned int)BaseRegGetVersion(v16, &lpReserved)
          || (unsigned int)((_DWORD)lpReserved - 5) <= 5 )
        {
          Size_4 = 0;
          LOBYTE(lpReserved) = 0;
          v12 = RemoteRegEnumValueWrapper(v16, v48, &SourceString, &v35, v11, &Size, &v38);
          v32 = v12;
          if ( (!v12 || v12 == 234) && Size > 0x7FFF0000 )
            goto LABEL_25;
          if ( (unsigned int)Feature_3866020156__private_IsEnabled() )
          {
            if ( v12 )
            {
LABEL_45:
              v10 = 0LL;
              if ( v12 != 234 )
                goto LABEL_107;
LABEL_46:
              v10 = 0LL;
              if ( !lpcbData || v35 - 1 > 1 && v35 != 7 )
                goto LABEL_107;
              UnicodeSize = Size;
              LODWORD(lpReserved) = Size;
              if ( (unsigned int)Feature_3866020156__private_IsEnabled() )
                MbSize = v37;
              else
                MbSize = *lpcbData;
              Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, UnicodeSize);
              UnicodeString = Heap;
              if ( !Heap )
              {
                v12 = 8;
                v32 = 8;
                v10 = 0LL;
                v20 = BytesInMultiByteString;
                goto LABEL_98;
              }
              v38 = 0;
              v21 = v47;
              if ( (v47 & 1) == 0 )
              {
                v12 = LocalBaseRegEnumValue(v47, v48, &SourceString, &v35, Heap, &Size, &v38);
                v32 = v12;
                v10 = 0LL;
LABEL_82:
                v23 = UnicodeString;
                goto LABEL_83;
              }
              v10 = 0LL;
              if ( !(unsigned __int8)IsBaseRegCloseKeyPresent() )
              {
                v12 = v32;
                goto LABEL_82;
              }
              if ( Size_4 )
              {
                v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
                v43 = v10;
                if ( !v10 )
                {
                  v12 = 8;
                  v32 = 8;
                  goto LABEL_82;
                }
                v22 = RemoteRegEnumValueWrapper(v47 & 0xFFFFFFFFFFFFFFFEuLL, v48, &SourceString, &v35, v10, &Size, &v38);
                v32 = v22;
                if ( v22 && v22 != 234 || Size <= 0x7FFF0000 )
                {
                  if ( v22 )
                  {
                    v23 = UnicodeString;
                  }
                  else
                  {
                    if ( (v35 - 1 <= 1 || v35 == 7) && Size >= 2 )
                      Size -= 2;
                    v23 = UnicodeString;
                    if ( Size > (unsigned int)UnicodeSize )
                      v32 = 13;
                    else
                      memcpy_0(UnicodeString, v10, Size);
                  }
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
                  v10 = 0LL;
                  v12 = v32;
LABEL_83:
                  v24 = Size;
                  if ( Size > (unsigned int)UnicodeSize )
                    v24 = UnicodeSize;
                  RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v23, v24);
                  IsEnabled = Feature_3866020156__private_IsEnabled();
                  v20 = BytesInMultiByteString;
                  if ( IsEnabled )
                  {
                    if ( BytesInMultiByteString > v37 && v11 )
                    {
                      v12 = 234;
LABEL_92:
                      v32 = v12;
                    }
                  }
                  else if ( BytesInMultiByteString > *lpcbData )
                  {
                    if ( v11 )
                      v12 = 234;
                    goto LABEL_92;
                  }
                  if ( !v12 && v11 )
                  {
                    ResultSize = 0;
                    v26 = RtlUnicodeToMultiByteN(v11, MbSize, &ResultSize, v23, UnicodeSize);
                    if ( v26 < 0 )
                    {
                      v12 = RtlNtStatusToDosError(v26);
                      v32 = v12;
                    }
                    v20 = ResultSize;
                    BytesInMultiByteString = ResultSize;
                  }
LABEL_98:
                  Size = v20;
                  if ( (unsigned int)Feature_3866020156__private_IsEnabled() )
                  {
                    if ( v11 )
                    {
                      v27 = Size;
                      v28 = v37 <= Size;
LABEL_103:
                      if ( !v28 && (_DWORD)v27 && v11[(unsigned int)(v27 - 1)] )
                        v11[v27] = 0;
                    }
                  }
                  else if ( v11 )
                  {
                    v27 = Size;
                    v28 = *lpcbData <= Size;
                    goto LABEL_103;
                  }
LABEL_107:
                  if ( !v12 || v12 == 234 )
                  {
                    if ( lpcbData )
                      *lpcbData = Size;
                    if ( lpType )
                      *lpType = v35;
                  }
                  if ( !v12 )
                  {
                    if ( SourceString.Length >= 2u )
                      SourceString.Length -= 2;
                    v29 = v50;
                    DestinationString.MaximumLength = *v50;
                    DestinationString.Buffer = v49;
                    v30 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
                    if ( v30 >= 0 )
                    {
                      *(_DWORD *)v29 = DestinationString.Length;
                    }
                    else
                    {
                      v12 = RtlNtStatusToDosError(v30);
                      v32 = v12;
                    }
                  }
                  goto LABEL_119;
                }
              }
              else
              {
                v23 = UnicodeString;
                v12 = RemoteRegEnumValueWrapper(
                        v21 & 0xFFFFFFFFFFFFFFFEuLL,
                        v48,
                        &SourceString,
                        &v35,
                        UnicodeString,
                        &Size,
                        &v38);
                v32 = v12;
                if ( (!v12 || v12 == 234) && Size > 0x7FFF0000 )
                {
                  v12 = 13;
                  v32 = 13;
                  v10 = 0LL;
                  goto LABEL_119;
                }
                v10 = 0LL;
                if ( !(unsigned int)Feature_3866020156__private_IsEnabled() || v12 || Size <= (unsigned int)UnicodeSize )
                  goto LABEL_83;
              }
LABEL_25:
              v12 = 13;
              v32 = 13;
LABEL_119:
              v9 = UnicodeString;
              goto LABEL_120;
            }
            if ( v11 && Size > v14 )
              goto LABEL_25;
          }
        }
        else
        {
          Size_4 = 1;
          v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v43 = v10;
          if ( !v10 )
          {
            v12 = 8;
            v32 = 8;
            goto LABEL_120;
          }
          v17 = RemoteRegEnumValueWrapper(v16, v48, &SourceString, &v35, v10, &Size, &v38);
          v32 = v17;
          if ( (!v17 || v17 == 234) && Size > 0x7FFF0000 )
            goto LABEL_25;
          if ( !v17 )
          {
            if ( (v35 - 1 <= 1 || v35 == 7) && Size >= 2 )
              Size -= 2;
            if ( Size > v14 )
              v32 = 13;
            else
              memcpy_0(v11, v10, Size);
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
          v12 = v32;
        }
      }
      else
      {
        v12 = 0;
      }
    }
    else
    {
      v12 = LocalBaseRegEnumValue(v47, v48, &SourceString, &v35, v11, &Size, &v38);
      v32 = v12;
    }
    if ( !v12 )
      goto LABEL_46;
    goto LABEL_45;
  }
LABEL_120:
  if ( SourceString.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
    v12 = v32;
  }
  if ( v9 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    v12 = v32;
  }
  if ( v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v12 = v32;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v45, v44);
  return v12;
}
