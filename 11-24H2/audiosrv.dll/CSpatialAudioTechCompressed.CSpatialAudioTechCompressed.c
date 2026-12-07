/*
 * XREFs of ??0CSpatialAudioTechCompressed@@QEAA@XZ
 * Callers:
 *     ??0CSpatialAudioDolbyAtmosMAT@@QEAA@PEAUHINSTANCE__@@@Z
 *     ??0CSpatialAudioDtsxHdmi@@QEAA@PEAUHINSTANCE__@@@Z
 * Callees:
 *     ??0CSpatialAudioTech@@QEAA@XZ
 */

CSpatialAudioTechCompressed *__fastcall CSpatialAudioTechCompressed::CSpatialAudioTechCompressed(
        CSpatialAudioTechCompressed *this)
{
  CSpatialAudioTech::CSpatialAudioTech(this);
  *(_QWORD *)this = &CSpatialAudioTechCompressed::`vftable';
  return this;
}
