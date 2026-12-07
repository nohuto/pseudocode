/*
 * XREFs of ?SetPointerActivationPolicy@FrameWrapper@@UEAAJW4_POINTER_ACTIVATION_POLICY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall FrameWrapper::SetPointerActivationPolicy(__int64 a1, unsigned int a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16), &v4);
  if ( a2 <= 1 )
  {
    SHSetWindowBits(v4, 4294967276LL);
  }
  return 0LL;
}
