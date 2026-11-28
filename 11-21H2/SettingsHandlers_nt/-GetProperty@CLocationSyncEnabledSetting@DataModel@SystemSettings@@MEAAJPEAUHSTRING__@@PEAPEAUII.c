/*
 * XREFs of ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A5CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801A55E0 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     InputTrackerUtils::SetLocationTrackingEnabled @ 0x1801A8100 (InputTrackerUtils--SetLocationTrackingEnabled.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::GetProperty(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  HSTRING *v10; // r8
  wchar_t *v11; // rcx
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  ResourceStringById = -2147024809;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 248) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      (__int64)this + 216);
    *((_BYTE *)this + 248) = 1;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ActionDescription", -1, 0) == 2 )
  {
    string = 0LL;
    v8 = GetCurrentState() & 0x20;
    LOBYTE(v9) = (_DWORD)v8 != 0;
    InputTrackerUtils::SetLocationTrackingEnabled(v9);
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = L"SystemSettings_FindMyDevice_SaveLocationOn";
    if ( (v8 & 0x20) == 0 )
      v11 = L"SystemSettings_FindMyDevice_SaveLocationOff";
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v11,
                           &string,
                           v10);
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( ResourceStringById < 0
        || (ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                                   SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                   string,
                                   a3),
            ResourceStringById < 0) )
      {
        *a3 = 0LL;
      }
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)ResourceStringById;
}
