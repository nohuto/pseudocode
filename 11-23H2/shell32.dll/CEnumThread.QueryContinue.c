/*
 * XREFs of ?QueryContinue@CEnumThread@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCanceled@CEnumLock@@QEAAHXZ
 */

__int64 __fastcall CEnumThread::QueryContinue(CEnumThread *this)
{
  CEnumLock *v1; // rcx
  unsigned int v2; // edx

  v1 = (CEnumLock *)*((_QWORD *)this + 15);
  v2 = -2147418113;
  if ( v1 )
  {
    return CEnumLock::IsCanceled(v1);
  }
  return v2;
}
