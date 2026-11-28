/*
 * XREFs of ?GetNamedValue@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005F490
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetNamedValue(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned int v7; // r8d
  bool v8; // al
  const WCHAR *v9; // rcx
  int String; // ebx
  __int64 v11; // rdx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  const WCHAR *v15; // rax
  unsigned int v16; // r8d
  bool v17; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"TargetPageDescription", -1, 0) == 2 )
  {
    v8 = *((_BYTE *)this + 408) && (*((_BYTE *)this + 352) || !*((_DWORD *)this + 98));
    if ( *((_BYTE *)this + 304) )
    {
      if ( v8 )
      {
        v9 = (const WCHAR *)((char *)this + 272);
        if ( *((_QWORD *)this + 37) >= 8uLL )
          v9 = *(const WCHAR **)v9;
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3, v7);
        if ( String < 0 )
        {
          v11 = 128LL;
LABEL_22:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
            (const char *)(unsigned int)String);
          return (unsigned int)String;
        }
      }
      else
      {
        v12 = (const WCHAR *)((char *)this + 208);
        if ( *((_QWORD *)this + 29) >= 8uLL )
          v12 = *(const WCHAR **)v12;
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3, v7);
        if ( String < 0 )
        {
          v11 = 124LL;
          goto LABEL_22;
        }
      }
    }
    else if ( v8 )
    {
      v13 = (const WCHAR *)((char *)this + 240);
      if ( *((_QWORD *)this + 33) >= 8uLL )
        v13 = *(const WCHAR **)v13;
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3, v7);
      if ( String < 0 )
      {
        v11 = 120LL;
        goto LABEL_22;
      }
    }
    return 0LL;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"TargetPageURI", -1, 0) == 2 )
  {
    v17 = *((_BYTE *)this + 408) && (*((_BYTE *)this + 352) || !*((_DWORD *)this + 98));
    if ( *((_BYTE *)this + 304) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"ms-settings:easeofaccess-colorfilter-adaptivecolorlink",
                 a3,
                 v16);
      if ( String < 0 )
      {
        v11 = 142LL;
        goto LABEL_22;
      }
    }
    else if ( v17 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"ms-settings:easeofaccess-colorfilter-bluelightlink",
                 a3,
                 v16);
      if ( String < 0 )
      {
        v11 = 137LL;
        goto LABEL_22;
      }
    }
    return 0LL;
  }
  return 2147942487LL;
}
