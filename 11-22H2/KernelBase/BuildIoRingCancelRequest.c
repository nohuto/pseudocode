/*
 * XREFs of BuildIoRingCancelRequest @ 0x18013C690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18013B874 @ 0x18013B874 (sub_18013B874.c)
 *     sub_18013BE90 @ 0x18013BE90 (sub_18013BE90.c)
 *     sub_18013C298 @ 0x18013C298 (sub_18013C298.c)
 *     sub_18013C5F0 @ 0x18013C5F0 (sub_18013C5F0.c)
 *     sub_18013C620 @ 0x18013C620 (sub_18013C620.c)
 */

__int64 __fastcall BuildIoRingCancelRequest(__int64 a1, __int128 *a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  int v9; // edx
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // rbx
  __int128 v15; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v8 = sub_18013C620(a1);
  if ( v8 < 0 )
  {
    v9 = 210;
LABEL_3:
    sub_180013598((int)retaddr, v9, (int)"mincore\\ioringlib\\src\\ioring.cpp", v8);
    return (unsigned int)v8;
  }
  if ( !sub_18013BE90(a1, 4u) )
  {
    v8 = -2147467231;
    v9 = 213;
    goto LABEL_3;
  }
  v15 = *a2;
  v8 = sub_18013C298(v11, &v15);
  if ( v8 < 0 )
  {
    v9 = 214;
    goto LABEL_3;
  }
  *(_QWORD *)&v15 = 0LL;
  v8 = sub_18013B874(a1, &v15);
  if ( v8 < 0 )
  {
    v9 = 218;
    goto LABEL_3;
  }
  v12 = v15;
  v13 = *a2;
  *(_DWORD *)(v15 + 4) = 0;
  v14 = v12 + 16;
  *(_DWORD *)v12 = 4;
  *(_QWORD *)(v12 + 8) = a4;
  v15 = v13;
  sub_18013C5F0(&v15, (_DWORD *)(v12 + 24), (_DWORD *)(v12 + 16));
  result = 0LL;
  *(_QWORD *)(v14 + 16) = a3;
  return result;
}
