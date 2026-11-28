/*
 * XREFs of ?GetNamedValue@CExtensionListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AA0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CExtensionListSetting::GetNamedValue(
        SystemSettings::DataModel::CExtensionListSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int PVStatics; // ebx
  const WCHAR *StringRawBuffer; // rax
  char v8; // si
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  unsigned int v11; // r8d

  *a3 = 0LL;
  PVStatics = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsEmpty", -1, 0) == 2 )
  {
    v8 = *((_BYTE *)this + 257);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v9) = v8,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v9,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v10 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v10, -1, L"EmptyListDescription", -1, 0) == 2 )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, v11);
  }
  return (unsigned int)PVStatics;
}
