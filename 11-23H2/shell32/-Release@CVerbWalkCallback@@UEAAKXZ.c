/*
 * XREFs of ?Release@CVerbWalkCallback@@UEAAKXZ @ 0x1800E58C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVerbWalkCallback::Release(CVerbWalkCallback *this)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)this + 2);
}
