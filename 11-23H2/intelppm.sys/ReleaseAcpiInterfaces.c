/*
 * XREFs of ReleaseAcpiInterfaces
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ReleaseAcpiInterfaces(_QWORD *a1)
{
  void (__fastcall *v1)(_QWORD, _QWORD); // rax
  void (__fastcall *v3)(_QWORD); // rax

  v1 = (void (__fastcall *)(_QWORD, _QWORD))a1[22];
  if ( v1 )
  {
    v1(a1[1], AcpiNotifyCallback);
  }
  v3 = (void (__fastcall *)(_QWORD))a1[15];
  if ( v3 )
  {
    v3(a1[13]);
  }
  return 0LL;
}
