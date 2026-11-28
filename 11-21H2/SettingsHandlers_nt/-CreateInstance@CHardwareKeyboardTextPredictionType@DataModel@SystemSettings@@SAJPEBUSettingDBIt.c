/*
 * XREFs of ?CreateInstance@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BA790
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@@12@XZ @ 0x1800B9B5C (--$Make@VCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::CreateInstance(
        PVOID *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CHardwareKeyboardTextPredictionType,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      v7[11].Ptr = a1[5];
      v5 = v7;
    }
    v5[12].Ptr = a1;
    v4 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7->Ptr)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v5->Ptr + 2))(v5);
  }
  return v4;
}
