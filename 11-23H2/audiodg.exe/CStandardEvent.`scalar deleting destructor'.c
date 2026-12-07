/*
 * XREFs of ??_GCStandardEvent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 */

CStandardEvent *__fastcall CStandardEvent::`scalar deleting destructor'(CStandardEvent *this, void *a2)
{
  char v3; // di
  wil::details *v4; // rcx

  v3 = (char)a2;
  v4 = (wil::details *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    wil::details::CloseHandle(v4, a2);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (v3 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
