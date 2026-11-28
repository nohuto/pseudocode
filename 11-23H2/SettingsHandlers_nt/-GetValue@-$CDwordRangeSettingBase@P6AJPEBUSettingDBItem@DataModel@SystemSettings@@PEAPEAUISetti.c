/*
 * XREFs of ?GetValue@?$CDwordRangeSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180026800
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800259F8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDwordRangeSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
        _QWORD *a1,
        SystemSettings::DataModel *a2,
        unsigned __int16 *a3)
{
  bool IsHstringEqual; // al
  const unsigned __int16 *v7; // r8
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ecx
  int UInt32; // eax
  const char *v12; // r9
  unsigned int v13; // ebx
  __int64 result; // rax
  const unsigned __int16 *v15; // r8
  int v16; // eax
  unsigned int v17; // ebx
  const unsigned __int16 *v18; // r8
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a3 = 0LL;
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)L"Value", a3);
  try
  {
    if ( IsHstringEqual )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 264LL))(a1);
      v9 = a1[11];
      if ( v8 < *(_DWORD *)(v9 + 28) )
        v8 = *(_DWORD *)(v9 + 28);
      v10 = *(_DWORD *)(v9 + 24);
      if ( v8 <= v10 )
        v10 = v8;
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v10, (struct IInspectable **)a3);
      v13 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9AB,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)UInt32);
        return v13;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802D1968, v7) )
    {
      v16 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
              *(_DWORD *)(a1[11] + 24LL),
              (struct IInspectable **)a3);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9AF,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v16);
        return v17;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802D1980, v15) )
    {
      v19 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
              *(_DWORD *)(a1[11] + 28LL),
              (struct IInspectable **)a3);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9B3,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v19);
        return v20;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802D1998, v18) )
    {
      v21 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
              *(_DWORD *)(a1[11] + 32LL),
              (struct IInspectable **)a3);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9B7,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v21);
        return v22;
      }
    }
    else
    {
      v23 = (*(__int64 (__fastcall **)(_QWORD *, SystemSettings::DataModel *, unsigned __int16 *))(*a1 + 240LL))(
              a1,
              a2,
              a3);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9BB,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v23);
        return v24;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9C0,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v12);
  }
  return result;
}
