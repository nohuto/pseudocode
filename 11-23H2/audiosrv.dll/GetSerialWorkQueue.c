/*
 * XREFs of ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 * Callers:
 *     _lambda_887eec80cbd262f34f149ad6d6f79b4e_::operator()
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

struct CSerialWorkQueue *GetSerialWorkQueue(void)
{
  return (struct CSerialWorkQueue *)(*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 128LL))(g_AudioService);
}
