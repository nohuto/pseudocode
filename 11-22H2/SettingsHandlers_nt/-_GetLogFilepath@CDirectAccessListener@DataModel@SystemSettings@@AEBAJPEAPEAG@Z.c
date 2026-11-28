/*
 * XREFs of ?_GetLogFilepath@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800A07F8
 * Callers:
 *     ?CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ @ 0x18009FD3C (-CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800562BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GenerateFileNameWithTimestamp@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800A04EC (-_GenerateFileNameWithTimestamp@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetLogFilepath(
        SystemSettings::DataModel::CDirectAccessListener *this,
        unsigned __int16 **a2)
{
  signed int LastError; // eax
  int v4; // ebx
  SystemSettings::DataModel::CDirectAccessListener *v5; // rcx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v8; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+28h] [rbp-D8h]
  __int64 v10; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h]
  __int64 v13; // [rsp+48h] [rbp-B8h]
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  memset_0(Buffer, 0, 0x20AuLL);
  if ( GetTempPath2W(0x105u, Buffer) )
    goto LABEL_5;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    v4 = (unsigned __int16)LastError | 0x80070000;
  if ( v4 >= 0 )
  {
LABEL_5:
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v4 = SystemSettings::DataModel::CDirectAccessListener::_GenerateFileNameWithTimestamp(v5, &v11);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)&v8,
             (size_t *)L"%ws%ws",
             Buffer,
             v11);
      if ( v4 >= 0 )
      {
        v6 = v8;
        v8 = 0LL;
        v10 = 0LL;
        v9 = 0LL;
        *a2 = v6;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  return (unsigned int)v4;
}
