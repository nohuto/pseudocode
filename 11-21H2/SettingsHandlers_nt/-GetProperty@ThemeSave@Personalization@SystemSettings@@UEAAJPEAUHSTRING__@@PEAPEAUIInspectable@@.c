/*
 * XREFs of ?GetProperty@ThemeSave@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180131B10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeSave::GetProperty(
        SystemSettings::Personalization::ThemeSave *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned int v7; // r8d
  void *v8; // rsi
  DWORD LastError; // ebx
  int String; // ebx
  __int64 v11; // rdx
  const WCHAR *v13; // rax
  char v14; // di
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ThemeName", -1, 0) == 2 )
  {
    v8 = (void *)*((_QWORD *)this + 32);
    if ( v8 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v8);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 32) = 0LL;
    *((_BYTE *)this + 264) = 0;
    String = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, v7);
    if ( String < 0 )
    {
      v11 = 517LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
  }
  else
  {
    v13 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v13, -1, L"IsSaveEnabled", -1, 0) == 2 )
    {
      v14 = *((_BYTE *)this + 264);
      String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( String < 0
        || (LOBYTE(v15) = v14,
            String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                       v15,
                       a3),
            String < 0) )
      {
        *a3 = 0LL;
      }
      if ( String < 0 )
      {
        v11 = 521LL;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
