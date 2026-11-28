/*
 * XREFs of sub_180042954 @ 0x180042954
 * Callers:
 *     sub_1800428C4 @ 0x1800428C4 (sub_1800428C4.c)
 * Callees:
 *     sub_1800BC0B8 @ 0x1800BC0B8 (sub_1800BC0B8.c)
 *     sub_1800BC10C @ 0x1800BC10C (sub_1800BC10C.c)
 *     sub_1800BC188 @ 0x1800BC188 (sub_1800BC188.c)
 *     sub_1800BC1D4 @ 0x1800BC1D4 (sub_1800BC1D4.c)
 *     sub_1800BC234 @ 0x1800BC234 (sub_1800BC234.c)
 */

__int64 __fastcall sub_180042954(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 (__fastcall *v17)(); // [rsp+38h] [rbp+18h] BYREF

  v3 = a1;
  if ( (_DWORD)a1 )
  {
    v17 = (__int64 (__fastcall *)())&unk_180383D78;
    sub_1800BC10C(a1, a2, a3, &v17);
    v17 = (__int64 (__fastcall *)())&unk_180383D78;
    sub_1800BC0B8(v3, v11, v12, &v17);
    sub_1800BC188(v3);
    v17 = (__int64 (__fastcall *)())&unk_180383D78;
    sub_1800BC234(v3, v13, v14, &v17);
    v17 = sub_1800E3050;
    return sub_1800BC1D4(v3, v15, v16, &v17);
  }
  else
  {
    v17 = sub_1800E3050;
    sub_1800BC1D4(a1, a2, a3, &v17);
    v17 = (__int64 (__fastcall *)())&unk_180383D78;
    sub_1800BC234(0LL, v4, v5, &v17);
    sub_1800BC188(0LL);
    v17 = (__int64 (__fastcall *)())&unk_180383D78;
    sub_1800BC0B8(0LL, v6, v7, &v17);
    v17 = (__int64 (__fastcall *)())&unk_180383D78;
    return sub_1800BC10C(0LL, v8, v9, &v17);
  }
}
