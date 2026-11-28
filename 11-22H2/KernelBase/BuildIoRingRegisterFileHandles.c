/*
 * XREFs of BuildIoRingRegisterFileHandles @ 0x18013CB80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18013B874 @ 0x18013B874 (sub_18013B874.c)
 *     sub_18013BE90 @ 0x18013BE90 (sub_18013BE90.c)
 *     sub_18013C620 @ 0x18013C620 (sub_18013C620.c)
 */

__int64 __fastcall BuildIoRingRegisterFileHandles(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  int v9; // edx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v8 = sub_18013C620(a1);
  if ( v8 >= 0 )
  {
    if ( sub_18013BE90(a1, 2u) )
    {
      v14[0] = 0LL;
      v11 = sub_18013B874(v10, v14);
      v8 = v11;
      if ( v11 >= 0 )
      {
        v12 = v14[0];
        *(_DWORD *)(a1 + 88) = a2;
        *(_DWORD *)(v12 + 4) = 0;
        *(_DWORD *)v12 = 2;
        *(_QWORD *)(v12 + 8) = a4;
        *(_DWORD *)(v12 + 28) = a2;
        *(_QWORD *)(v12 + 32) = a3;
        return 0LL;
      }
      sub_180013598((int)retaddr, 207, (int)"mincore\\ioringlib\\src\\um_ioring.cpp", v11);
      v9 = 274;
    }
    else
    {
      v8 = -2147467231;
      v9 = 271;
    }
  }
  else
  {
    v9 = 268;
  }
  sub_180013598((int)retaddr, v9, (int)"mincore\\ioringlib\\src\\ioring.cpp", v8);
  return (unsigned int)v8;
}
