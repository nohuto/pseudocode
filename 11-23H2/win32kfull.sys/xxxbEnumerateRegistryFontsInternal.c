/*
 * XREFs of ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 * Callers:
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 *     ?xxxLoadPermanentFonts@@YAHXZ
 *     ?xxxLoadUserAndNetworkFonts@@YAXXZ
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?vCheckMMInstance@@YAXPEAGPEAUtagDESIGNVECTOR@@@Z
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     ThreadLockExchange
 *     xxxClientAddFontResourceW
 */

__int64 __fastcall xxxbEnumerateRegistryFontsInternal(HANDLE KeyHandle, int a2)
{
  ULONG v4; // r14d
  __int64 result; // rax
  __int64 v6; // rdi
  ULONG i; // esi
  NTSTATUS v8; // eax
  unsigned __int64 v9; // rax
  __int16 v10; // bx
  WCHAR *v11; // r15
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  void *v14; // rbx
  ULONG ResultLength; // [rsp+38h] [rbp-69h] BYREF
  __int128 v16; // [rsp+40h] [rbp-61h] BYREF
  __int64 v17; // [rsp+50h] [rbp-51h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-49h] BYREF
  struct tagDESIGNVECTOR v19; // [rsp+68h] [rbp-39h] BYREF
  unsigned __int16 v20[4]; // [rsp+B8h] [rbp+17h] BYREF
  wchar_t v21; // [rsp+C0h] [rbp+1Fh]

  memset_0(&v19, 0, sizeof(v19));
  v4 = 1074;
  *(_QWORD *)v20 = *(_QWORD *)L".FON";
  v21 = aFon[4];
  ResultLength = 0;
  v17 = 0LL;
  v16 = 0LL;
  result = Win32AllocPoolZInit(1074LL, 1919972181LL);
  v6 = result;
  if ( result )
  {
    PushW32ThreadLock(result, &v16, (__int64)Win32FreePool);
    for ( i = 0; ; ++i )
    {
      v8 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, (PVOID)v6, v4 - 10, &ResultLength);
      if ( v8 != STATUS_BUFFER_OVERFLOW && v8 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_5;
      }
      ResultLength += 10;
      v13 = Win32AllocPoolZInit(ResultLength, 1919972181LL);
      v14 = (void *)v13;
      if ( v13 )
      {
        ThreadLockExchange(v13, (__int64)&v16);
        Win32FreePool((void *)v6);
        v4 = ResultLength;
        v6 = (__int64)v14;
        v8 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, v14, ResultLength - 10, &ResultLength);
        if ( v8 != STATUS_BUFFER_OVERFLOW && v8 != STATUS_BUFFER_TOO_SMALL )
        {
LABEL_5:
          if ( v8 < 0 )
          {
            PopAndFreeAlwaysW32ThreadLock((__int64)&v16);
            return 1LL;
          }
          if ( *(_DWORD *)(v6 + 4) == 1 )
          {
            v9 = (unsigned __int64)*(unsigned int *)(v6 + 16) >> 1;
            v10 = *(_WORD *)(v6 + 2 * v9 + 20);
            *(_WORD *)(v6 + 2 * v9 + 20) = 0;
            vCheckMMInstance((char *)(v6 + 20), &v19);
            *(_WORD *)(v6 + 2 * ((unsigned __int64)*(unsigned int *)(v6 + 16) >> 1) + 20) = v10;
            v11 = (WCHAR *)(v6 + *(unsigned int *)(v6 + 8));
            if ( wcschr(v11, 0x2Eu) )
            {
              v12 = (unsigned __int64)&v19 & -(__int64)(v19.dvNumAxes != 0);
              DestinationString = 0LL;
              RtlInitUnicodeString(&DestinationString, v11);
              xxxClientAddFontResourceW((char **)&DestinationString, a2, v12);
            }
            else
            {
              RtlStringCchCatW(v11, (unsigned __int64)(v4 - *(_DWORD *)(v6 + 8)) >> 1, (char *)v20);
            }
          }
        }
      }
    }
  }
  return result;
}
