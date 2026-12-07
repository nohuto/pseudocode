/*
 * XREFs of UnpackAffectedThreadList
 * Callers:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 *     zzzReattachThreads
 * Callees:
 *     <none>
 */

__int64 UnpackAffectedThreadList()
{
  _QWORD *v0; // rdi
  _QWORD *v1; // rbx
  void *v2; // rcx
  _QWORD *v3; // rax
  __int64 result; // rax

  v0 = (_QWORD *)(SGDGetUserSessionState() + 16888);
  v1 = (_QWORD *)*v0;
  while ( v1 && v1 != v0 )
  {
    v2 = v1;
    v1 = (_QWORD *)v1[189];
    Win32FreePool(v2);
  }
  v3 = (_QWORD *)(SGDGetUserSessionState() + 16888);
  v3[1] = v3;
  *v3 = v3;
  result = SGDGetUserSessionState();
  *(_DWORD *)(result + 16904) = 0;
  return result;
}
