/*
 * XREFs of ?OnConnected@CShellExecute@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::OnConnected(CShellExecute *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 25);
  if ( v1 )
  {
    SetEvent(v1);
  }
  return 0LL;
}
