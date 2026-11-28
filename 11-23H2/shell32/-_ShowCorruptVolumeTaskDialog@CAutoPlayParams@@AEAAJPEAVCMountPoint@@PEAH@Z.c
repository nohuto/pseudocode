/*
 * XREFs of ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x180360A8C
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18035BD54 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000A708 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x18010A5C0 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     WPP_SF_S @ 0x18026E44C (WPP_SF_S.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x180327C0C (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     TaskDialogIndirect @ 0x18068C184 (TaskDialogIndirect.c)
 */

__int64 __fastcall CAutoPlayParams::_ShowCorruptVolumeTaskDialog(const wchar_t **this, struct CMountPoint *a2, int *a3)
{
  int DisplayName; // ebx
  HRESULT v7; // eax
  HLOCAL hMem[2]; // [rsp+20h] [rbp-E0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+30h] [rbp-D0h] BYREF
  char v11[528]; // [rsp+D0h] [rbp-30h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids,
      this[3]);
  DisplayName = CMountPoint::GetDisplayName(a2, v11, 0x104u);
  if ( DisplayName >= 0 )
  {
    DisplayName = SHFormatResMessageArgAlloc((__int64)g_hinst, 17537LL, (__int64)hMem, v11);
    if ( DisplayName >= 0 )
    {
      pTaskConfig.cbSize = 160;
      memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
      pTaskConfig.hwndParent = 0LL;
      pTaskConfig.hInstance = g_hinst;
      pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&unk_18073B7F8;
      pTaskConfig.pszMainInstruction = (PCWSTR)hMem[0];
      pTaskConfig.dwFlags = 24;
      pTaskConfig.cButtons = 2;
      pTaskConfig.nDefaultButton = 1;
      pTaskConfig.pszWindowTitle = (PCWSTR)17536;
      pTaskConfig.hMainIcon = (HICON)8;
      pTaskConfig.pszContent = (PCWSTR)17538;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids,
          this[3]);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
        v7 = MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, a3);
      else
        v7 = TaskDialogIndirect(&pTaskConfig, a3, 0LL, 0LL);
      DisplayName = v7;
      LocalFree(hMem[0]);
    }
  }
  return (unsigned int)DisplayName;
}
