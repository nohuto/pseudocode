/*
 * XREFs of sub_180152FD8 @ 0x180152FD8
 * Callers:
 *     sub_1801532D0 @ 0x1801532D0 (sub_1801532D0.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180018474 @ 0x180018474 (sub_180018474.c)
 *     sub_180152E68 @ 0x180152E68 (sub_180152E68.c)
 */

char __fastcall sub_180152FD8(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h] BYREF
  __int64 v11[3]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v12; // [rsp+90h] [rbp+18h] BYREF
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  v4 = sub_180018474(a1, (void (__cdecl *)())sub_180152530);
  if ( *(_DWORD *)v4[1] > 5u && sub_18000AE20(v4[1], 0x400000000000LL) )
  {
    v13 = ***(_QWORD ***)(a1 + 8);
    v7 = **(_QWORD **)a1;
    v9 = *(_QWORD *)(v7 + 24);
    v10 = *(_QWORD *)(v7 + 16);
    LODWORD(v12) = *(_DWORD *)(a2 + 8);
    v11[0] = 0x1000000LL;
    sub_180152E68(
      v6,
      (unsigned __int8 *)dword_180344E60,
      v5,
      v6,
      (__int64)v11,
      (__int64)&v12,
      (const WCHAR **)&v10,
      (const WCHAR **)&v9,
      (__int64)&v13);
  }
  return 0;
}
