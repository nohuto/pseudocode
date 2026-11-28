/*
 * XREFs of sub_1800EA3DC @ 0x1800EA3DC
 * Callers:
 *     sub_1800ECDEC @ 0x1800ECDEC (sub_1800ECDEC.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E6030 @ 0x1800E6030 (sub_1800E6030.c)
 *     sub_1800E88C8 @ 0x1800E88C8 (sub_1800E88C8.c)
 *     sub_1800EA864 @ 0x1800EA864 (sub_1800EA864.c)
 *     sub_1800EACFC @ 0x1800EACFC (sub_1800EACFC.c)
 *     sub_1800EAF10 @ 0x1800EAF10 (sub_1800EAF10.c)
 *     sub_1800EF2B8 @ 0x1800EF2B8 (sub_1800EF2B8.c)
 *     j_AppXFreeMemory_0 @ 0x1801749A0 (j_AppXFreeMemory_0.c)
 */

__int64 __fastcall sub_1800EA3DC(_BYTE *a1, __int64 a2, int a3)
{
  int v6; // edi
  PVOID v7; // rbx
  HANDLE v8; // rax
  _QWORD *v9; // rax
  PVOID v10; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int64 v13[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v14[3]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE *v15; // [rsp+50h] [rbp-B8h]
  _BYTE *v16; // [rsp+58h] [rbp-B0h]
  int v17; // [rsp+60h] [rbp-A8h]
  int v18; // [rsp+68h] [rbp-A0h]
  int v19; // [rsp+6Ch] [rbp-9Ch]
  int v20; // [rsp+70h] [rbp-98h]
  char v21; // [rsp+74h] [rbp-94h]
  _BYTE v22[24]; // [rsp+78h] [rbp-90h] BYREF
  PVOID v23; // [rsp+90h] [rbp-78h]
  PVOID P; // [rsp+98h] [rbp-70h]
  __int64 v25; // [rsp+158h] [rbp+50h] BYREF
  char v26; // [rsp+160h] [rbp+58h]
  int v27; // [rsp+161h] [rbp+59h] BYREF
  char v28; // [rsp+165h] [rbp+5Dh]
  char v29; // [rsp+166h] [rbp+5Eh] BYREF
  char v30; // [rsp+961h] [rbp+859h] BYREF
  int *v31; // [rsp+968h] [rbp+860h]
  char *v32; // [rsp+970h] [rbp+868h]
  char *v33; // [rsp+978h] [rbp+870h]

  v25 = 0LL;
  v31 = &v27;
  v26 = 0;
  v33 = &v30;
  v27 = -2143256512;
  v32 = &v29;
  v28 = 0;
  sub_1800EA864(v22, &v25);
  LODWORD(v14[0]) = 0;
  v13[0] = 0LL;
  v14[1] = v22;
  v14[2] = a1;
  v15 = a1;
  v16 = a1;
  LOBYTE(v17) = 0;
  if ( sub_1800E6030(a1, v13) )
  {
    v15 = a1 + 5;
    v16 = &a1[v13[0]];
  }
  else
  {
    LOBYTE(v17) = 1;
  }
  v19 = 0;
  v20 = 0;
  v18 = a3;
  v21 = 0;
  v6 = sub_1800EF2B8(v14);
  if ( v6 >= 0 )
  {
    v9 = sub_1800E88C8(v13, (__int64)v31 + 5, -1LL);
    sub_1800EAF10(a2, v9);
    sub_1800EACFC(v13);
    v10 = P;
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v10);
    v6 = 0;
  }
  else
  {
    v7 = P;
    v8 = GetProcessHeap();
    RtlFreeHeap(v8, 0, v7);
  }
  j_AppXFreeMemory_0(v23);
  sub_1800EACFC(&v25);
  return (unsigned int)v6;
}
