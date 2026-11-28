/*
 * XREFs of ?GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B5490
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001B0E0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rdi
  char v8; // al
  bool v9; // di
  __int64 v10; // rdx
  int PVStatics; // ebx
  struct IInspectable *v12; // rax
  HSTRING v13; // rcx
  const WCHAR *v15; // rax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, HSTRING *); // rbx
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  HSTRING v21; // rdi
  const WCHAR *v22; // rax
  __int64 v23; // rbx
  HSTRING v24; // r14
  const WCHAR *v25; // rcx
  HRESULT v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r15
  const WCHAR *v29; // rax
  HMODULE Library; // rbx
  const char *v31; // r9
  int LastError; // edi
  int SystemMetrics; // edi
  int v34; // eax
  HANDLE ImageW; // r14
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) == 2 )
  {
    v8 = (*(__int64 (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconListItem *))(*(_QWORD *)this
                                                                                                 + 264LL))(this);
    string = 0LL;
    v9 = v8 != 0;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v10) = v9,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, HSTRING *))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v10,
                        &string),
          PVStatics < 0) )
    {
      v12 = 0LL;
      string = 0LL;
    }
    else
    {
      v12 = (struct IInspectable *)string;
    }
    if ( PVStatics < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x101,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)PVStatics);
      v13 = string;
      if ( string )
      {
        string = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return (unsigned int)PVStatics;
    }
    *a3 = v12;
    return 0LL;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"AdditionalDescription", -1, 0) == 2 )
  {
    string = 0LL;
    v16 = *((_QWORD *)this + 34);
    v17 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 72LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v18 = v17(v16, &string);
    PVStatics = v18;
    if ( v18 < 0 )
    {
      v19 = (unsigned int)v18;
      v20 = 263LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)v19);
LABEL_20:
      WindowsDeleteString(string);
      return (unsigned int)PVStatics;
    }
    v21 = string;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v21,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v19 = (unsigned int)PVStatics;
      v20 = 264LL;
      goto LABEL_19;
    }
    goto LABEL_21;
  }
  v22 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v22, -1, L"Icon", -1, 0) == 2 )
  {
    v23 = *((_QWORD *)this + 34);
    WindowsDeleteString(0LL);
    v24 = 0LL;
    string = 0LL;
    v25 = *(const WCHAR **)(v23 + 72);
    if ( v25 )
    {
      do
        ++v7;
      while ( v25[v7] );
      v26 = WindowsCreateString(v25, v7, &string);
      PVStatics = v26;
      if ( v26 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x95,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
          (const char *)(unsigned int)v26);
      if ( PVStatics < 0 )
      {
        v27 = 269LL;
        goto LABEL_35;
      }
      v24 = string;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v24,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics >= 0 )
    {
LABEL_21:
      WindowsDeleteString(string);
      return 0LL;
    }
    v27 = 270LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)PVStatics);
    goto LABEL_20;
  }
  v28 = *((_QWORD *)this + 34);
  *a3 = 0LL;
  v29 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v29, -1, L"Logo", -1, 0) == 2 )
  {
    Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x22u);
    if ( Library )
    {
      SystemMetrics = GetSystemMetrics(50);
      v34 = GetSystemMetrics(49);
      ImageW = LoadImageW(Library, (LPCWSTR)*(unsigned __int16 *)(v28 + 36), 1u, v34, SystemMetrics, 0);
      *(_QWORD *)(v28 + 64) = ImageW;
      LastError = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( LastError < 0
        || (LastError = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HANDLE, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 104LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          ImageW,
                          a3),
            LastError < 0) )
      {
        *a3 = 0LL;
      }
      if ( LastError >= 0 )
      {
        FreeLibrary(Library);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)LastError);
      FreeLibrary(Library);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x88,
                    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
                    v31);
      if ( LastError >= 0 )
        return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x112,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)LastError);
    return (unsigned int)LastError;
  }
  return 0LL;
}
