/*
 * XREFs of BuildIoRingWriteFile @ 0x18013CC70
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

__int64 __fastcall BuildIoRingWriteFile(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  int v12; // edi
  int v13; // edx
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int128 v17; // xmm0
  __int64 v18; // rbx
  __int128 v19; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]

  v12 = sub_18013C620(a1);
  if ( v12 < 0 )
  {
    v13 = 325;
LABEL_3:
    sub_180013598((int)retaddr, v13, (int)"mincore\\ioringlib\\src\\ioring.cpp", v12);
    return (unsigned int)v12;
  }
  if ( sub_18013BE90(a1, 5u) )
  {
    v12 = sub_18013C300(v15, a8);
    if ( v12 < 0 )
    {
      v13 = 329;
      goto LABEL_3;
    }
    v19 = *a2;
    result = sub_18013C298(a1, &v19);
    if ( (int)result >= 0 )
    {
      v19 = *a3;
      result = sub_18013C20C(a1, (__int64)&v19, a4);
      if ( (int)result >= 0 )
      {
        if ( (a6 & 0xFFFFFFFE) != 0 )
        {
          return 2147942487LL;
        }
        else
        {
          *(_QWORD *)&v19 = 0LL;
          result = sub_18013B874(a1, &v19);
          if ( (int)result >= 0 )
          {
            v16 = v19;
            v17 = *a2;
            *(_DWORD *)v19 = 5;
            v18 = v16 + 16;
            *(_QWORD *)(v16 + 8) = a7;
            *(_DWORD *)(v16 + 4) = a8;
            v19 = v17;
            sub_18013C5F0(&v19, (_DWORD *)(v16 + 24), (_DWORD *)(v16 + 16));
            v19 = *a3;
            sub_18013C5BC((__int64)&v19, (_QWORD *)(v18 + 16), (_DWORD *)v18);
            *(_QWORD *)(v18 + 24) = a5;
            result = 0LL;
            *(_DWORD *)(v18 + 32) = a4;
          }
        }
      }
    }
  }
  else
  {
    sub_180013598((int)retaddr, 328, (int)"mincore\\ioringlib\\src\\ioring.cpp", -2147467231);
    return 2147500065LL;
  }
  return result;
}
