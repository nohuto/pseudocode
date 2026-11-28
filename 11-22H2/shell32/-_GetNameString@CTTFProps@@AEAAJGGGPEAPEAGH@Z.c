/*
 * XREFs of ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1804CBDE8
 * Callers:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1804CC0A0 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 * Callees:
 *     SHAlloc @ 0x18004E660 (SHAlloc.c)
 *     _ByteSwapWORDArray @ 0x1804CB8D0 (_ByteSwapWORDArray.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1804CBFBC (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1804CCEB0 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 */

__int64 __fastcall CTTFProps::_GetNameString(
        CTTFProps *this,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 **a5,
        int a6)
{
  int NameTable; // ebx
  unsigned __int16 v10; // cx
  __int16 v11; // r13
  unsigned __int16 v12; // r14
  unsigned __int16 v13; // bp
  char *v14; // rsi
  bool v15; // zf
  unsigned __int16 v16; // r12
  unsigned __int16 v17; // bx
  unsigned __int16 *v18; // rax
  int v19; // eax
  _WORD *v20; // rcx
  unsigned __int16 v22; // [rsp+30h] [rbp-48h]
  unsigned __int16 v23; // [rsp+34h] [rbp-44h] BYREF
  unsigned __int16 v24; // [rsp+38h] [rbp-40h] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v25; // [rsp+40h] [rbp-38h] BYREF
  CTTFProps *v26; // [rsp+48h] [rbp-30h]

  *a5 = 0LL;
  v26 = this;
  NameTable = CTTFProps::_GetNameTable(this, &v25, &v23, &v24);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v10 = HIBYTE(a3) | ((unsigned __int8)a3 << 8);
  v11 = HIBYTE(a2) | ((unsigned __int8)a2 << 8);
  v12 = 0;
  v13 = HIBYTE(a4) | ((unsigned __int8)a4 << 8);
  v22 = v10;
  v14 = (char *)v25 + 6;
  while ( v12 < v23 )
  {
    if ( *a5 )
      goto LABEL_18;
    if ( a6 )
    {
      v15 = *((_WORD *)v14 + 3) == v13;
LABEL_10:
      if ( v15 )
      {
        v16 = ((unsigned __int8)v14[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v14 + 4)) >> 1);
        v17 = HIBYTE(*((_WORD *)v14 + 5)) | ((unsigned __int8)*((_WORD *)v14 + 5) << 8);
        v18 = (unsigned __int16 *)SHAlloc(2LL * ((unsigned int)v16 + 1));
        *a5 = v18;
        if ( v18 )
        {
          v19 = CTTFProps::_TTFGetTableData(v26, *((_DWORD *)v26 + 15), v24 + v17, 2 * v16, v18);
          v20 = *a5;
          NameTable = v19;
          if ( v19 < 0 )
          {
            CoTaskMemFree(v20);
            *a5 = 0LL;
          }
          else
          {
            ByteSwapWORDArray(v20, v16);
            (*a5)[v16] = 0;
          }
        }
        else
        {
          NameTable = -2147024882;
        }
        v10 = v22;
      }
      goto LABEL_17;
    }
    if ( *((_WORD *)v14 + 3) == v13 && *(_WORD *)v14 == v11 )
    {
      v15 = *((_WORD *)v14 + 2) == v10;
      goto LABEL_10;
    }
LABEL_17:
    v14 += 12;
    ++v12;
    if ( NameTable < 0 )
    {
LABEL_18:
      if ( NameTable < 0 )
        return (unsigned int)NameTable;
      break;
    }
  }
  if ( !*a5 )
    return 1;
  return (unsigned int)NameTable;
}
