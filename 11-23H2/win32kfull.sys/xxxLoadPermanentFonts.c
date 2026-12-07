/*
 * XREFs of ?xxxLoadPermanentFonts@@YAHXZ
 * Callers:
 *     xxxLW_LoadFonts
 * Callees:
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 *     ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     ThreadLockExchange
 */

__int64 __fastcall xxxLoadPermanentFonts(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  const unsigned __int16 *v3; // r8
  const unsigned __int16 *v4; // r9
  ULONG v5; // r13d
  void *v6; // rax
  void *v7; // rsi
  unsigned int v8; // edi
  __int64 v9; // rax
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r9
  unsigned int *v12; // r14
  ULONG i; // r15d
  NTSTATUS v14; // eax
  __int64 v15; // rax
  unsigned int *v16; // r12
  __int128 v17; // [rsp+30h] [rbp-39h] BYREF
  __int128 v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+50h] [rbp-19h]
  __int128 v20; // [rsp+58h] [rbp-11h]
  __int64 v21; // [rsp+68h] [rbp-1h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  ULONG ResultLength; // [rsp+D0h] [rbp+67h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp+6Fh] BYREF

  if ( gbPermanentFontsLoaded )
  {
    return 1LL;
  }
  if ( PsGetCurrentProcess(a1, a2) == gpepCSRSS )
  {
    xxxbEnumerateRegistryFonts(0x80000000, 0x36u, v3, v4);
  }
  KeyHandle = 0LL;
  ResultLength = 0;
  v21 = 0LL;
  v19 = 0LL;
  v5 = 544;
  v20 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v6 = (void *)OpenCacheKeyEx(0LL, 6LL, 131097LL, 0LL);
  v7 = v6;
  if ( v6 )
  {
    v8 = xxxbEnumerateRegistryFontsInternal(v6, 1);
    v9 = Win32AllocPoolZInit(544LL, 1919972181LL);
    v12 = (unsigned int *)v9;
    if ( v9 )
    {
      PushW32ThreadLock(v9, &v18, (__int64)Win32FreePool);
      for ( i = 0; ; ++i )
      {
        v14 = ZwEnumerateKey(v7, i, KeyBasicInformation, v12, v5 - 2, &ResultLength);
        if ( v14 != STATUS_BUFFER_OVERFLOW && v14 != STATUS_BUFFER_TOO_SMALL )
        {
          goto LABEL_10;
        }
        ResultLength += 2;
        v15 = Win32AllocPoolZInit(ResultLength, 1919972181LL);
        v16 = (unsigned int *)v15;
        if ( v15 )
        {
          ThreadLockExchange(v15, (__int64)&v18);
          Win32FreePool(v12);
          v5 = ResultLength;
          v12 = v16;
          v14 = ZwEnumerateKey(v7, i, KeyBasicInformation, v16, ResultLength - 2, &ResultLength);
          if ( v14 != STATUS_BUFFER_OVERFLOW && v14 != STATUS_BUFFER_TOO_SMALL )
          {
LABEL_10:
            if ( v14 < 0 )
            {
              PopAndFreeAlwaysW32ThreadLock((__int64)&v18);
              ZwClose(v7);
              break;
            }
            *((_WORD *)v12 + ((unsigned __int64)v12[3] >> 1) + 8) = 0;
            *((_QWORD *)&v17 + 1) = v12 + 4;
            LOWORD(v17) = *((_WORD *)v12 + 6);
            WORD1(v17) = v17;
            ObjectAttributes.ObjectName = (PUNICODE_STRING)&v17;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = v7;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
            {
              v8 |= xxxbEnumerateRegistryFontsInternal(KeyHandle, 1);
              ZwClose(KeyHandle);
            }
          }
        }
      }
    }
    result = v8;
    if ( v8 )
    {
      result = xxxbEnumerateRegistryFonts(1, 0x39u, v10, v11);
    }
  }
  else
  {
    result = 0LL;
  }
  gbPermanentFontsLoaded = 1;
  return result;
}
