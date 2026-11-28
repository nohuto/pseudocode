/*
 * XREFs of RegCreateKeyExInternalA @ 0x180046BC0
 * Callers:
 *     RegCreateKeyExA @ 0x180046A90 (RegCreateKeyExA.c)
 *     RegSetKeyValueA @ 0x180046AF0 (RegSetKeyValueA.c)
 * Callees:
 *     BaseRegCreateKeyInternal @ 0x180049580 (BaseRegCreateKeyInternal.c)
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C310 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSAToRpcSA @ 0x1800E68F8 (MapSAToRpcSA.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalA(
        __int64 a1,
        const CHAR *a2,
        int a3,
        const CHAR *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9)
{
  unsigned int v11; // r15d
  _QWORD *v12; // r14
  ULONG v13; // ebx
  PVOID *v14; // rdi
  __int64 v15; // rsi
  int inited; // eax
  unsigned __int64 v18; // rsi
  bool v19; // al
  unsigned int v20; // ecx
  ULONG v21; // [rsp+50h] [rbp-88h]
  _UNICODE_STRING Destination; // [rsp+58h] [rbp-80h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-70h] BYREF
  __int128 *v24; // [rsp+78h] [rbp-60h]
  __int64 v25; // [rsp+80h] [rbp-58h] BYREF
  __int64 v26; // [rsp+88h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+90h] [rbp-48h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-28h]
  int v30; // [rsp+B8h] [rbp-20h]
  __int64 v31; // [rsp+E0h] [rbp+8h] BYREF

  v31 = a1;
  v11 = a6;
  Destination = 0LL;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v26 = 0LL;
  v25 = 0LL;
  if ( a1 == -2147483644 || a1 == -2147483568 || a1 == -2147483552 )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( a2 )
  {
    v12 = a8;
    if ( a8 )
    {
      v13 = MapPredefinedHandleInternal(a1, &v31, &v26, &v25);
      v21 = v13;
      if ( v13 )
      {
LABEL_17:
        CLOSE_LOCAL_HANDLE_INTERNAL(v26, v25);
        return v13;
      }
      if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, a2) )
      {
        v13 = RtlNtStatusToDosError(-1073741801);
        goto LABEL_17;
      }
      Destination.Length += 2;
      if ( a4 )
      {
        inited = RtlInitAnsiStringEx(&DestinationString, a4);
        if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
        {
          v13 = RtlNtStatusToDosError(inited);
          goto LABEL_16;
        }
        UnicodeString.Length += 2;
      }
      if ( !a7 )
      {
        v14 = 0LL;
        v24 = 0LL;
LABEL_12:
        v15 = v31;
        if ( (v31 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            LODWORD(v31) = 0;
            v18 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
            v19 = (unsigned __int8)IsBaseRegCloseKeyPresent()
               && !(unsigned int)BaseRegGetVersion(v18, &v31)
               && (_DWORD)v31 == 6;
            v20 = v11 & 0xFFFFFCFF;
            if ( v19 )
              v20 = v11;
            v13 = BaseRegCreateKey(v18, &Destination, &UnicodeString, a5, v20, v14, v12, a9);
            v21 = v13;
            if ( !v13 )
              *v12 |= 1uLL;
          }
        }
        else
        {
          v13 = BaseRegCreateKeyInternal(v31, &Destination, &UnicodeString, a5, v11, v14);
          v21 = v13;
        }
        RtlFreeUnicodeString(&UnicodeString);
        if ( v14 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14[1]);
          v13 = v21;
        }
        goto LABEL_16;
      }
      v14 = (PVOID *)&v28;
      v24 = &v28;
      v13 = MapSAToRpcSA(a7, &v28);
      v21 = v13;
      if ( !v13 )
        goto LABEL_12;
      RtlFreeUnicodeString(&UnicodeString);
LABEL_16:
      RtlFreeUnicodeString(&Destination);
      goto LABEL_17;
    }
  }
  return 1010LL;
}
