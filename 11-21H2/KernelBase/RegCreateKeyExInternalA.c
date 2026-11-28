/*
 * XREFs of RegCreateKeyExInternalA @ 0x180061380
 * Callers:
 *     RegSetKeyValueA @ 0x180060B00 (RegSetKeyValueA.c)
 *     RegCreateKeyExA @ 0x180061320 (RegCreateKeyExA.c)
 * Callees:
 *     LocalBaseRegCreateKey @ 0x180045678 (LocalBaseRegCreateKey.c)
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSAToRpcSA @ 0x180061B14 (MapSAToRpcSA.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalA(
        HKEY a1,
        const CHAR *a2,
        int a3,
        const CHAR *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9)
{
  _QWORD *v11; // r15
  unsigned int Key; // edi
  __int64 v13; // rcx
  PVOID *v14; // rsi
  __int64 v15; // r14
  int inited; // eax
  __int64 v18; // rcx
  unsigned __int64 v19; // r14
  char v20; // al
  unsigned int v21; // ecx
  unsigned int v22; // [rsp+50h] [rbp-88h]
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-80h] BYREF
  _UNICODE_STRING Destination; // [rsp+68h] [rbp-70h] BYREF
  _BYTE *v25; // [rsp+78h] [rbp-60h]
  __int64 v26; // [rsp+80h] [rbp-58h] BYREF
  __int64 v27; // [rsp+88h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v29[32]; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v30; // [rsp+E0h] [rbp+8h] BYREF

  v30 = (__int64)a1;
  v27 = 0LL;
  v26 = 0LL;
  if ( a1 == HKEY_PERFORMANCE_DATA || a1 == HKEY_PERFORMANCE_TEXT || a1 == HKEY_PERFORMANCE_NLSTEXT )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( a2 )
  {
    v11 = a8;
    if ( a8 )
    {
      Key = MapPredefinedHandleInternal(a1, (HKEY *)&v30, (HKEY *)&v27, (PVOID *)&v26);
      v22 = Key;
      if ( Key )
      {
LABEL_18:
        CLOSE_LOCAL_HANDLE_INTERNAL(v27, v26);
        return Key;
      }
      if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, a2) )
      {
        Key = RtlNtStatusToDosError(-1073741801);
        goto LABEL_18;
      }
      Destination.Length += 2;
      if ( a4 )
      {
        inited = RtlInitAnsiStringEx(&DestinationString, a4);
        if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
        {
          Key = RtlNtStatusToDosError(inited);
          goto LABEL_17;
        }
        UnicodeString.Length += 2;
      }
      else
      {
        *(_DWORD *)&UnicodeString.Length = 0;
        UnicodeString.Buffer = 0LL;
      }
      v13 = a7;
      if ( !a7 )
      {
        v14 = 0LL;
        v25 = 0LL;
LABEL_13:
        v15 = v30;
        if ( (v30 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v13) )
          {
            LODWORD(v30) = 0;
            v19 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v18)
              || (unsigned int)BaseRegGetVersion(v19, &v30)
              || (v20 = 1, (_DWORD)v30 != 6) )
            {
              v20 = 0;
            }
            v21 = a6 & 0xFFFFFCFF;
            if ( v20 )
              v21 = a6;
            Key = BaseRegCreateKey(v19, &Destination, &UnicodeString, a5, v21, v14, v11, a9);
            v22 = Key;
            if ( !Key )
              *v11 |= 1uLL;
          }
        }
        else
        {
          Key = LocalBaseRegCreateKey(v30, (__int64)&Destination);
          v22 = Key;
        }
        RtlFreeUnicodeString(&UnicodeString);
        if ( v14 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14[1]);
          Key = v22;
        }
        goto LABEL_17;
      }
      v14 = (PVOID *)v29;
      v25 = v29;
      Key = MapSAToRpcSA(a7, v29);
      v22 = Key;
      if ( !Key )
        goto LABEL_13;
      RtlFreeUnicodeString(&UnicodeString);
LABEL_17:
      RtlFreeUnicodeString(&Destination);
      goto LABEL_18;
    }
  }
  return 1010LL;
}
