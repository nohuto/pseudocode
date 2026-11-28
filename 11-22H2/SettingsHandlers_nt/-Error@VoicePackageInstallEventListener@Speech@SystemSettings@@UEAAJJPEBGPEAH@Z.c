/*
 * XREFs of ?Error@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJJPEBGPEAH@Z @ 0x1800D3FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::Error(
        SystemSettings::Speech::VoicePackageInstallEventListener *this,
        int a2,
        const unsigned __int16 *a3,
        int *a4)
{
  __int64 result; // rax

  *((_DWORD *)this + 5) = a2;
  result = 0LL;
  *a4 = 3;
  return result;
}
