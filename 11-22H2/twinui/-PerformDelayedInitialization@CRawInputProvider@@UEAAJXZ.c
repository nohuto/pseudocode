/*
 * XREFs of ?PerformDelayedInitialization@CRawInputProvider@@UEAAJXZ @ 0x180092070
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CRawInputProvider::PerformDelayedInitialization(CRawInputProvider *this)
{
  unsigned int v1; // edi
  __int64 v3; // rax

  v1 = 0;
  v3 = SHCreateWorkerWindowW(CRawInputProvider::s_WndProc, -3LL, 0LL);
  *((_QWORD *)this + 20) = v3;
  if ( !v3 )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
