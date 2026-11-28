/*
 * XREFs of PsmGetKeyFromToken @ 0x1800720E0
 * Callers:
 *     PsmGetKeyFromProcess @ 0x180007470 (PsmGetKeyFromProcess.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1800722D8 (RtlStringCbPrintfExW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall PsmGetKeyFromToken(void *a1, int a2, unsigned int *a3, unsigned __int64 *a4)
{
  NTSTATUS v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // esi
  __int64 v10; // rcx
  int v12; // [rsp+38h] [rbp-C8h]
  ULONG_PTR AppIdSize; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR PackageSize; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 Flags; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING GuidString; // [rsp+68h] [rbp-98h] BYREF
  GUID Guid; // [rsp+78h] [rbp-88h] BYREF
  __int128 v18; // [rsp+88h] [rbp-78h]
  __int16 v19; // [rsp+A0h] [rbp-60h] BYREF
  char v20; // [rsp+A2h] [rbp-5Eh] BYREF
  WCHAR AppId[72]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR PackageFullName[128]; // [rsp+180h] [rbp+80h] BYREF

  PackageSize = 256LL;
  AppIdSize = 130LL;
  v18 = 0LL;
  v7 = RtlQueryPackageIdentityEx(a1, PackageFullName, &PackageSize, AppId, &AppIdSize, &Guid, &Flags);
  if ( v7 >= 0 )
  {
    v8 = AppIdSize + PackageSize;
    v9 = *a3;
    v19 = 0;
    v10 = *(_QWORD *)&Guid.Data1 - v18;
    if ( *(_QWORD *)&Guid.Data1 == (_QWORD)v18 )
      v10 = *(_QWORD *)Guid.Data4 - *((_QWORD *)&v18 + 1);
    if ( v10 )
    {
      v8 += 78;
      GuidString.MaximumLength = 78;
      v19 = 35;
      GuidString.Buffer = (PWCH)&v20;
      RtlStringFromGUIDEx(&Guid, &GuidString, 0);
    }
    *a3 = v8;
    if ( v8 > v9 )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      v12 = 43;
      RtlStringCbPrintfExW(a2, v9, 0, 0, 2048, (__int64)L"%ws%wc%ws%ws", PackageFullName, v12, AppId, &v19);
      if ( a4 )
        *a4 = Flags;
    }
  }
  return (unsigned int)v7;
}
