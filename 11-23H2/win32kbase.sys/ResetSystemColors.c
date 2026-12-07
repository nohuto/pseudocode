/*
 * XREFs of ?ResetSystemColors@@YAXXZ
 * Callers:
 *     xxxResetDisplayDevice
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     __security_check_cookie
 *     memmove
 *     xxxSetSysColors
 */

void ResetSystemColors(void)
{
  unsigned int v0; // ebx
  __int64 v1; // rax
  __int64 v2; // rcx
  _BYTE v3[16]; // [rsp+30h] [rbp-128h] BYREF
  tagPALETTEENTRY v4[32]; // [rsp+40h] [rbp-118h] BYREF
  unsigned int v5[32]; // [rsp+C0h] [rbp-98h] BYREF

  v0 = 0;
  memmove(v4, (char *)gpsi + 4444, 0x7CuLL);
  v1 = 0LL;
  do
  {
    v5[v1++] = v0++;
  }
  while ( v0 < 0x1F );
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v3);
  xxxSetSysColors(v2, v0, v5, v4, 6);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v3);
}
