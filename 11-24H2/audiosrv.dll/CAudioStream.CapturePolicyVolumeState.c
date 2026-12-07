/*
 * XREFs of ?CapturePolicyVolumeState@CAudioStream@@QEAAXXZ
 * Callers:
 *     ?CaptureState@CVADServer@@QEAAXXZ
 * Callees:
 *     ?GetPolicyVolumeForAudioStream@@YAXPEAUIAudioPolicyManager@@PEAUIAudioStreamPolicyVolumeClient@@PEBU_tlgProvider_t@@PEAMPEA_JW4GPV_REASON@@@Z
 *     ?Provider@AudioSrvTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall CAudioStream::CapturePolicyVolumeState(CAudioStream *this)
{
  const struct _tlgProvider_t *v2; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v2 = AudioSrvTelemetryProvider::Provider();
  GetPolicyVolumeForAudioStream(
    (__int64)g_PolicyManager,
    (__int64 *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
    (__int64)v2,
    (float *)&v3,
    0LL,
    2);
}
