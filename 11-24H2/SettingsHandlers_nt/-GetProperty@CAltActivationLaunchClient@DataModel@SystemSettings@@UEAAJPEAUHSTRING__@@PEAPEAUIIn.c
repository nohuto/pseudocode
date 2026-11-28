/*
 * XREFs of ?GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800ED0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180039300 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x18005588C (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x1800EF9C8 (-LoadFromResource@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationLaunchClient::GetProperty(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  HMODULE Library; // r14
  unsigned int v10; // r8d
  const WCHAR *v11; // rcx
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  int v14; // eax
  const unsigned __int16 *v15; // r8
  unsigned __int8 v16; // cl
  const unsigned __int16 *v17; // r8
  __int64 v18; // rax
  HSTRING *v19; // r8
  wchar_t *v20; // rcx
  int Boolean; // eax
  HSTRING *v22; // r8
  const WCHAR *StringRawBuffer; // rcx
  const unsigned __int16 *v24; // r8
  HSTRING string; // [rsp+20h] [rbp-10h] BYREF
  const WCHAR *v27; // [rsp+28h] [rbp-8h] BYREF
  HSTRING v28; // [rsp+78h] [rbp+48h] BYREF

  v27 = 0LL;
  v5 = 0LL;
  v28 = 0LL;
  string = 0LL;
  v7 = 0;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035A9A8, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035BFF0, v8) )
    {
      v16 = *((_BYTE *)this + 256);
LABEL_30:
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
LABEL_31:
      v7 = Boolean;
      if ( Boolean >= 0 )
        goto LABEL_33;
LABEL_32:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Boolean);
      goto LABEL_33;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351168, v15) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035A9C8, v17) )
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035AC28, v24) )
          goto LABEL_33;
        v16 = 0;
        goto LABEL_30;
      }
      StringRawBuffer = (const WCHAR *)&unk_18035BECC;
LABEL_24:
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3, (unsigned int)v24);
      goto LABEL_31;
    }
    if ( *((_QWORD *)this + 31) )
      goto LABEL_25;
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)(2 * v18) );
    if ( !v18 )
    {
LABEL_25:
      WindowsDeleteString(0LL);
      v20 = L"SystemSettings_Activation_LaunchAltClient_NotDefined_ErrorMessage";
    }
    else
    {
      if ( !*((_BYTE *)this + 256) )
      {
LABEL_21:
        if ( !WindowsGetStringLen(v28) )
        {
          WindowsDeleteString(v28);
          v28 = 0LL;
          Boolean = SystemSettings::DataModel::GetResourceStringById(
                      (SystemSettings::DataModel *)L"SystemSettings_Activation_LaunchAltClient_ErrorMessage",
                      &v28,
                      v22);
          v7 = Boolean;
          if ( Boolean < 0 )
            goto LABEL_32;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(v28, 0LL);
        goto LABEL_24;
      }
      WindowsDeleteString(0LL);
      v20 = L"SystemSettings_Activation_LaunchAltClient_LaunchFailed_ErrorMessage";
    }
    Boolean = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v20, &v28, v19);
    v7 = Boolean;
    if ( Boolean < 0 )
      goto LABEL_32;
    goto LABEL_21;
  }
  Library = LoadLibraryExW(*((LPCWSTR *)this + 31), 0LL, 2u);
  if ( (int)CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::LoadFromResource(Library) >= 0 )
  {
    v11 = v27;
    goto LABEL_7;
  }
  WindowsDeleteString(0LL);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Activation_LaunchAltClient_Description",
                         &string,
                         v12);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v5 = string;
    v11 = WindowsGetStringRawBuffer(string, 0LL);
LABEL_7:
    v14 = SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3, v10);
    v7 = v14;
    if ( v14 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
    goto LABEL_9;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
  v5 = string;
LABEL_9:
  if ( Library )
    FreeLibrary(Library);
LABEL_33:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  WindowsDeleteString(v28);
  WindowsDeleteString(v5);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v27);
  return v7;
}
