/*
 * XREFs of PoVolumeDevice
 * Callers:
 *     IoCreateDevice
 *     IoVerifyVolume
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     PopGetDope
 */

void __fastcall PoVolumeDevice(__int64 a1)
{
  __int64 Dope; // rbx
  _QWORD *v2; // rax
  _QWORD *v3; // rcx

  Dope = PopGetDope(a1);
  if ( Dope )
  {
    ExAcquireFastMutex(&PopVolumeLock);
    v2 = (_QWORD *)(Dope + 72);
    if ( !*(_QWORD *)(Dope + 72) )
    {
      v3 = qword_140C3D9A8;
      if ( *(__int64 **)qword_140C3D9A8 != &PopVolumeDevices )
      {
        __fastfail(3u);
      }
      *v2 = &PopVolumeDevices;
      *(_QWORD *)(Dope + 80) = v3;
      *v3 = v2;
      qword_140C3D9A8 = (PVOID)(Dope + 72);
    }
    ExReleaseFastMutex(&PopVolumeLock);
  }
}
