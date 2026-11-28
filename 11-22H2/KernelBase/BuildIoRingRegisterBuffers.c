/*
 * XREFs of BuildIoRingRegisterBuffers @ 0x18013CAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18013B8D8 @ 0x18013B8D8 (sub_18013B8D8.c)
 *     sub_18013BE90 @ 0x18013BE90 (sub_18013BE90.c)
 *     sub_18013C620 @ 0x18013C620 (sub_18013C620.c)
 */

__int64 __fastcall BuildIoRingRegisterBuffers(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbp
  int v8; // ebx
  int v9; // edx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a2;
  v8 = sub_18013C620(a1);
  if ( v8 < 0 )
  {
    v9 = 292;
LABEL_3:
    sub_180013598((int)retaddr, v9, (int)"mincore\\ioringlib\\src\\ioring.cpp", v8);
    return (unsigned int)v8;
  }
  if ( !sub_18013BE90(a1, 3u) )
  {
    v8 = -2147467231;
    v9 = 295;
    goto LABEL_3;
  }
  v13 = 0LL;
  *(_QWORD *)&v14 = a3;
  *((_QWORD *)&v14 + 1) = v5;
  v8 = sub_18013B8D8(v11, &v14, &v13);
  if ( v8 < 0 )
  {
    v9 = 298;
    goto LABEL_3;
  }
  v12 = v13;
  *(_DWORD *)(v13 + 4) = 0;
  *(_DWORD *)v12 = 3;
  *(_QWORD *)(v12 + 8) = a4;
  *(_QWORD *)(v12 + 32) = a3;
  *(_DWORD *)(v12 + 28) = v5;
  return 0LL;
}
