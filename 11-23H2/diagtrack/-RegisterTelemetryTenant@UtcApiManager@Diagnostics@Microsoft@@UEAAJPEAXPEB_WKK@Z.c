/*
 * XREFs of ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z @ 0x1801176C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0zzqqq_EventWriteTransfer @ 0x1800FC344 (McTemplateU0zzqqq_EventWriteTransfer.c)
 *     _lambda_869a20142edc1937db65fca444106717_::_lambda_869a20142edc1937db65fca444106717_ @ 0x1801F4648 (_lambda_869a20142edc1937db65fca444106717_--_lambda_869a20142edc1937db65fca444106717_.c)
 *     _lambda_869a20142edc1937db65fca444106717_::operator() @ 0x1801F6000 (_lambda_869a20142edc1937db65fca444106717_--operator().c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        unsigned int a4,
        char a5)
{
  __int64 v5; // rdx
  unsigned int v6; // ebx
  _BYTE v8[48]; // [rsp+40h] [rbp-30h] BYREF
  void *v9; // [rsp+88h] [rbp+18h] BYREF
  const wchar_t *v10; // [rsp+90h] [rbp+20h] BYREF
  unsigned int v11; // [rsp+98h] [rbp+28h] BYREF

  v11 = a4;
  v10 = a3;
  v9 = a2;
  lambda_869a20142edc1937db65fca444106717_::_lambda_869a20142edc1937db65fca444106717_(
    (unsigned int)v8,
    (_DWORD)this,
    (unsigned int)&v10,
    (unsigned int)&v11,
    (__int64)&v9,
    (__int64)&a5);
  v6 = lambda_869a20142edc1937db65fca444106717_::operator()(v8);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzqqq_EventWriteTransfer(
      v11,
      v5,
      (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045626A],
      v10,
      v11,
      a5,
      v6);
  return v6;
}
