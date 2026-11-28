/*
 * XREFs of sub_1C0026A40 @ 0x1C0026A40
 * Callers:
 *     sub_1C001702C @ 0x1C001702C (sub_1C001702C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0026A40(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v4; // r9d
  unsigned int (__fastcall *v5)(_QWORD, __int64, _QWORD, _QWORD, _QWORD); // r10

  v3 = a1[137];
  v4 = 6;
  if ( *(_DWORD *)(v3 + 32) >= 0x12Cu )
  {
    v5 = *(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(v3 + 760);
    if ( v5 )
      return v5(a1[136], a2 + 712, a1[658], *(_QWORD *)(a2 + 496), *(_QWORD *)(a3 + 88));
  }
  return v4;
}
