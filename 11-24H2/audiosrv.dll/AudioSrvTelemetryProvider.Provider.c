/*
 * XREFs of ?Provider@AudioSrvTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ?CapturePolicyVolumeState@CAudioStream@@QEAAXXZ
 *     ?CaptureState@CVADServer@@QEAAXXZ
 * Callees:
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 */

const struct _tlgProvider_t *AudioSrvTelemetryProvider::Provider(void)
{
  return (const struct _tlgProvider_t *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
}
