/*
 * XREFs of ?Release@CRtwqAsyncCallback@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CRtwqAsyncCallback::Release(CRtwqAsyncCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
  {
    operator delete(this);
  }
  return v1;
}
