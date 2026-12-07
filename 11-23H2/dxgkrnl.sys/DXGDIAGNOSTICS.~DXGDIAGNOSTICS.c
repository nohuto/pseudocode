/*
 * XREFs of ??1DXGDIAGNOSTICS@@QEAA@XZ
 * Callers:
 *     ??_GDXGDIAGNOSTICS@@QEAAPEAXI@Z
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 */

void __fastcall DXGDIAGNOSTICS::~DXGDIAGNOSTICS(DXGDIAGNOSTICS *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGDIAGNOSTICS *)((char *)this + 64));
}
