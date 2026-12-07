/*
 * XREFs of ??1CAce@@QEAA@XZ
 * Callers:
 *     ??_GCAce@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CAce::~CAce(HLOCAL *this)
{
  LocalFree(this[1]);
  LocalFree(this[2]);
  *((_DWORD *)this + 7) &= ~0x80000000;
}
