/*
 * XREFs of ?GetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18009A190
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099D1C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ @ 0x18009A52C (-InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::GetValue(
        SystemSettings::ShellMode::ShellModeConfig *this,
        struct IInspectable **a2)
{
  int inited; // ebx
  __int64 *v5; // rax
  void **v6; // r9
  unsigned int v7; // r8d
  struct IInspectable *v8; // rcx
  __int64 v9; // rcx
  unsigned int v11; // [rsp+48h] [rbp+28h] BYREF
  struct IInspectable *v12; // [rsp+50h] [rbp+30h] BYREF
  __int64 v13; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    v13 = 0LL;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v13);
    inited = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
               (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               (const struct _GUID *)v5,
               v6);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, unsigned int *, struct IInspectable **))(*(_QWORD *)v13 + 48LL))(
                 v13,
                 &v11,
                 &v12);
      if ( inited >= 0 )
      {
        v12 = 0LL;
        inited = SystemSettings::DataModel::PropValueHelper::CreateString(
                   *((const WCHAR **)this + 3 * v11 + 26),
                   &v12,
                   v7);
        if ( inited < 0 )
        {
          v8 = v12;
        }
        else
        {
          v8 = 0LL;
          *a2 = v12;
        }
        if ( v8 )
        {
          v12 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->Release)(v8);
        }
      }
    }
    v9 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)inited;
}
