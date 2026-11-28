/*
 * XREFs of sub_1C0039340 @ 0x1C0039340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0011C70 @ 0x1C0011C70 (sub_1C0011C70.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 */

__int64 __fastcall sub_1C0039340(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-40h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  int v13[4]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v14; // [rsp+98h] [rbp+28h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+30h] BYREF

  v15 = a3;
  v14 = a2;
  v13[0] = 0;
  sub_1C00117B0((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  v9 = a6;
  sub_1C00117B0(a6, *(_DWORD *)(a6 + 16), 0x50456368u);
  sub_1C0011C70(a1, a4, v9, &stru_1C00443D0, a7, (__int64)&v14, v11, (__int64)&v15, v12, v15, 40);
  HIDWORD(BugCheckParameter2) = *(unsigned __int16 *)(v9 + 426);
  LODWORD(BugCheckParameter2) = 258;
  sub_1C0010F20(a4, a1, (unsigned __int8 *)&BugCheckParameter2, 0LL, 0, 0LL, v13);
  return sub_1C00139F0(v15, v13[0]);
}
