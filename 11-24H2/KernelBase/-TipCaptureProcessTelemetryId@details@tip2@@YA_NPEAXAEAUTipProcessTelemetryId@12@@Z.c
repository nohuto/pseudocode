/*
 * XREFs of ?TipCaptureProcessTelemetryId@details@tip2@@YA_NPEAXAEAUTipProcessTelemetryId@12@@Z @ 0x180178130
 * Callers:
 *     ?capture@TipProcessIdentityProvider@details@tip2@@SA?AUTipProcessIdentity@23@PEAX@Z @ 0x180177224 (-capture@TipProcessIdentityProvider@details@tip2@@SA-AUTipProcessIdentity@23@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

char __fastcall tip2::details::TipCaptureProcessTelemetryId(
        HANDLE ProcessHandle,
        _DWORD *a2,
        struct tip2::details::TipProcessTelemetryId *a3)
{
  NTSTATUS InformationProcess; // eax
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE ProcessInformation[4]; // [rsp+40h] [rbp-78h] BYREF
  int v9; // [rsp+44h] [rbp-74h]
  __int64 v10; // [rsp+50h] [rbp-68h]
  int v11; // [rsp+78h] [rbp-40h]
  int v12; // [rsp+7Ch] [rbp-3Ch]

  memset_0(ProcessInformation, 0, 0x60uLL);
  ReturnLength[0] = 0;
  InformationProcess = NtQueryInformationProcess(
                         ProcessHandle,
                         ProcessTelemetryIdInformation,
                         ProcessInformation,
                         0x60u,
                         ReturnLength);
  if ( (int)(InformationProcess + 0x80000000) >= 0 && InformationProcess != -2147483643 || !ReturnLength[0] )
    return 0;
  *a2 = v9;
  a2[1] = v11;
  a2[2] = v12;
  *((_QWORD *)a2 + 2) = v10;
  return 1;
}
