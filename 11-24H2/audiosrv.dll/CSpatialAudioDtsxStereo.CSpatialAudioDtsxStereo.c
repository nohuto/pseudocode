/*
 * XREFs of ??0CSpatialAudioDtsxStereo@@QEAA@PEAUHINSTANCE__@@@Z
 * Callers:
 *     ?CreateTopologyList@CSpatialAudioTechnologies@@QEAAJPEAUHINSTANCE__@@@Z
 * Callees:
 *     ??0CSpatialAudioTechHRTF@@QEAA@XZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

CSpatialAudioDtsxStereo *__fastcall CSpatialAudioDtsxStereo::CSpatialAudioDtsxStereo(
        CSpatialAudioDtsxStereo *this,
        HINSTANCE a2)
{
  CSpatialAudioTechHRTF::CSpatialAudioTechHRTF(this);
  *(_QWORD *)this = &CSpatialAudioDtsxStereo::`vftable';
  *((_OWORD *)this + 1) = DTSX_TWOSPEAKER_SPATIAL_ENCODER;
  if ( LoadStringW(a2, 0x195u, (LPWSTR)this + 16, 128) <= 0 )
  {
    StringCchCopyW((char *)this + 32, 128LL, (char *)L"DTS Virtual:X for speakers");
  }
  if ( LoadStringW(a2, 0x1B4u, (LPWSTR)this + 144, 256) <= 0 )
  {
    StringCchCopyW((char *)this + 288, 256LL, (char *)L"ms-windows-store://pdp/?productid=9PJ0NKL8MCSJ");
  }
  return this;
}
