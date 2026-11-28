/*
 * XREFs of sub_18016E01C @ 0x18016E01C
 * Callers:
 *     sub_180074D60 @ 0x180074D60 (sub_180074D60.c)
 *     sub_18016DA28 @ 0x18016DA28 (sub_18016DA28.c)
 *     sub_18016E0F0 @ 0x18016E0F0 (sub_18016E0F0.c)
 *     sub_18016E394 @ 0x18016E394 (sub_18016E394.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18016E01C(__int64 a1, __int64 a2)
{
  _QWORD **v3; // rsi
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rcx

  v3 = (_QWORD **)(a2 + 40);
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 == v3 )
      break;
    if ( (_QWORD **)v5[1] != v3 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
      __fastfail(3u);
    *v3 = v6;
    v6[1] = v3;
    v7 = v5[3];
    if ( v7 )
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 40))(v7, *(_QWORD *)(a1 + 48));
    (*(void (__fastcall **)(_QWORD *, _QWORD))(a1 + 40))(v5, *(_QWORD *)(a1 + 48));
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40))(*(_QWORD *)(a2 + 16), *(_QWORD *)(a1 + 48));
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 40))(a2, *(_QWORD *)(a1 + 48));
}
