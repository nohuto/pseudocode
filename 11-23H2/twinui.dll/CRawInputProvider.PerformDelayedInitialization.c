/*
 * XREFs of ?PerformDelayedInitialization@CRawInputProvider@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CRawInputProvider::PerformDelayedInitialization(CRawInputProvider *this)
{
  unsigned int v1; // edi
  __int64 v3; // rax

  v1 = 0;
  v3 = SHCreateWorkerWindowW((__int64)CRawInputProvider::s_WndProc, -3LL, 0LL, 0LL, 0LL, (__int64)this - 24);
  *((_QWORD *)this + 20) = v3;
  if ( !v3 )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v1;
}
