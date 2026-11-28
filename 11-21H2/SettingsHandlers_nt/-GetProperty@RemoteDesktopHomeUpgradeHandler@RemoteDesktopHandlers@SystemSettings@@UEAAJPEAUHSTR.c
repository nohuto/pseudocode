/*
 * XREFs of ?GetProperty@RemoteDesktopHomeUpgradeHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D2AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler::GetProperty(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  int PVStatics; // edi
  const WCHAR *v10; // rax
  unsigned int v11; // r8d
  int v12; // eax
  const WCHAR *v13; // rax
  unsigned int v14; // r8d
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  const WCHAR *v18; // rax
  __int64 v19; // rdx
  HSTRING v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  string = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HyperlinkText", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_RemoteDesktop_UpgradeLink",
                           &string,
                           v7);
    PVStatics = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x199,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)ResourceStringById);
      v5 = string;
LABEL_17:
      v20 = v5;
      goto LABEL_18;
    }
    v5 = string;
    v10 = WindowsGetStringRawBuffer(string, 0LL);
    v12 = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3, v11);
    PVStatics = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_17;
    }
LABEL_16:
    PVStatics = 0;
    goto LABEL_17;
  }
  v13 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"GlyphIcon", -1, 0) == 2 )
  {
    v15 = SystemSettings::DataModel::PropValueHelper::CreateString(word_1802A9BD0, a3, v14);
    PVStatics = v15;
    if ( v15 >= 0 )
      goto LABEL_16;
    v16 = (unsigned int)v15;
    v17 = 414LL;
  }
  else
  {
    v18 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v18, -1, L"UsePrivateFonts", -1, 0) != 2 )
      goto LABEL_16;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v19) = 1,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v19,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics >= 0 )
      goto LABEL_16;
    v16 = (unsigned int)PVStatics;
    v17 = 418LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
    (const char *)v16);
  v20 = 0LL;
LABEL_18:
  WindowsDeleteString(v20);
  return (unsigned int)PVStatics;
}
