/*
 * XREFs of sub_1801791D0 @ 0x1801791D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18014BC5C @ 0x18014BC5C (sub_18014BC5C.c)
 */

PRTL_ACTIVATION_CONTEXT_STACK_FRAME __fastcall sub_1801791D0(_QWORD *P, NTSTATUS *a2)
{
  ULONG v4; // r14d
  unsigned int v5; // ebx
  void *v6; // r15
  void (__fastcall *v7)(_QWORD, _QWORD, NTSTATUS *); // r12
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+20h] [rbp-68h] BYREF

  Frame.Size = 72LL;
  Frame.Format = 1;
  memset(&Frame.Frame, 0, 56);
  if ( (*a2 & 0xC0000000) == 0xC0000000 )
  {
    v4 = RtlNtStatusToDosError(*a2);
    v5 = 0;
  }
  else
  {
    v4 = 0;
    v5 = a2[2];
  }
  v6 = (void *)P[3];
  v7 = (void (__fastcall *)(_QWORD, _QWORD, NTSTATUS *))P[1];
  if ( (*(_BYTE *)P & 1) == 0 )
    sub_18014BC5C(P);
  RtlActivateActivationContextUnsafeFast(&Frame, v6);
  v7(v4, v5, a2);
  return RtlDeactivateActivationContextUnsafeFast(&Frame);
}
