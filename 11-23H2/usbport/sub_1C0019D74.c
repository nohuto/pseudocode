/*
 * XREFs of sub_1C0019D74 @ 0x1C0019D74
 * Callers:
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C00174F4 @ 0x1C00174F4 (sub_1C00174F4.c)
 *     sub_1C0017AA8 @ 0x1C0017AA8 (sub_1C0017AA8.c)
 *     sub_1C00373AC @ 0x1C00373AC (sub_1C00373AC.c)
 *     sub_1C00397A4 @ 0x1C00397A4 (sub_1C00397A4.c)
 *     sub_1C003A910 @ 0x1C003A910 (sub_1C003A910.c)
 *     sub_1C003FD5C @ 0x1C003FD5C (sub_1C003FD5C.c)
 *     sub_1C003FF24 @ 0x1C003FF24 (sub_1C003FF24.c)
 *     sub_1C0040BB0 @ 0x1C0040BB0 (sub_1C0040BB0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0011F04 @ 0x1C0011F04 (sub_1C0011F04.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C00126A8 @ 0x1C00126A8 (sub_1C00126A8.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 *     sub_1C0013CB4 @ 0x1C0013CB4 (sub_1C0013CB4.c)
 *     sub_1C0016E08 @ 0x1C0016E08 (sub_1C0016E08.c)
 */

void __fastcall sub_1C0019D74(int *a1, _QWORD *a2, ULONG_PTR a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG_PTR v13; // rcx
  ULONG_PTR v14; // rsi
  KIRQL v15; // al

  sub_1C00117B0((ULONG_PTR)a1, *a1, 0x48766544u);
  sub_1C00117B0(a3, *(_DWORD *)a3, 0x48706950u);
  v6 = a2[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 1230007395;
    *(_QWORD *)(v7 + 8) = a3;
  }
  if ( (*(_DWORD *)(a3 + 12) & 1) == 0 )
  {
    v8 = (_QWORD *)(a3 + 32);
    v9 = *(_QWORD *)(a3 + 32);
    if ( *(_QWORD *)(v9 + 8) != a3 + 32 || (v10 = *(_QWORD **)(a3 + 40), (_QWORD *)*v10 != v8) )
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    *v8 = 0LL;
    *(_QWORD *)(a3 + 40) = 0LL;
    _InterlockedOr((volatile signed __int32 *)(a3 + 12), 1u);
    v11 = a2[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)v12 = 1466984816;
      *(_QWORD *)(v12 + 8) = a3;
    }
    if ( (*(_DWORD *)(a3 + 12) & 2) != 0 || (v13 = *(_QWORD *)(a3 + 24), v13 == 235802126) )
    {
      _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFD);
    }
    else
    {
      v14 = sub_1C00117CC(v13);
      sub_1C00117B0(v14, *(_DWORD *)(v14 + 16), 0x50456368u);
      v15 = sub_1C00137A0((__int64)a2, 0LL);
      *(_DWORD *)(v14 + 32) |= 0x400u;
      sub_1C00123F0((__int64)a2, v15);
      if ( (unsigned int)sub_1C0011F04((__int64)a2, v14) )
        sub_1C0013CB4(a2, v14);
      sub_1C00126A8((__int64)a2, *(_QWORD *)(a3 + 24));
      *(_QWORD *)(a3 + 24) = 0LL;
      sub_1C0016E08(a1, (__int64)a2, v14);
    }
  }
}
