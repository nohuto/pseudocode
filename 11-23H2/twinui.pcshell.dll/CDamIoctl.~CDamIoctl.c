/*
 * XREFs of ??1CDamIoctl@@QEAA@XZ
 * Callers:
 *     ??1CImmersiveMode@@MEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall CDamIoctl::~CDamIoctl(HANDLE *this)
{
  if ( *this != (HANDLE)-1LL )
  {
    CloseHandle(*this);
    *this = (HANDLE)-1LL;
  }
}
