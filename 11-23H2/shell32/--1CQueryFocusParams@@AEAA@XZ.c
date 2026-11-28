/*
 * XREFs of ??1CQueryFocusParams@@AEAA@XZ @ 0x1804895B8
 * Callers:
 *     ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x18048979C (--_GCQueryFocusParams@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CQueryFocusParams::~CQueryFocusParams(CQueryFocusParams *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CQueryFocusParams::`vftable';
  v1 = (void *)*((_QWORD *)this + 3);
  if ( v1 )
    CloseHandle(v1);
}
