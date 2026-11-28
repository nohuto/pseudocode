/*
 * XREFs of ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180070ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180071304 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180071AFC (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180071D3C (-_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::GetValue(
        const WCHAR ***this,
        struct IInspectable **a2)
{
  int CurrentTime; // ebx
  unsigned int v5; // r8d
  int v6; // ecx
  char v7; // dl
  struct IInspectable *v8; // rcx
  struct IInspectable *v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( !this[32] )
  {
    CurrentTime = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization((SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this);
    if ( CurrentTime < 0 )
      return (unsigned int)CurrentTime;
  }
  CurrentTime = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_GetCurrentTime((SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this);
  if ( CurrentTime < 0 )
  {
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
      (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this,
      0);
    return (unsigned int)CurrentTime;
  }
  v10 = 0LL;
  CurrentTime = SystemSettings::DataModel::PropValueHelper::CreateString(*this[30], &v10, v5);
  if ( CurrentTime >= 0 )
  {
    if ( v10 )
      ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->AddRef)(v10);
    *a2 = v10;
    CurrentTime = 0;
    v6 = *((_DWORD *)this[11] + 6);
    switch ( v6 )
    {
      case 1:
        v7 = byte_18033C059;
        break;
      case 2:
        v7 = byte_18033C05A;
        break;
      case 3:
        v7 = byte_18033C05B;
        break;
      default:
        goto LABEL_14;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
      (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this,
      v7);
  }
LABEL_14:
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)CurrentTime;
}
