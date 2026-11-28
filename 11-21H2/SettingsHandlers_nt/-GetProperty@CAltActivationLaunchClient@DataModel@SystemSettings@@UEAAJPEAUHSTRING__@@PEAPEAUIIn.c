/*
 * XREFs of ?GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008AF00
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x18008E164 (-LoadFromResource@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAltActivationLaunchClient::GetProperty(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  HSTRING v6; // rbx
  int PVStatics; // edi
  const WCHAR *StringRawBuffer; // rax
  __int64 v9; // rsi
  HMODULE Library; // rsi
  unsigned int v11; // r8d
  const WCHAR *v12; // rcx
  HSTRING *v13; // r8
  int v14; // eax
  int v15; // eax
  const WCHAR *v16; // rax
  char v17; // si
  __int64 v18; // rdx
  const WCHAR *v19; // rax
  HSTRING *v20; // r8
  wchar_t *v21; // rcx
  int ResourceStringById; // eax
  int v23; // ecx
  HSTRING *v24; // r8
  const WCHAR *v25; // rcx
  unsigned int v26; // r8d
  const WCHAR *v27; // rax
  const WCHAR *v28; // rax
  HSTRING string; // [rsp+30h] [rbp-10h] BYREF
  const WCHAR *v31; // [rsp+38h] [rbp-8h]
  HSTRING v32; // [rsp+88h] [rbp+48h] BYREF

  v31 = 0LL;
  v6 = 0LL;
  string = 0LL;
  v32 = 0LL;
  PVStatics = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v9 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HyperlinkText", -1, 0) != 2 )
  {
    v16 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v16, -1, L"IsLaunchError", -1, 0) == 2 )
    {
      v17 = *((_BYTE *)this + 256);
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v18) = v17,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v18,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
LABEL_36:
      if ( PVStatics >= 0 )
        goto LABEL_39;
      v23 = PVStatics;
LABEL_38:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v23);
      goto LABEL_39;
    }
    v19 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v19, -1, L"ErrorMessage", -1, 0) != 2 )
    {
      v27 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v27, -1, L"GlyphIcon", -1, 0) != 2 )
      {
        v28 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v28, -1, L"UsePrivateFonts", -1, 0) != 2 )
          goto LABEL_39;
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            0LL,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        goto LABEL_36;
      }
      v25 = (const WCHAR *)&unk_1802AB098;
      goto LABEL_28;
    }
    if ( *((_QWORD *)this + 31) )
      goto LABEL_24;
    do
      ++v9;
    while ( *(_WORD *)(2 * v9) );
    if ( !v9 )
    {
LABEL_24:
      WindowsDeleteString(0LL);
      v21 = L"SystemSettings_Activation_LaunchAltClient_NotDefined_ErrorMessage";
    }
    else
    {
      if ( !*((_BYTE *)this + 256) )
      {
LABEL_25:
        if ( !WindowsGetStringLen(v32) )
        {
          WindowsDeleteString(v32);
          v32 = 0LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Activation_LaunchAltClient_ErrorMessage",
                                 &v32,
                                 v24);
          PVStatics = ResourceStringById;
          if ( ResourceStringById < 0 )
            goto LABEL_23;
        }
        v25 = WindowsGetStringRawBuffer(v32, 0LL);
LABEL_28:
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v25, a3, v26);
        PVStatics = ResourceStringById;
        if ( ResourceStringById >= 0 )
          goto LABEL_39;
        goto LABEL_23;
      }
      WindowsDeleteString(0LL);
      v21 = L"SystemSettings_Activation_LaunchAltClient_LaunchFailed_ErrorMessage";
    }
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v21, &v32, v20);
    PVStatics = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
LABEL_23:
      v23 = ResourceStringById;
      goto LABEL_38;
    }
    goto LABEL_25;
  }
  Library = LoadLibraryExW(*((LPCWSTR *)this + 31), 0LL, 2u);
  if ( (int)CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::LoadFromResource(Library) >= 0 )
  {
    v12 = v31;
    goto LABEL_7;
  }
  WindowsDeleteString(0LL);
  v14 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Activation_LaunchAltClient_Description",
          &string,
          v13);
  PVStatics = v14;
  if ( v14 >= 0 )
  {
    v6 = string;
    v12 = WindowsGetStringRawBuffer(string, 0LL);
LABEL_7:
    v15 = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3, v11);
    PVStatics = v15;
    if ( v15 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
    goto LABEL_9;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
  v6 = string;
LABEL_9:
  if ( Library )
    FreeLibrary(Library);
LABEL_39:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)PVStatics);
  WindowsDeleteString(v32);
  WindowsDeleteString(v6);
  return (unsigned int)PVStatics;
}
