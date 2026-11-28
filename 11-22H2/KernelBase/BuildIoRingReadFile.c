/*
 * XREFs of BuildIoRingReadFile @ 0x18013C900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18013B874 @ 0x18013B874 (sub_18013B874.c)
 *     sub_18013BE90 @ 0x18013BE90 (sub_18013BE90.c)
 *     sub_18013C20C @ 0x18013C20C (sub_18013C20C.c)
 *     sub_18013C298 @ 0x18013C298 (sub_18013C298.c)
 *     sub_18013C300 @ 0x18013C300 (sub_18013C300.c)
 *     sub_18013C5BC @ 0x18013C5BC (sub_18013C5BC.c)
 *     sub_18013C5F0 @ 0x18013C5F0 (sub_18013C5F0.c)
 *     sub_18013C620 @ 0x18013C620 (sub_18013C620.c)
 */

__int64 __fastcall BuildIoRingReadFile(__int64 a1, __int128 *a2, __int128 *a3, int a4, __int64 a5, __int64 a6, int a7)
{
  int v11; // edi
  int v12; // edx
  __int64 result; // rax
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // edx
  __int64 v17; // rcx
  __int128 v18; // xmm0
  __int64 v19; // rbx
  __int128 v20; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]

  v11 = sub_18013C620(a1);
  if ( v11 < 0 )
  {
    v12 = 238;
LABEL_3:
    sub_180013598((int)retaddr, v12, (int)"mincore\\ioringlib\\src\\ioring.cpp", v11);
    return (unsigned int)v11;
  }
  if ( !sub_18013BE90(a1, 1u) )
  {
    v15 = -2147467231;
    v16 = 241;
LABEL_6:
    sub_180013598((int)retaddr, v16, (int)"mincore\\ioringlib\\src\\ioring.cpp", v15);
    return (unsigned int)v15;
  }
  v11 = sub_18013C300(v14, a7);
  if ( v11 < 0 )
  {
    v12 = 242;
    goto LABEL_3;
  }
  v20 = *a2;
  v11 = sub_18013C298(a1, &v20);
  if ( v11 < 0 )
  {
    v12 = 243;
    goto LABEL_3;
  }
  v20 = *a3;
  v11 = sub_18013C20C(a1, (__int64)&v20, a4);
  if ( v11 < 0 )
  {
    v12 = 244;
    goto LABEL_3;
  }
  *(_QWORD *)&v20 = 0LL;
  v15 = sub_18013B874(a1, &v20);
  if ( v15 < 0 )
  {
    v16 = 248;
    goto LABEL_6;
  }
  v17 = v20;
  v18 = *a2;
  *(_DWORD *)(v20 + 4) = a7;
  v19 = v17 + 16;
  *(_DWORD *)v17 = 1;
  *(_QWORD *)(v17 + 8) = a6;
  v20 = v18;
  sub_18013C5F0(&v20, (_DWORD *)(v17 + 24), (_DWORD *)(v17 + 16));
  v20 = *a3;
  sub_18013C5BC((__int64)&v20, (_QWORD *)(v19 + 16), (_DWORD *)v19);
  *(_QWORD *)(v19 + 24) = a5;
  result = 0LL;
  *(_DWORD *)(v19 + 32) = a4;
  return result;
}
