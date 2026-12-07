/*
 * XREFs of ?Release@CAdapter@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCAdapter@@IEAAPEAXI@Z
 */

__int64 __fastcall CAdapter::Release(CAdapter *this, __int64 a2, __int64 a3)
{
  unsigned __int32 v3; // ebx

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 25);
  if ( !v3 && this )
  {
    CAdapter::`scalar deleting destructor'(this, a2, a3);
  }
  return v3;
}
