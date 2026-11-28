/*
 * XREFs of ?GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A5DF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EA2DC (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180178A5C (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A8570 (-UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::GetValue(
        SystemSettings::DataModel::CFindMyPenTimeInfoHandler *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int16 **v6; // r8
  int updated; // eax
  unsigned int v8; // edi
  int ResourceStringById; // eax
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  PVOID Reserved1; // rdi
  int PVStatics; // ebx
  LPVOID pv[3]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"LastSeenInfo", -1, 0) != 2 )
    return 0LL;
  if ( !*((_QWORD *)this + 31) || !*((_QWORD *)this + 34) )
  {
    updated = SystemSettings::DataModel::CFindMyPenTimeInfoHandler::UpdateTimeDateTimeString(this);
    v8 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)(unsigned int)updated);
      return v8;
    }
  }
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_LastSeenInfo",
                         (unsigned __int16 **)pv,
                         v6);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x222,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    return v8;
  }
  v11 = *((_QWORD *)this + 32);
  if ( v11 == -1LL )
  {
    v12 = *((_QWORD *)this + 31);
    if ( v12 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)(v12 + 2 * v11) );
    }
    else
    {
      v11 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
    (__int64 *)pv,
    *((_QWORD *)this + 31),
    v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
    (__int64 *)pv,
    (__int64)L" ",
    1uLL);
  v13 = *((_QWORD *)this + 35);
  if ( v13 == -1LL )
  {
    v14 = *((_QWORD *)this + 34);
    if ( v14 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( *(_WORD *)(v14 + 2 * v13) );
    }
    else
    {
      v13 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
    (__int64 *)pv,
    *((_QWORD *)this + 34),
    v13);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)pv)[1].Reserved.Reserved1;
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, PVOID, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      Reserved1,
                      a3),
        PVStatics < 0) )
  {
    *a3 = 0LL;
  }
  if ( PVStatics >= 0 )
  {
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x226,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
    (const char *)(unsigned int)PVStatics);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)PVStatics;
}
