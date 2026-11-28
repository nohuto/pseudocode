/*
 * XREFs of ?GetTopViewName@CTopViewDescription@@UEAAJPEAPEAG@Z @ 0x180294E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetTopViewName(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v2; // rdi
  RTL_SRWLOCK *v3; // rbx

  *a2 = 0LL;
  v2 = this + 4;
  v3 = this;
  AcquireSRWLockShared(this + 4);
  LODWORD(v3) = SHStrDupW((LPCWSTR)&v3[79].Ptr + 2, a2);
  ReleaseSRWLockShared(v2);
  return (unsigned int)v3;
}
