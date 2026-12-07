/*
 * XREFs of ?EstimatePersistCount@CSlideshowWorker@@QEAAJXZ
 * Callers:
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 */

__int64 __fastcall CSlideshowWorker::EstimatePersistCount(CSlideshowWorker *this)
{
  volatile signed __int32 *v1; // rax
  unsigned int v2; // ebx
  CFileSource *v3; // rax
  unsigned int **v4; // rax
  unsigned int *v5; // rax
  CFileSource *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  v2 = 0;
  if ( v1 )
  {
    _InterlockedIncrement(v1);
  }
  v3 = (CFileSource *)*((_QWORD *)this + 4);
  v7 = v3;
  if ( v3 )
  {
    v4 = (unsigned int **)*((_QWORD *)v3 + 2);
    if ( v4 )
    {
      v5 = *v4;
      if ( v5 )
      {
        v2 = *v5;
      }
    }
    ++v2;
  }
  SafeRelease<CFileSource>(&v7);
  return v2;
}
