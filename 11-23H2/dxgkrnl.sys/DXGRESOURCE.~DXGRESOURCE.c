/*
 * XREFs of ??1DXGRESOURCE@@QEAA@XZ
 * Callers:
 *     ??_GDXGRESOURCE@@QEAAPEAXI@Z
 *     ?DestroyResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall DXGRESOURCE::~DXGRESOURCE(DXGRESOURCE *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    operator delete(v2);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGRESOURCE *)((char *)this + 80));
}
