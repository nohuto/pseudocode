/*
 * XREFs of WPP_SF_Sg
 * Callers:
 *     ?GetVolume@CAudioSession@@UEAAJPEAM@Z
 *     ?SetVolume@CAudioSession@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetVolume@CPerStreamVolumeAudioSession@@EEAAJMPEBU_GUID@@PEAH@Z
 *     _lambda_e8121956d31e1d24b8dd663b58e38340_::operator()
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Sg(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids, a2, a4, v5, va, 8LL, 0LL);
}
