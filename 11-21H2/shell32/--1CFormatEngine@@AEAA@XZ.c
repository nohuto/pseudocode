/*
 * XREFs of ??1CFormatEngine@@AEAA@XZ @ 0x180264BD0
 * Callers:
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x180267CB0 (-Release@CFormatEngine@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFormatEngine::~CFormatEngine(CFormatEngine *this)
{
  HMODULE v2; // rcx
  unsigned int v3; // edi
  HMODULE v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  *(_QWORD *)this = &CFormatEngine::`vftable';
  v2 = (HMODULE)*((_QWORD *)this + 3);
  v3 = 0;
  if ( v2 )
    FreeLibrary(v2);
  v4 = (HMODULE)*((_QWORD *)this + 11);
  if ( v4 )
    FreeLibrary(v4);
  v5 = (void *)*((_QWORD *)this + 85);
  if ( v5 )
    CloseHandle(v5);
  v6 = (void *)*((_QWORD *)this + 106);
  if ( v6 )
  {
    if ( *((_DWORD *)this + 214) )
    {
      do
        CoTaskMemFree(*(LPVOID *)(208LL * v3++ + *((_QWORD *)this + 106) + 200));
      while ( v3 < *((_DWORD *)this + 214) );
      v6 = (void *)*((_QWORD *)this + 106);
    }
    CoTaskMemFree(v6);
  }
}
