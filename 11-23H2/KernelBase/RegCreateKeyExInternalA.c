/*
 * XREFs of RegCreateKeyExInternalA @ 0x180069210
 * Callers:
 *     RegSetKeyValueA @ 0x180068E20 (RegSetKeyValueA.c)
 *     RegCreateKeyExA @ 0x1800691B0 (RegCreateKeyExA.c)
 * Callees:
 *     MapSAToRpcSA @ 0x18000BB58 (MapSAToRpcSA.c)
 *     LocalBaseRegCreateKey @ 0x18002CA70 (LocalBaseRegCreateKey.c)
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalA(
        HKEY a1,
        const CHAR *a2,
        int a3,
        const CHAR *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        HANDLE *a8,
        _DWORD *a9,
        __int64 a10)
{
  unsigned int v12; // r12d
  HANDLE *v13; // r15
  unsigned int v14; // edi
  __int64 v15; // rcx
  PVOID *v16; // rsi
  unsigned __int64 v17; // r14
  int inited; // eax
  __int64 v20; // rcx
  unsigned __int64 v21; // r14
  char v22; // al
  unsigned int v23; // ecx
  unsigned int v24; // [rsp+50h] [rbp-88h]
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-80h] BYREF
  _UNICODE_STRING Destination; // [rsp+68h] [rbp-70h] BYREF
  _BYTE *v27; // [rsp+78h] [rbp-60h]
  __int64 v28; // [rsp+80h] [rbp-58h] BYREF
  __int64 v29; // [rsp+88h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v31[32]; // [rsp+A0h] [rbp-38h] BYREF
  HKEY v32; // [rsp+E0h] [rbp+8h] BYREF

  v32 = a1;
  v12 = a6;
  v29 = 0LL;
  v28 = 0LL;
  if ( a1 == HKEY_PERFORMANCE_DATA || a1 == HKEY_PERFORMANCE_TEXT || a1 == HKEY_PERFORMANCE_NLSTEXT )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( a2 )
  {
    v13 = a8;
    if ( a8 )
    {
      v14 = MapPredefinedHandleInternal(a1, &v32, (HKEY *)&v29, (PVOID *)&v28);
      v24 = v14;
      if ( v14 )
      {
LABEL_18:
        CLOSE_LOCAL_HANDLE_INTERNAL(v29, v28);
        return v14;
      }
      if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, a2) )
      {
        v14 = RtlNtStatusToDosError(-1073741801);
        goto LABEL_18;
      }
      Destination.Length += 2;
      if ( a4 )
      {
        inited = RtlInitAnsiStringEx(&DestinationString, a4);
        if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
        {
          v14 = RtlNtStatusToDosError(inited);
          goto LABEL_17;
        }
        UnicodeString.Length += 2;
      }
      else
      {
        *(_DWORD *)&UnicodeString.Length = 0;
        UnicodeString.Buffer = 0LL;
      }
      v15 = a7;
      if ( !a7 )
      {
        v16 = 0LL;
        v27 = 0LL;
LABEL_13:
        v17 = (unsigned __int64)v32;
        if ( ((unsigned __int8)v32 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
          {
            LODWORD(v32) = 0;
            v21 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v20)
              || (unsigned int)BaseRegGetVersion(v21, &v32)
              || (v22 = 1, (_DWORD)v32 != 6) )
            {
              v22 = 0;
            }
            v23 = v12 & 0xFFFFFCFF;
            if ( v22 )
              v23 = v12;
            v14 = BaseRegCreateKey(v21, &Destination, &UnicodeString, a5, v23, v16, v13, a9);
            v24 = v14;
            if ( !v14 )
              *v13 = (HANDLE)((unsigned __int64)*v13 | 1);
          }
        }
        else
        {
          v14 = LocalBaseRegCreateKey(v32, &Destination, (__int64)&UnicodeString, a5, v12, (__int64)v16, v13, a9, a10);
          v24 = v14;
        }
        RtlFreeUnicodeString(&UnicodeString);
        if ( v16 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16[1]);
          v14 = v24;
        }
        goto LABEL_17;
      }
      v16 = (PVOID *)v31;
      v27 = v31;
      v14 = MapSAToRpcSA(a7, (__int64)v31);
      v24 = v14;
      if ( !v14 )
        goto LABEL_13;
      RtlFreeUnicodeString(&UnicodeString);
LABEL_17:
      RtlFreeUnicodeString(&Destination);
      goto LABEL_18;
    }
  }
  return 1010LL;
}
