/*
 * XREFs of sub_1C0036F38 @ 0x1C0036F38
 * Callers:
 *     sub_1C00289F4 @ 0x1C00289F4 (sub_1C00289F4.c)
 * Callees:
 *     sub_1C0010D3C @ 0x1C0010D3C (sub_1C0010D3C.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0036F38(__int64 a1)
{
  ULONG_PTR v1; // rbx
  unsigned int v3; // edi
  KIRQL v4; // al
  unsigned __int16 v5; // dx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), &v6);
  v3 = v6;
  if ( (unsigned int)v6 > 0x10 )
    v3 = 16;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  v5 = 0;
  if ( *(_BYTE *)(v1 + 6004) )
  {
    *(_BYTE *)(v1 + 6004) = 0;
    if ( v3 )
    {
      do
      {
        if ( v5 < 0x10u )
          *(_DWORD *)(v1 + 4LL * v5 + 6008) = 0x10000;
        ++v5;
      }
      while ( v5 < v3 );
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v4);
    sub_1C0010D3C(a1);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v4);
  }
}
