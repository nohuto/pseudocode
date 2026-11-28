/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1804CB8FC
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1804CB4D0 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     SHAlloc @ 0x18004E660 (SHAlloc.c)
 *     _ByteSwapWORDArray @ 0x1804CB8D0 (_ByteSwapWORDArray.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1804CBFBC (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1804CC140 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1804CCEB0 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 */

__int64 __fastcall CTTFProps::_CacheNameStrings(CTTFProps *this, __int64 a2, unsigned __int16 a3)
{
  int NameTable; // esi
  char *v6; // rbp
  unsigned __int16 v7; // dx
  int v8; // r13d
  __int16 v9; // r14
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  char *v17; // rbx
  unsigned __int16 v18; // r12
  unsigned __int16 v19; // si
  void *v20; // rax
  int v21; // eax
  _WORD *v22; // rcx
  char *v23; // rbx
  int IsValidAddress; // eax
  unsigned __int16 v25; // cx
  unsigned __int16 v27; // [rsp+30h] [rbp-48h]
  unsigned __int16 v28; // [rsp+34h] [rbp-44h] BYREF
  unsigned __int16 v29; // [rsp+38h] [rbp-40h] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v30; // [rsp+40h] [rbp-38h] BYREF

  NameTable = CTTFProps::_GetNameTable(this, &v30, &v28, &v29);
  if ( NameTable >= 0 )
  {
    v6 = (char *)v30 + 6;
    if ( CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v30 + 6, 0xCu) )
    {
      v7 = 0;
      v8 = 0;
      v9 = HIBYTE(a3) | ((unsigned __int8)a3 << 8);
      v27 = 0;
      do
      {
        if ( v7 >= v28 )
          return v8 <= 0;
        if ( *(_WORD *)v6 == 768 && *((_WORD *)v6 + 2) == v9 )
        {
          v10 = HIBYTE(*((unsigned __int16 *)v6 + 3)) | ((unsigned __int8)v6[6] << 8);
          if ( !v10 )
          {
            v17 = (char *)this + 88;
            goto LABEL_23;
          }
          v11 = v10 - 4;
          if ( !v11 )
          {
            v17 = (char *)this + 80;
            goto LABEL_23;
          }
          v12 = v11 - 1;
          if ( !v12 )
          {
            v17 = (char *)this + 136;
            goto LABEL_23;
          }
          v13 = v12 - 2;
          if ( !v13 )
          {
            v17 = (char *)this + 144;
            goto LABEL_23;
          }
          v14 = v13 - 1;
          if ( !v14 )
          {
            v17 = (char *)this + 104;
            goto LABEL_23;
          }
          v15 = v14 - 1;
          if ( !v15 )
          {
            v17 = (char *)this + 96;
            goto LABEL_23;
          }
          v16 = v15 - 1;
          if ( !v16 )
          {
            v17 = (char *)this + 112;
            goto LABEL_23;
          }
          if ( v16 == 3 )
          {
            v17 = (char *)this + 120;
LABEL_23:
            if ( v17 && !*(_QWORD *)v17 )
            {
              v18 = ((unsigned __int8)v6[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v6 + 4)) >> 1);
              v19 = HIBYTE(*((_WORD *)v6 + 5)) | ((unsigned __int8)*((_WORD *)v6 + 5) << 8);
              v20 = SHAlloc(2LL * ((unsigned int)v18 + 1));
              *(_QWORD *)v17 = v20;
              if ( v20 )
              {
                v21 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 15), v29 + v19, 2 * v18, v20);
                v22 = *(_WORD **)v17;
                NameTable = v21;
                if ( v21 < 0 )
                {
                  CoTaskMemFree(v22);
                  *(_QWORD *)v17 = 0LL;
                }
                else
                {
                  ByteSwapWORDArray(v22, v18);
                  ++v8;
                  *(_WORD *)(*(_QWORD *)v17 + 2LL * v18) = 0;
                }
              }
              else
              {
                NameTable = -2147024882;
              }
            }
          }
        }
        v23 = v6 + 12;
        IsValidAddress = CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v6 + 12, 0xCu);
        if ( !IsValidAddress )
        {
          NameTable = -2147467259;
          v23 = v6;
        }
        v6 = v23;
        v25 = v27 + 1;
        if ( !IsValidAddress )
          v25 = v27;
        v27 = v25;
        v7 = v25;
      }
      while ( NameTable >= 0 );
    }
  }
  return (unsigned int)NameTable;
}
