/*
 * XREFs of ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180053560
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180055658 (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::GetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct IInspectable **a2)
{
  int PVStatics; // ebx
  int ValueW; // eax
  unsigned int v6; // r8d
  __int64 v7; // rdi
  struct IInspectable *v8; // rax
  struct IInspectable *v9; // rcx
  int pvData; // [rsp+70h] [rbp+30h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+40h] BYREF
  struct IInspectable *v13; // [rsp+88h] [rbp+48h] BYREF

  if ( *((_QWORD *)this + 28) )
    PVStatics = 0;
  else
    PVStatics = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this);
  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Accessibility",
             L"TextScale",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  v7 = 0LL;
  if ( ValueW >= 0 )
  {
    while ( (unsigned __int64)(unsigned int)v7 < *((_QWORD *)this + 28) )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 27) + 4 * v7) == pvData )
        goto LABEL_11;
      v7 = (unsigned int)(v7 + 1);
    }
  }
  LODWORD(v7) = 0;
LABEL_11:
  *((_DWORD *)this + 52) = v7;
  v13 = 0LL;
  if ( PVStatics >= 0 )
  {
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        (unsigned int)v7,
                        &v13),
          PVStatics < 0) )
    {
      v8 = 0LL;
      v13 = 0LL;
    }
    else
    {
      v8 = v13;
    }
    if ( PVStatics >= 0 )
    {
      if ( v8 )
      {
        ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->AddRef)(v8);
        v8 = v13;
      }
      *a2 = v8;
      PVStatics = 0;
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"LabelText", v6);
  v9 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)PVStatics;
}
