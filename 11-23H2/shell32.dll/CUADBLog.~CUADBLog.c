/*
 * XREFs of ??1CUADBLog@@MEAA@XZ
 * Callers:
 *     ??_GCUADBLog@@MEAAPEAXI@Z
 * Callees:
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ
 *     ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z
 */

void __fastcall CUADBLog::~CUADBLog(CUADBLog *this)
{
  unsigned int v2; // esi
  HLOCAL *v3; // rbx

  *(_QWORD *)this = &CUADBLog::`vftable';
  v2 = 0;
  v3 = (HLOCAL *)((char *)this + 96);
  do
  {
    if ( *v3 )
    {
      LocalFree(*v3);
      *v3 = 0LL;
      *((_DWORD *)v3 - 2) = 0;
    }
    ++v2;
    v3 += 69;
  }
  while ( v2 < 2 );
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  CUADBLog::SetRoot(this, 0LL, 0);
  if ( *((_QWORD *)this + 149) )
  {
    CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy((struct _DPA **)this + 149);
  }
}
