/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x180100F00
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180100CC0 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     SHAlloc @ 0x1800D96A0 (SHAlloc.c)
 *     _ByteSwapWORDArray @ 0x18010116C (_ByteSwapWORDArray.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x180101198 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x180101398 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x180101628 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 */

__int64 __fastcall CTTFProps::_CacheNameStrings(CTTFProps *this, __int64 a2, unsigned __int16 a3)
{
  int NameTable; // esi
  char *v6; // rbp
  __int64 v7; // r10
  int v8; // r8d
  unsigned __int16 v9; // r13
  __int16 v10; // r14
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  char *v18; // rcx
  unsigned __int64 v19; // rax
  int v20; // edx
  unsigned __int16 v21; // ax
  char *v22; // rbx
  unsigned __int16 v23; // r12
  unsigned __int16 v24; // si
  void *v25; // rax
  int v26; // eax
  void *v27; // rcx
  __int64 v28; // rax
  unsigned __int16 v30[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v31; // [rsp+34h] [rbp-34h] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v32; // [rsp+38h] [rbp-30h] BYREF

  NameTable = CTTFProps::_GetNameTable(this, &v32, v30, &v31);
  if ( NameTable >= 0 )
  {
    v6 = (char *)v32 + 6;
    if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v32 + 6, 0xCu) )
    {
      v8 = v7 + 1;
      v9 = v7;
      v10 = HIBYTE(a3) | ((unsigned __int8)a3 << 8);
      LODWORD(v32) = v7;
      do
      {
        if ( v9 >= v30[0] )
        {
          NameTable = v7;
          LOBYTE(NameTable) = (int)v32 <= 0;
          return (unsigned int)NameTable;
        }
        if ( *(_WORD *)v6 == 768 && *((_WORD *)v6 + 2) == v10 )
        {
          v11 = HIBYTE(*((unsigned __int16 *)v6 + 3)) | ((unsigned __int8)v6[6] << 8);
          if ( v11 )
          {
            v12 = v11 - 4;
            if ( v12 )
            {
              v13 = v12 - 1;
              if ( v13 )
              {
                v14 = v13 - 2;
                if ( v14 )
                {
                  v15 = v14 - 1;
                  if ( v15 )
                  {
                    v16 = v15 - 1;
                    if ( v16 )
                    {
                      v17 = v16 - 1;
                      if ( v17 )
                      {
                        if ( v17 != 3 )
                          goto LABEL_15;
                        v22 = (char *)this + 120;
                      }
                      else
                      {
                        v22 = (char *)this + 112;
                      }
                    }
                    else
                    {
                      v22 = (char *)this + 96;
                    }
                  }
                  else
                  {
                    v22 = (char *)this + 104;
                  }
                }
                else
                {
                  v22 = (char *)this + 144;
                }
              }
              else
              {
                v22 = (char *)this + 136;
              }
            }
            else
            {
              v22 = (char *)this + 80;
            }
          }
          else
          {
            v22 = (char *)this + 88;
          }
          if ( !v22 || *(_QWORD *)v22 != v7 )
            goto LABEL_15;
          v23 = ((unsigned __int8)v6[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v6 + 4)) >> 1);
          v24 = HIBYTE(*((_WORD *)v6 + 5)) | ((unsigned __int8)*((_WORD *)v6 + 5) << 8);
          v25 = SHAlloc(2LL * ((unsigned int)v23 + 1));
          v7 = 0LL;
          *(_QWORD *)v22 = v25;
          if ( v25 )
          {
            v26 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 15), v31 + v24, 2 * v23, v25);
            v27 = *(void **)v22;
            NameTable = v26;
            if ( v26 >= 0 )
            {
              ByteSwapWORDArray(v27, v23);
              v28 = *(_QWORD *)v22;
              v8 = v7 + 1;
              LODWORD(v32) = v7 + 1 + (_DWORD)v32;
              *(_WORD *)(v28 + 2LL * v23) = v7;
              goto LABEL_15;
            }
            CoTaskMemFree(v27);
            v7 = 0LL;
            *(_QWORD *)v22 = 0LL;
          }
          else
          {
            NameTable = -2147024882;
          }
          v8 = 1;
        }
LABEL_15:
        v18 = v6 + 12;
        if ( (unsigned __int64)(v6 + 12) < *((_QWORD *)this + 3)
          || (v19 = (unsigned __int64)&v18[-*((_QWORD *)this + 3)], v19 + 12 < v19)
          || v19 + 12 > *((unsigned int *)this + 8) )
        {
          NameTable = -2147467259;
          v20 = v7;
        }
        else
        {
          v20 = v8;
        }
        v21 = v8 + v9;
        if ( !v20 )
        {
          v18 = v6;
          v21 = v9;
        }
        v6 = v18;
        v9 = v21;
      }
      while ( NameTable >= 0 );
    }
  }
  return (unsigned int)NameTable;
}
