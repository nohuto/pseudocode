/*
 * XREFs of sub_1C0036DFC @ 0x1C0036DFC
 * Callers:
 *     sub_1C00289F4 @ 0x1C00289F4 (sub_1C00289F4.c)
 * Callees:
 *     sub_1C00024F4 @ 0x1C00024F4 (sub_1C00024F4.c)
 *     sub_1C0010D3C @ 0x1C0010D3C (sub_1C0010D3C.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0036DFC(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // r13
  unsigned int v4; // r12d
  KIRQL v5; // al
  unsigned __int16 v6; // bx
  KIRQL v7; // r15
  unsigned __int16 v8; // si
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v9 = 0LL;
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(v1 + 1096);
  (*(void (__fastcall **)(_QWORD, __int128 *))(v3 + 304))(*(_QWORD *)(v1 + 1088), &v9);
  v4 = v9;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  v6 = 0;
  v7 = v5;
  if ( *(_BYTE *)(v1 + 6004) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v5);
  }
  else
  {
    *(_BYTE *)(v1 + 6004) = 1;
    if ( v4 )
    {
      do
      {
        v8 = v6 + 1;
        (*(void (__fastcall **)(_QWORD, _QWORD))(v3 + 368))(*(_QWORD *)(v1 + 1088), (unsigned __int16)(v6 + 1));
        if ( v6 < 0x10u )
          *(_DWORD *)(v1 + 4LL * v6 + 6008) = 65792;
        ++v6;
      }
      while ( v8 < v4 );
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v7);
    sub_1C00024F4(a1);
    sub_1C0010D3C(a1);
  }
}
