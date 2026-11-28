/*
 * XREFs of ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180054460
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CoCreateInstanceAsSystem @ 0x1801DA388 (CoCreateInstanceAsSystem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCursorThicknessSetting::SetValue(
        SystemSettings::DataModel::CCursorThicknessSetting *this,
        PVOID pvParam)
{
  unsigned int v2; // edi
  unsigned int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int InstanceAsSystem; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  signed int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF

  v2 = (unsigned int)pvParam;
  v4 = 0;
  if ( SystemParametersInfoW(0x2007u, 0, (PVOID)(unsigned int)pvParam, 3u) )
  {
    v16 = 0LL;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v16);
    InstanceAsSystem = CoCreateInstanceAsSystem(v7, v6, v5);
    v9 = retaddr;
    if ( InstanceAsSystem >= 0 )
    {
      InstanceAsSystem = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, _QWORD, int))(*(_QWORD *)v16 + 48LL))(
                           v16,
                           L"Accessibility",
                           L"CaretWidth",
                           v2,
                           1);
      v9 = retaddr;
      if ( InstanceAsSystem >= 0 )
        goto LABEL_7;
      v10 = 463LL;
    }
    else
    {
      v10 = 456LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v9,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)InstanceAsSystem);
LABEL_7:
    v12 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    goto LABEL_15;
  }
  LastError = GetLastError();
  if ( LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  if ( LastError >= 0 )
    LastError = -2147467259;
  v4 = LastError;
LABEL_15:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v11);
  return v4;
}
