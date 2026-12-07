/*
 * XREFs of ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z
 * Callees:
 *     ?SHHasTimeoutElapsed@@YAHKK@Z
 */

__int64 __fastcall CEnumTask::_ShouldPostBatch(CEnumTask *this, int a2, int a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // ecx

  v3 = 0;
  if ( a3 )
  {
    if ( SHHasTimeoutElapsed(a2, *((_DWORD *)this + 38)) )
    {
      v5 = *((_DWORD *)this + 38);
      v3 = 1;
      if ( v5 < 0x7D0 )
      {
        v6 = v5 + 100;
        if ( v6 > 0x7D0 )
        {
          v6 = 2000;
        }
        *((_DWORD *)this + 38) = v6;
      }
    }
  }
  return v3;
}
