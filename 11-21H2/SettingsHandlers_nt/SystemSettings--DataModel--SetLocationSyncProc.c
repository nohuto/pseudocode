/*
 * XREFs of SystemSettings::DataModel::SetLocationSyncProc @ 0x1801A7FD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007E6F0 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::SetLocationSyncProc(PTP_CALLBACK_INSTANCE a1, float *a2)
{
  float v3; // xmm1_4
  float v4; // xmm0_4
  int v5; // ebp
  int v6; // ebx
  __int64 v7; // r15
  int v8; // [rsp+20h] [rbp-268h]
  int v9; // [rsp+28h] [rbp-260h]
  int v10; // [rsp+30h] [rbp-258h]
  int v11; // [rsp+38h] [rbp-250h]
  wchar_t Buffer[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( a2 )
  {
    v3 = a2[1] - 5.0;
    a2[1] = v3;
    v4 = a2[3] + 10.0;
    a2[3] = v4;
    v5 = (int)a2[2];
    v6 = (int)*a2;
    v7 = *((_QWORD *)a2 + 2);
    memset_0(Buffer, 0, 0x20AuLL);
    v11 = (int)v4;
    v10 = v5;
    v9 = (int)v3;
    v8 = v6;
    if ( (int)StringCchPrintfW(Buffer, 261LL, L"%s %u %u %u %u", L"SetFindMyDevice", v8, v9, v10, v11, a2) >= 0
      && (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                v7,
                (__int64)Buffer) < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
        (const char *)0x80004005LL);
    }
    operator delete(a2);
  }
}
