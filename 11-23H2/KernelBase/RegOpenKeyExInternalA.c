/*
 * XREFs of RegOpenKeyExInternalA @ 0x18002C150
 * Callers:
 *     RegOpenKeyExA @ 0x18002C120 (RegOpenKeyExA.c)
 *     RegGetValueA @ 0x180057630 (RegGetValueA.c)
 *     RegDeleteKeyValueA @ 0x18005EC70 (RegDeleteKeyValueA.c)
 *     common_GetAcceptLanguages @ 0x180075E4C (common_GetAcceptLanguages.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x180030940 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006D978 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180076AA4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalA(
        HKEY hKey,
        PCSZ Source,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6)
{
  const CHAR *v8; // r15
  _QWORD *v10; // r14
  ULONG v11; // edi
  unsigned __int64 v12; // rsi
  HKEY *v13; // r14
  HKEY *v14; // rsi
  HKEY *v16; // rax
  HKEY *v17; // rcx
  LSTATUS result; // eax
  unsigned __int64 v19; // rsi
  bool v20; // al
  __int64 v21; // r9
  char v22; // [rsp+30h] [rbp-48h] BYREF
  ULONG v23; // [rsp+34h] [rbp-44h]
  HKEY *v24; // [rsp+38h] [rbp-40h] BYREF
  void *v25; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+8h] BYREF

  KeyHandle = hKey;
  v8 = Source;
  v25 = 0LL;
  v24 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v10 = a5;
  if ( !a5 )
    return 87;
  if ( !Source )
  {
    v22 = 0;
    v8 = &v22;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v8 && *v8 )
  {
    if ( v8 )
    {
      v11 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v25, &v24);
      v23 = v11;
      if ( !v11 )
      {
        if ( RtlCreateUnicodeStringFromAsciiz(&Destination, v8) )
        {
          Destination.Length += 2;
          v12 = (unsigned __int64)KeyHandle;
          if ( ((unsigned __int8)KeyHandle & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
            {
              LODWORD(KeyHandle) = 0;
              v19 = v12 & 0xFFFFFFFFFFFFFFFEuLL;
              v20 = (unsigned __int8)IsBaseRegCloseKeyPresent()
                 && !(unsigned int)BaseRegGetVersion(v19, &KeyHandle)
                 && (_DWORD)KeyHandle == 6;
              v21 = a4 & 0xFFFFFCFF;
              if ( v20 )
                v21 = a4;
              v11 = BaseRegOpenKey(v19, &Destination, a3, v21, v10);
              v23 = v11;
              if ( !v11 )
                *v10 |= 1uLL;
            }
          }
          else
          {
            v11 = LocalBaseRegOpenKey(KeyHandle, &Destination, (__int64)v10, a6);
            v23 = v11;
          }
          RtlFreeUnicodeString(&Destination);
        }
        else
        {
          v11 = RtlNtStatusToDosError(-1073741801);
          v23 = v11;
        }
      }
      goto LABEL_17;
    }
    v11 = 1010;
    goto LABEL_33;
  }
  if ( hKey == HKEY_CLASSES_ROOT )
    goto LABEL_31;
  result = RegCloseKey(hKey);
  if ( result )
    return result;
  v11 = MapPredefinedHandleInternal(hKey, 0LL, &v25, &v24);
  v23 = v11;
  if ( !v11 )
  {
LABEL_31:
    *v10 = hKey;
    v11 = 0;
LABEL_33:
    v23 = v11;
  }
LABEL_17:
  KeyHandle = v25;
  v13 = 0LL;
  if ( v25 )
    BaseRegCloseKeyInternal(&KeyHandle);
  v14 = v24;
  if ( v24 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v14 + 2))-- == 1 )
    {
      v16 = (HKEY *)v14[2];
      v17 = (HKEY *)v16[1];
      if ( v14 != v17 || *v14 != *v16 )
      {
        v13 = v24;
        *((_QWORD *)v14[2] + 1) = RemoveUnitFromList(v17, v24);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v13 )
    {
      RegCloseKey(*v13);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
      return v23;
    }
  }
  return v11;
}
