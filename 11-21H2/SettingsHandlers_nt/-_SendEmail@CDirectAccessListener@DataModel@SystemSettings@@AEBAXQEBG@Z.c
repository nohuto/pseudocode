/*
 * XREFs of ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x1800A3088
 * Callers:
 *     ?DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ @ 0x1800A0110 (-DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F6D8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18008D658 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall SystemSettings::DataModel::CDirectAccessListener::_SendEmail(
        SystemSettings::DataModel::CDirectAccessListener *this,
        const unsigned __int16 *a2)
{
  LPWSTR v4; // rdi
  int DateFormat; // eax
  IMalloc *v6; // rcx
  unsigned __int64 cchDate; // rsi
  LPWSTR v8; // rbx
  SIZE_T v9; // rax
  unsigned __int16 **v10; // r8
  void *v11; // rbx
  int ResourceStringById; // eax
  unsigned __int16 **v13; // r8
  unsigned __int16 *v14; // rsi
  HRESULT v15; // eax
  void *v16; // r14
  LPVOID v17; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  DWORD nSize; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v20; // [rsp+4Ch] [rbp-B4h] BYREF
  LPWSTR lpDateStr; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v22[3]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v23[3]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv[3]; // [rsp+88h] [rbp-78h] BYREF
  LPWSTR v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  __int64 v27; // [rsp+B0h] [rbp-50h]
  WCHAR Buffer[8]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v29; // [rsp+C8h] [rbp-38h]
  WCHAR NameBuffer[264]; // [rsp+E0h] [rbp-20h] BYREF

  *(_OWORD *)Buffer = 0LL;
  v29 = 0LL;
  nSize = 16;
  GetComputerNameW(Buffer, &nSize);
  memset_0(NameBuffer, 0, 0x202uLL);
  v20 = 257;
  GetUserNameExW(NameSamCompatible, NameBuffer, &v20);
  v26 = -1LL;
  v27 = -1LL;
  v4 = 0LL;
  v25 = 0LL;
  DateFormat = GetDateFormatEx(0LL, 1u, 0LL, 0LL, 0LL, 0, 0LL);
  cchDate = DateFormat;
  if ( DateFormat <= 0 )
  {
    GetLastError();
  }
  else
  {
    v8 = 0LL;
    lpDateStr = 0LL;
    v9 = 2LL * DateFormat;
    if ( is_mul_ok(cchDate, 2uLL) )
    {
      if ( (int)CTCoAllocPolicy::Alloc(v6, 1, v9, (void **)&lpDateStr) < 0 )
      {
        v8 = lpDateStr;
      }
      else
      {
        v8 = lpDateStr;
        if ( GetDateFormatEx(0LL, 1u, 0LL, 0LL, lpDateStr, cchDate, 0LL) <= 0 )
        {
          GetLastError();
        }
        else
        {
          v4 = v8;
          v8 = 0LL;
          v25 = v4;
        }
      }
    }
    CoTaskMemFree(v8);
  }
  v22[0] = 0LL;
  v11 = 0LL;
  memset(v23, 0, sizeof(v23));
  v22[1] = (unsigned __int16 *)-1LL;
  v22[2] = (unsigned __int16 *)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_CollectAndEmailLogs_SubjectFormat",
                         v22,
                         v10);
  v14 = v22[0];
  if ( ResourceStringById >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
      (__int64)v23,
      v22[0],
      Buffer,
      NameBuffer,
      v4);
    v11 = (void *)v23[0];
  }
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_CollectAndEmailLogs_Body",
    (unsigned __int16 **)pv,
    v13);
  ppv = 0LL;
  v15 = CoCreateInstance(&CLSID_EmailClient, 0LL, 4u, &GUID_4e3d4936_c33f_4fbd_9d06_53677213bc69, &ppv);
  v16 = pv[0];
  if ( v15 >= 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD, void *, LPVOID, const unsigned __int16 *, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
      ppv,
      *((_QWORD *)this + 33),
      v11,
      pv[0],
      a2,
      L"DirectAccess Logs.html");
  v17 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( v16 )
    CoTaskMemFree(v16);
  if ( v11 )
    CoTaskMemFree(v11);
  if ( v14 )
    CoTaskMemFree(v14);
  if ( v4 )
    CoTaskMemFree(v4);
}
