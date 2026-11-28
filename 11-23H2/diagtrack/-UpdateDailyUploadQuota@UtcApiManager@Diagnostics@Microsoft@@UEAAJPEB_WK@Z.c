/*
 * XREFs of ?UpdateDailyUploadQuota@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WK@Z @ 0x180207D60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8cd8092f58926c79c8dc10a407d5fda6_::_lambda_8cd8092f58926c79c8dc10a407d5fda6_ @ 0x1801F4688 (_lambda_8cd8092f58926c79c8dc10a407d5fda6_--_lambda_8cd8092f58926c79c8dc10a407d5fda6_.c)
 *     _lambda_8cd8092f58926c79c8dc10a407d5fda6_::operator() @ 0x1801F65E4 (_lambda_8cd8092f58926c79c8dc10a407d5fda6_--operator().c)
 *     McTemplateU0zzqq_EventWriteTransfer @ 0x180208F14 (McTemplateU0zzqq_EventWriteTransfer.c)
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
  lambda_8cd8092f58926c79c8dc10a407d5fda6_::_lambda_8cd8092f58926c79c8dc10a407d5fda6_(
    v6,
    (__int64)this,
    (__int64)&v7,
    (__int64)&v8);
  v4 = lambda_8cd8092f58926c79c8dc10a407d5fda6_::operator()(v6);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzqq_EventWriteTransfer(
      v8,
      v3,
      *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045626A],
      (_DWORD)v7,
      v8,
      v4);
  return v4;
}
