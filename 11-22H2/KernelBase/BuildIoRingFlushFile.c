/*
 * XREFs of BuildIoRingFlushFile @ 0x18013C7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18013B874 @ 0x18013B874 (sub_18013B874.c)
 *     sub_18013BE90 @ 0x18013BE90 (sub_18013BE90.c)
 *     sub_18013C298 @ 0x18013C298 (sub_18013C298.c)
 *     sub_18013C300 @ 0x18013C300 (sub_18013C300.c)
 *     sub_18013C5F0 @ 0x18013C5F0 (sub_18013C5F0.c)
 *     sub_18013C620 @ 0x18013C620 (sub_18013C620.c)
 */

__int64 __fastcall BuildIoRingFlushFile(__int64 a1, _OWORD *a2, int a3, __int64 a4, int a5)
{
  int v9; // edi
  int v10; // edx
  __int64 result; // rax
  __int64 v12; // rcx
  int v13; // ebx
  int v14; // ebx
  int v15; // edi
  __int64 v16; // rax
  __int128 v17; // xmm0
  _DWORD *v18; // rbx
  _OWORD v19[2]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v9 = sub_18013C620(a1);
  if ( v9 < 0 )
  {
    v10 = 359;
LABEL_3:
    sub_180013598((int)retaddr, v10, (int)"mincore\\ioringlib\\src\\ioring.cpp", v9);
    return (unsigned int)v9;
  }
  if ( !sub_18013BE90(a1, 5u) )
  {
    sub_180013598((int)retaddr, 362, (int)"mincore\\ioringlib\\src\\ioring.cpp", -2147467231);
    return 2147500065LL;
  }
  v9 = sub_18013C300(v12, a5);
  if ( v9 < 0 )
  {
    v10 = 363;
    goto LABEL_3;
  }
  v19[0] = *a2;
  result = sub_18013C298(a1, v19);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      v13 = a3 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 != 1 )
            return 2147942487LL;
          v15 = 2;
        }
        else
        {
          v15 = 4;
        }
      }
      else
      {
        v15 = 1;
      }
    }
    else
    {
      v15 = 0;
    }
    *(_QWORD *)&v19[0] = 0LL;
    result = sub_18013B874(a1, v19);
    if ( (int)result >= 0 )
    {
      v16 = *(_QWORD *)&v19[0];
      v17 = *a2;
      v18 = (_DWORD *)(*(_QWORD *)&v19[0] + 16LL);
      **(_DWORD **)&v19[0] = 6;
      *(_QWORD *)(v16 + 8) = a4;
      *(_DWORD *)(v16 + 4) = a5;
      v19[0] = v17;
      sub_18013C5F0(v19, v18 + 2, v18);
      result = 0LL;
      v18[1] = v15;
    }
  }
  return result;
}
