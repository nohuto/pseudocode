/*
 * XREFs of ?_GetOverrideAllowed@CDirectAccessListener@DataModel@SystemSettings@@AEBAJQEAUIWbemServices@@PEA_N@Z @ 0x1800A2A38
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2D04 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetOverrideAllowed(
        SystemSettings::DataModel::CDirectAccessListener *this,
        struct IWbemServices *const a2,
        bool *a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  VARIANTARG pvarg; // [rsp+40h] [rbp-20h] BYREF
  SystemSettings::DataModel::CDirectAccessListener *v9; // [rsp+80h] [rbp+20h] BYREF
  __int64 v10; // [rsp+88h] [rbp+28h] BYREF
  __int64 v11; // [rsp+90h] [rbp+30h] BYREF

  v9 = this;
  *a3 = 0;
  v11 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IWbemServices *const, const wchar_t *, const wchar_t *, __int64, _QWORD, __int64 *))a2->lpVtbl->ExecQuery)(
         a2,
         L"WQL",
         L"SELECT * FROM MSFT_DAClientExperienceConfiguration",
         32LL,
         0LL,
         &v11);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, SystemSettings::DataModel::CDirectAccessListener **))(*(_QWORD *)v11 + 32LL))(
           v11,
           0xFFFFFFFFLL,
           1LL,
           &v10,
           &v9);
    if ( v4 >= 0 )
    {
      VariantInit(&pvarg);
      v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(
             v10,
             L"ManualEntryPointSelectionAllowed",
             0LL,
             &pvarg,
             0LL,
             0LL);
      if ( v4 >= 0 )
      {
        *a3 = pvarg.iVal == 0xFFFF;
        VariantClear(&pvarg);
      }
    }
    v5 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  v6 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
