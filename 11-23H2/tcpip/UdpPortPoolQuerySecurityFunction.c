/*
 * XREFs of UdpPortPoolQuerySecurityFunction @ 0x1C00D2150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpPortPoolQuerySecurityFunction(__int64 a1)
{
  struct _KSEMAPHORE *v1; // rdi
  __int64 v3; // rbx

  v1 = (struct _KSEMAPHORE *)(a1 + 208);
  KeWaitForSingleObject((PVOID)(a1 + 208), Executive, 0, 0, 0LL);
  if ( (*(_DWORD *)(a1 - 92) & 0x200) != 0 )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = *(_QWORD *)(a1 - 56);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
  }
  KeReleaseSemaphore(v1, 0, 1, 0);
  return v3;
}
