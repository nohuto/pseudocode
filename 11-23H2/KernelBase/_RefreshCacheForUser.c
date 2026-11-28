/*
 * XREFs of _RefreshCacheForUser @ 0x18007F384
 * Callers:
 *     _OpenMuiStringCache @ 0x18003FCA0 (_OpenMuiStringCache.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x180032650 (OpenRegKeyForUser.c)
 *     _OpenSubKey @ 0x1800AD8B8 (_OpenSubKey.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

ULONG __fastcall RefreshCacheForUser(__int64 a1, __int64 a2)
{
  ULONG v3; // edi
  int v4; // ebx
  ULONG v6; // ebx
  NTSTATUS v7; // esi
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE v9; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v11; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE KeyInformation[12]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v14; // [rsp+6Ch] [rbp-94h]
  _WORD v15[122]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v16[6]; // [rsp+164h] [rbp+64h] BYREF

  KeyHandle = 0LL;
  Handle[0] = 0LL;
  v3 = 0;
  v4 = OpenRegKeyForUser(&KeyHandle, (char *)&pszBase, a2, 0xF003Fu, 2);
  if ( v4 >= 0 )
  {
    while ( 1 )
    {
      v9 = 0LL;
      if ( NtEnumerateKey(KeyHandle, v3, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
        break;
      if ( ResultLength >= 0x102
        || (_WORD *)((char *)v15 + v14) >= v16
        || (v15[(unsigned __int64)v14 >> 1] = 0, (unsigned int)OpenSubKey(KeyHandle, v15, 983103LL, 0LL, &v9)) )
      {
        ++v3;
      }
      else
      {
        v6 = 0;
        while ( 1 )
        {
          v11 = 0LL;
          v7 = NtEnumerateKey(v9, v6, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength);
          if ( v7 < 0 )
            break;
          if ( ResultLength >= 0x102 || (_WORD *)((char *)v15 + v14) >= v16 )
          {
            ++v6;
          }
          else
          {
            v15[(unsigned __int64)v14 >> 1] = 0;
            if ( (unsigned int)OpenSubKey(v9, v15, 983103LL, 0LL, &v11) )
            {
              ++v6;
            }
            else
            {
              v7 = NtDeleteKey(v11);
              if ( v7 < 0 )
                ++v6;
              NtClose(v11);
            }
            if ( v7 == -2147483622 )
              break;
          }
        }
        if ( v7 != -2147483622 )
        {
          NtClose(v9);
          break;
        }
        if ( NtDeleteKey(v9) < 0 )
          ++v3;
        NtClose(v9);
      }
    }
    v4 = OpenSubKey(KeyHandle, a1, 131078LL, 1LL, Handle);
    if ( v4 >= 0 )
      NtClose(Handle[0]);
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  return RtlNtStatusToDosError(v4);
}
