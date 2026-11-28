/*
 * XREFs of ?GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180195E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099D1C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     SHRegGetUSDWORDW @ 0x1801E4B44 (SHRegGetUSDWORDW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::GetValue(
        SystemSettings::MultiTasking::AltTabFilter *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  unsigned int USDWORDW; // eax
  _QWORD *v5; // rdi
  __int64 *v6; // rax
  void **v7; // r9
  int ImmersiveShellComponentInterface; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  USDWORDW = *((_DWORD *)this + 55);
  if ( *((_BYTE *)this + 216) )
    goto LABEL_10;
  v5 = (_QWORD *)((char *)this + 208);
  if ( !*((_QWORD *)this + 26) )
  {
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)this + 26);
    ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                         (SystemSettings::DataModel *)&unk_1802C9B40,
                                         &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                         (const struct _GUID *)v6,
                                         v7);
    if ( ImmersiveShellComponentInterface < 0 )
    {
      v9 = 646LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
        (const char *)(unsigned int)ImmersiveShellComponentInterface);
      return (unsigned int)ImmersiveShellComponentInterface;
    }
  }
  ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v5 + 40LL))(
                                       *v5,
                                       18LL,
                                       &v12);
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v9 = 650LL;
    goto LABEL_5;
  }
  USDWORDW = SHRegGetUSDWORDW(
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"MultiTaskingAltTabFilter");
  if ( USDWORDW >= 4 )
    return 2147942487LL;
LABEL_10:
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetResourceStringValue(
                                       (SystemSettings::DataModel *)(&off_18027DF48)[2 * USDWORDW],
                                       (const unsigned __int16 *)a2,
                                       a3);
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v9 = 659LL;
    goto LABEL_5;
  }
  return 0LL;
}
