/*
 * XREFs of USBPORTSVC_InvalidateRootHub @ 0x1C00047E0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00084A0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORTSVC_InvalidateRootHub(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // edx
  _DWORD *v7; // rax
  __int64 v8; // r8
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 - 7168;
  v9 = 0LL;
  USBPORT_AssertSig(a1 - 7168);
  v2 = *(_QWORD *)(v1 + 16);
  v3 = *(_QWORD *)(v2 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_DWORD *)v4 = 1330538610;
  }
  (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), &v9);
  v5 = v9;
  if ( (unsigned int)v9 > 0x10 )
    v5 = 16;
  if ( *(_BYTE *)(v1 + 6004) && v5 )
  {
    v7 = (_DWORD *)(v1 + 6008);
    v8 = v5;
    do
    {
      *v7++ |= 0x10000u;
      --v8;
    }
    while ( v8 );
  }
  return USBPORT_Ev_Rh_IntrEp_Invalidate(v2);
}
