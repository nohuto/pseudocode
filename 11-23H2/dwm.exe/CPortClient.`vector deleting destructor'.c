/*
 * XREFs of ??_ECPortClient@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CPortClient *__fastcall CPortClient::`vector deleting destructor'(CPortClient *this, char a2)
{
  void *v2; // r8
  HANDLE *v4; // rdi

  v2 = (void *)*((_QWORD *)this + 4);
  *(_QWORD *)this = &CPortClient::`vftable';
  v4 = (HANDLE *)((char *)this + 16);
  if ( v2 )
  {
    NtAlpcDeletePortSection(*v4, 0, v2);
  }
  if ( *((_BYTE *)this + 24) && *v4 )
  {
    CloseHandle(*v4);
    *((_BYTE *)this + 24) = 0;
  }
  *v4 = 0LL;
  *((_DWORD *)this + 2) = 0;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
