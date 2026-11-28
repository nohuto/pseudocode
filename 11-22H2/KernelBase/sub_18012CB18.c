/*
 * XREFs of sub_18012CB18 @ 0x18012CB18
 * Callers:
 *     sub_18012CA08 @ 0x18012CA08 (sub_18012CA08.c)
 * Callees:
 *     sub_18012C6CC @ 0x18012C6CC (sub_18012C6CC.c)
 *     sub_18012CA08 @ 0x18012CA08 (sub_18012CA08.c)
 */

__int64 __fastcall sub_18012CB18(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  unsigned int v4; // edx
  BOOL v6; // r8d
  int v7; // eax
  int v8; // ecx
  unsigned int v9; // ecx
  int v10; // ebx
  __int64 *v11; // rdi
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  BOOL v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // ebx
  __int128 v19; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp+8h]
  __int64 v22; // [rsp+70h] [rbp+18h]

  v4 = *(_DWORD *)(a1 + 24);
  v6 = (unsigned __int8)(*(_BYTE *)(a1 + 28) - 2) <= 1u;
  v19 = 0LL;
  v20 = 0LL;
  v7 = sub_18012C6CC((__int64)&v19, v4, v6, a4, 0LL, a2);
  HIDWORD(v21) = 0;
  if ( ((((unsigned __int8)v19 & (unsigned __int8)-(v7 != 0) & 3) << 7) & 0x180) != 0 )
  {
    v8 = 0;
    if ( (_DWORD)v19 == 2 )
      v8 = 64;
  }
  else
  {
    v8 = *(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0;
  }
  v9 = ((_DWORD)v20 != 0 ? 0x400 : 0) | (HIDWORD(v20) != 0 ? 0x800 : 0) | (((unsigned __int8)v19 & (unsigned __int8)-(v7 != 0) & 3) << 7) | v8;
  v10 = v9 | (v9 >> 6) & 1;
  LODWORD(v21) = v10;
  if ( v9 & 1 | ((v9 & 0x40) != 0) )
  {
    v11 = *(__int64 **)(a1 + 32);
    if ( v11 )
    {
      while ( (v10 & 1) != 0 )
      {
        v12 = *v11;
        if ( !*v11 )
          break;
        if ( *(_BYTE *)(v12 + 30) || *(_BYTE *)(v12 + 29) )
        {
          v15 = (v10 & 1) != 0 && *(_BYTE *)(v12 + 31);
          v16 = v10 & 0xFFFFFFFE;
        }
        else
        {
          LODWORD(v22) = **(_DWORD **)v12;
          if ( (v22 & 2) != 0 )
            v13 = **(_DWORD **)v12;
          else
            v13 = sub_18012CA08(*(volatile signed __int32 **)v12, v22, v12);
          v14 = ((unsigned __int8)v10 & v13 & 1) != 0;
          v15 = v10 & 0xFFFFFFFE;
          v16 = v14;
        }
        v10 = v15 | v16;
        LODWORD(v21) = v10;
        ++v11;
      }
    }
  }
  return v21;
}
