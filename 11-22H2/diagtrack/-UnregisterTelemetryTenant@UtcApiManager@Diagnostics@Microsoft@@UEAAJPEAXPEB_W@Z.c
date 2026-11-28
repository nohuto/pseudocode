/*
 * XREFs of ?UnregisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z @ 0x180208E30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8b59b571ccb40c14f7ea598091bd2303_::_lambda_8b59b571ccb40c14f7ea598091bd2303_ @ 0x1801F57B0 (_lambda_8b59b571ccb40c14f7ea598091bd2303_--_lambda_8b59b571ccb40c14f7ea598091bd2303_.c)
 *     _lambda_8b59b571ccb40c14f7ea598091bd2303_::operator() @ 0x1801F7444 (_lambda_8b59b571ccb40c14f7ea598091bd2303_--operator().c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x180209F78 (McTemplateU0zzq_EventWriteTransfer.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3)
{
  int v3; // edx
  unsigned int v4; // ebx
  _QWORD v6[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+68h] [rbp+10h] BYREF
  const wchar_t *v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  lambda_8b59b571ccb40c14f7ea598091bd2303_::_lambda_8b59b571ccb40c14f7ea598091bd2303_(
    v6,
    (__int64)this,
    (__int64)&v8,
    (__int64)&v7);
  v4 = lambda_8b59b571ccb40c14f7ea598091bd2303_::operator()(v6);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzq_EventWriteTransfer(
      2 * (__int16)qword_18045929A,
      v3,
      (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045929A],
      (_DWORD)v8,
      v4);
  return v4;
}
