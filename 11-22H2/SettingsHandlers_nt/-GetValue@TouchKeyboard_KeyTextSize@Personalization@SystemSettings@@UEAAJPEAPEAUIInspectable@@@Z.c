/*
 * XREFs of ?GetValue@TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180169A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180056718 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180066348 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_KeyTextSize::GetValue(
        SystemSettings::Personalization::TouchKeyboard_KeyTextSize *this,
        struct IInspectable **a2)
{
  int v3; // ebx
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v9; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\TabletTip\\1.7",
         (const WCHAR *)L"KeyLabelSize",
         (unsigned int *)&string) >= 0
    && (unsigned int)string < 3 )
  {
    v3 = (int)string;
  }
  string = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
    &string,
    0LL);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)off_1802AFE20[v3], &string, v4);
  v6 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2, v9);
    v6 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v6 = 0;
      goto LABEL_10;
    }
    v7 = 399LL;
  }
  else
  {
    v7 = 398LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_10:
  Windows::Internal::String::~String(&string);
  return v6;
}
