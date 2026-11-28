/*
 * XREFs of ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800236E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180024344 (-_SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingIte.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue(
        __int64 a1,
        HSTRING a2,
        __int64 a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v6; // eax
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // edi
  __int64 result; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v6 = CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0);
  try
  {
    if ( v6 == 2 )
    {
      if ( !a3 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 248LL))(a1);
        v9 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7A3,
            (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v7);
          if ( *(_BYTE *)(a1 + 152) )
            *(_BYTE *)(a1 + 154) = 1;
          return v9;
        }
        goto LABEL_21;
      }
      if ( *(_DWORD *)(a1 + 184) )
      {
        AcquireSRWLockExclusive((PSRWLOCK)(a1 + 200));
        if ( *(_QWORD *)(a1 + 192) != a3 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
          v11 = *(_QWORD *)(a1 + 192);
          *(_QWORD *)(a1 + 192) = a3;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        if ( a1 != -200 )
          ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 200));
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 192LL))(a1, a1);
        if ( *(_BYTE *)(a1 + 152) )
          *(_BYTE *)(a1 + 154) = 1;
        result = 0LL;
      }
      else
      {
        v12 = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_SetValue(
                a1,
                a3);
        v13 = v12;
        if ( v12 >= 0 )
        {
LABEL_21:
          if ( *(_BYTE *)(a1 + 152) )
            *(_BYTE *)(a1 + 154) = 1;
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7B5,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v12);
        if ( *(_BYTE *)(a1 + 152) )
          *(_BYTE *)(a1 + 154) = 1;
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7BB,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)0x80070057LL);
      if ( *(_BYTE *)(a1 + 152) )
        *(_BYTE *)(a1 + 154) = 1;
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7C0,
                           (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v8);
  }
  return result;
}
