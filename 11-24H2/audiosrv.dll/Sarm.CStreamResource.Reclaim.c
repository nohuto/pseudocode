/*
 * XREFs of ?Reclaim@CStreamResource@Sarm@@QEAAXXZ
 * Callers:
 *     ??1CStreamResource@Sarm@@QEAA@XZ
 *     ?AddStream@CSpatialAudioResourceManager@Sarm@@AEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@PEAVCEndpointResourcePool@2@@Z
 *     ?RemoveStream@CSpatialAudioResourceManager@Sarm@@AEAAXPEAVCStreamResource@2@@Z
 * Callees:
 *     ?AddToDynamicPool@CEndpointResourcePool@Sarm@@QEAAJI@Z
 *     ?DetachFromPool@CEndpointResourcePool@Sarm@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Sarm::CStreamResource::Reclaim(Sarm::CStreamResource *this, __int64 a2, __int64 a3, __int64 a4)
{
  Sarm::CEndpointResourcePool *v5; // rcx
  _DWORD *v6; // rdi
  __int64 v7; // rcx

  v5 = (Sarm::CEndpointResourcePool *)*((_QWORD *)this + 1);
  v6 = (_DWORD *)((char *)this + 84);
  if ( v5 )
  {
    if ( *((_DWORD *)this + 20) + *v6 )
    {
      Sarm::CEndpointResourcePool::AddToDynamicPool(v5, *((_DWORD *)this + 20) + *v6, a3, a4);
      *(_QWORD *)((char *)this + 76) = 0LL;
      *v6 = 0;
    }
    Sarm::CEndpointResourcePool::DetachFromPool(*((Sarm::CEndpointResourcePool **)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
  v7 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  *((_QWORD *)this + 5) = 0LL;
  *((GUID *)this + 1) = GUID_00000000_0000_0000_0000_000000000000;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *v6 = 0;
  *((_BYTE *)this + 88) = 0;
}
