/*
 * XREFs of ?DuplicateCompletionEvent@CCallWithTimeoutParams@@QEAAJPEAX@Z @ 0x1805A40B8
 * Callers:
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1801D601E (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 */

__int64 __fastcall CCallWithTimeoutParams::DuplicateCompletionEvent(CCallWithTimeoutParams *this, void *a2)
{
  HANDLE CurrentProcess; // rdi
  HANDLE v5; // rax
  HANDLE *v6; // r9
  unsigned int v7; // ebx

  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  v6 = (HANDLE *)((char *)this + 16);
  v7 = 0;
  if ( !DuplicateHandle(v5, a2, CurrentProcess, v6, 0, 0, 2u) )
    return (unsigned int)ResultFromKnownLastError();
  return v7;
}
