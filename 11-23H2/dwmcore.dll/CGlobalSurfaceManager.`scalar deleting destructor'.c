/*
 * XREFs of ??_GCGlobalSurfaceManager@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECGlobalSurfaceManager@@OBA@EAAPEAXI@Z
 *     ??_ECGlobalSurfaceManager@@OJI@EAAPEAXI@Z
 * Callees:
 *     ??1CGlobalSurfaceManager@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CGlobalSurfaceManager *__fastcall CGlobalSurfaceManager::`scalar deleting destructor'(
        CGlobalSurfaceManager *this,
        char a2)
{
  CGlobalSurfaceManager::~CGlobalSurfaceManager(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
