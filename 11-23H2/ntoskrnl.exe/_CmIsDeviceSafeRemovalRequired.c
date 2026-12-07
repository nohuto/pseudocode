/*
 * XREFs of _CmIsDeviceSafeRemovalRequired
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceParent
 *     _CmGetDeviceRegProp
 *     _CmGetDeviceStatus
 *     _PnpGetObjectProperty
 *     RtlStringCchCopyExW
 */

bool __fastcall CmIsDeviceSafeRemovalRequired(size_t a1, const wchar_t *a2, void *a3)
{
  bool v6; // di
  char v7; // bl
  int DeviceRegProp; // eax
  int v9; // ecx
  char v10; // si
  wchar_t *i; // r8
  int v13; // eax
  int v14; // esi
  unsigned int v15; // [rsp+30h] [rbp-D0h]
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  int v17; // [rsp+68h] [rbp-98h] BYREF
  int v18; // [rsp+6Ch] [rbp-94h] BYREF
  int v19; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+74h] [rbp-8Ch] BYREF
  int v21; // [rsp+78h] [rbp-88h] BYREF
  int v22; // [rsp+7Ch] [rbp-84h] BYREF
  ULONG v23[4]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t pszSrc[200]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t pszDest[200]; // [rsp+220h] [rbp+120h] BYREF

  v19 = 0;
  v20 = 0;
  v17 = 0;
  v6 = 0;
  LOBYTE(v16) = 0;
  v18 = 0;
  v22 = 0;
  v21 = 0;
  if ( (int)CmGetDeviceStatus(a1, a2, a3, &v18, &v22, &v21, v15) >= 0 )
  {
    v7 = v18;
    HIDWORD(v16) = 4;
    DeviceRegProp = CmGetDeviceRegProp(a1, a2, a3, 16, &v20, &v17, (char *)&v16 + 4, 0);
    v9 = v17;
    if ( DeviceRegProp < 0 )
    {
      v9 = 0;
    }
    v17 = v9;
    v10 = v9 & 4;
    if ( (v7 & 8) != 0 || (v9 & 2) != 0 )
    {
      HIDWORD(v16) = 1;
      v6 = (v9 & 0x80u) == 0;
      if ( !(unsigned int)PnpGetObjectProperty(
                            a1,
                            (__int64)a2,
                            1LL,
                            (__int64)a3,
                            0LL,
                            (__int64)&DEVPKEY_Device_SafeRemovalRequiredOverride,
                            &v19,
                            &v16,
                            1,
                            (ULONG *)&v16 + 1,
                            0)
        && v19 == 17
        && HIDWORD(v16) == 1 )
      {
        v6 = (_BYTE)v16 != 0;
      }
      if ( !v10 && v6 )
      {
        v6 = 0;
        for ( i = (wchar_t *)a2; RtlStringCchCopyExW(pszDest, 0xC8uLL, i, 0LL, 0LL, 0x800u) >= 0; i = pszSrc )
        {
          v23[0] = 200;
          if ( CmGetDeviceParent(a1, pszDest, pszSrc, v23) < 0 )
          {
            return v10;
          }
          HIDWORD(v16) = 4;
          v13 = CmGetDeviceRegProp(a1, pszSrc, 0LL, 16, &v20, &v17, (char *)&v16 + 4, 0);
          v14 = v17;
          if ( v13 < 0 )
          {
            v14 = 0;
          }
          v17 = v14;
          v10 = v14 & 4;
          if ( v10 )
          {
            return v10;
          }
        }
      }
    }
  }
  return v6;
}
