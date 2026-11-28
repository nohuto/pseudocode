/*
 * XREFs of ??1CHandleStream@@AEAA@XZ @ 0x180547E80
 * Callers:
 *     ?Release@CHandleStream@@UEAAKXZ @ 0x18054CC40 (-Release@CHandleStream@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CHandleStream::~CHandleStream(CHandleStream *this)
{
  void *v2; // rcx
  char *v3; // rcx

  *(_QWORD *)this = &CHandleStream::`vftable';
  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    *((_QWORD *)this + 6) = 0LL;
    CloseHandle(v2);
  }
  v3 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
}
