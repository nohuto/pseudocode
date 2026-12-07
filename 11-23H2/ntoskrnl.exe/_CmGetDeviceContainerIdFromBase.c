/*
 * XREFs of _CmGetDeviceContainerIdFromBase
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _CmGetDeviceMappedPropertyFromComposite
 *     PiDcHandleCustomDeviceEvent
 *     PiDcUpdateDeviceContainerMembership
 * Callees:
 *     __security_check_cookie
 *     _CmIsDeviceInContainer
 *     _CmValidateDeviceContainerName
 *     _PnpCtxGetCachedContextBaseKey
 *     _RegRtlEnumKey
 *     RtlStringCchCopyW
 *     wcscmp
 */

__int64 __fastcall CmGetDeviceContainerIdFromBase(__int64 a1, const WCHAR *a2, const wchar_t *a3, wchar_t *a4)
{
  ULONG v4; // edi
  int CachedContextBaseKey; // ebx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  char v14; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v15[3]; // [rsp+41h] [rbp-40h] BYREF
  unsigned int v16; // [rsp+44h] [rbp-3Dh] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-39h] BYREF
  wchar_t pszSrc[40]; // [rsp+50h] [rbp-31h] BYREF

  v4 = 0;
  KeyHandle = 0LL;
  v15[0] = 0;
  v14 = 0;
  CachedContextBaseKey = RtlStringCchCopyW(a4, 0x27uLL, a3);
  if ( CachedContextBaseKey >= 0 )
  {
    if ( wcscmp(L"{00000000-0000-0000-0000-000000000000}", a3) )
    {
      CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, 10, &KeyHandle);
      if ( CachedContextBaseKey >= 0 )
      {
        CachedContextBaseKey = CmIsDeviceInContainer(a1, (__int64)KeyHandle, a3, a3, a2, v15, &v14);
        if ( CachedContextBaseKey >= 0 && !v14 )
        {
          while ( 1 )
          {
            v16 = 39;
            v11 = RegRtlEnumKey(KeyHandle, v4, (char *)pszSrc, &v16);
            CachedContextBaseKey = v11;
            if ( v11 == -2147483622 )
            {
              break;
            }
            if ( v11 != -1073741789 )
            {
              if ( v11 < 0 )
              {
                return (unsigned int)CachedContextBaseKey;
              }
              v13 = CmValidateDeviceContainerName(v12, pszSrc);
              CachedContextBaseKey = v13;
              if ( v13 != -1073741773 )
              {
                if ( v13 < 0 )
                {
                  return (unsigned int)CachedContextBaseKey;
                }
                CachedContextBaseKey = CmIsDeviceInContainer(a1, (__int64)KeyHandle, pszSrc, a3, a2, v15, &v14);
                if ( CachedContextBaseKey < 0 )
                {
                  return (unsigned int)CachedContextBaseKey;
                }
                if ( v15[0] )
                {
                  CachedContextBaseKey = RtlStringCchCopyW(a4, 0x27uLL, pszSrc);
                  if ( CachedContextBaseKey < 0 )
                  {
                    return (unsigned int)CachedContextBaseKey;
                  }
                }
                if ( v14 )
                {
                  return (unsigned int)CachedContextBaseKey;
                }
              }
            }
            ++v4;
          }
          return 0;
        }
      }
    }
  }
  return (unsigned int)CachedContextBaseKey;
}
