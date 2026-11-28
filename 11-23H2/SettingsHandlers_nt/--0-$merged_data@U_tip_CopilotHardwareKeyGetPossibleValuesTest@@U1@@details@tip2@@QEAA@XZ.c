/*
 * XREFs of ??0?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801603C0
 * Callers:
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18016F880 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18013DD3C (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1);
  *(_BYTE *)(a1 + 264) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>::`vftable';
  *(_QWORD *)(a1 + 256) = a1 + 16;
  result = a1;
  *(_DWORD *)(a1 + 272) = 1;
  return result;
}
