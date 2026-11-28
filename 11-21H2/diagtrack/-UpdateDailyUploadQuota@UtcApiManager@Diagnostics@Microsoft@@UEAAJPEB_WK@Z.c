/*
 * XREFs of ?UpdateDailyUploadQuota@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WK@Z @ 0x1801FEAF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f28632f333bc7426fbe2c248808ff5ed_::operator() @ 0x1801EA460 (_lambda_f28632f333bc7426fbe2c248808ff5ed_--operator().c)
 *     McTemplateU0zzqq_EventWriteTransfer @ 0x1801FFCC4 (McTemplateU0zzqq_EventWriteTransfer.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::UpdateDailyUploadQuota(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        int a3)
{
  int v3; // edx
  unsigned int v4; // ebx
  Microsoft::Diagnostics::ApiServer *v6[5]; // [rsp+30h] [rbp-28h] BYREF
  const wchar_t *v7; // [rsp+68h] [rbp+10h] BYREF
  int v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  v6[0] = this;
  v6[1] = (Microsoft::Diagnostics::ApiServer *)&v7;
  v6[2] = (Microsoft::Diagnostics::ApiServer *)&v8;
  v4 = lambda_f28632f333bc7426fbe2c248808ff5ed_::operator()(v6);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzqq_EventWriteTransfer(
      v8,
      v3,
      *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180404B6A],
      (_DWORD)v7,
      v8,
      v4);
  return v4;
}
