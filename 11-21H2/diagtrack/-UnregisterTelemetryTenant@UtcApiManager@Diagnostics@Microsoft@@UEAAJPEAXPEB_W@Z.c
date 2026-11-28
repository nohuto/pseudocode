/*
 * XREFs of ?UnregisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z @ 0x1801FEA80
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_786a53601a92ddb3f102f5026c09eccb_::operator() @ 0x1801E9A88 (_lambda_786a53601a92ddb3f102f5026c09eccb_--operator().c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801FFBE8 (McTemplateU0zzq_EventWriteTransfer.c)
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
  v6[0] = this;
  v6[1] = &v8;
  v6[2] = &v7;
  v4 = lambda_786a53601a92ddb3f102f5026c09eccb_::operator()(v6);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzq_EventWriteTransfer(
      2 * (__int16)qword_180404B6A,
      v3,
      (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180404B6A],
      (_DWORD)v8,
      v4);
  return v4;
}
