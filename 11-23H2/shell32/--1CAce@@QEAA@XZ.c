/*
 * XREFs of ??1CAce@@QEAA@XZ @ 0x1802EFF48
 * Callers:
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x1802EFF84 (--_GCAce@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAce::~CAce(HLOCAL *this)
{
  LocalFree(this[1]);
  LocalFree(this[2]);
  *((_DWORD *)this + 7) &= ~0x80000000;
}
