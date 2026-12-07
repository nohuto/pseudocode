/*
 * XREFs of Xp10ExecuteHuffmanDecode
 * Callers:
 *     RtlDecompressBuffer2Xp10
 * Callees:
 *     Xp10ReadAndDecodeHuffmanTables
 *     Xp10ScatteredCopyFromPrevious
 *     Xp10ScatteredNextBuffer
 *     Xp10ScatteredReadBytes
 */

unsigned __int64 __fastcall Xp10ExecuteHuffmanDecode(unsigned __int16 **a1, __int64 a2, _QWORD *a3)
{
  __int16 *v3; // rax
  __int16 v7; // r9
  char v8; // cl
  int v9; // ecx
  __int64 v10; // r9
  int v11; // esi
  unsigned int v12; // r13d
  int v13; // edi
  unsigned __int64 result; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // edx
  unsigned int v18; // r11d
  __int64 v19; // r15
  unsigned int v20; // edi
  __int64 v21; // rsi
  int Bytes; // eax
  int v23; // ecx
  unsigned int v24; // eax
  __int16 i; // r15
  unsigned int v26; // edi
  int v27; // eax
  int v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned __int64 v31; // rdx
  unsigned int v32; // edi
  unsigned __int64 v33; // rcx
  unsigned int v34; // eax
  int v35; // eax
  int v36; // ecx
  unsigned __int16 v37; // r15
  __int64 v38; // rdx
  unsigned int v39; // edi
  __int64 v40; // r13
  int v41; // eax
  int v42; // ecx
  unsigned int v43; // edx
  __int64 v44; // rax
  __int16 j; // si
  unsigned int v46; // edi
  int v47; // eax
  int v48; // ecx
  unsigned int v49; // edx
  unsigned int v50; // edx
  unsigned int v51; // edi
  unsigned __int64 v52; // r9
  unsigned int v53; // eax
  int v54; // eax
  int v55; // ecx
  __int16 v56; // si
  int v57; // edx
  unsigned int v58; // esi
  unsigned int v59; // edi
  unsigned int v60; // eax
  int v61; // eax
  int v62; // ecx
  int v63; // r10d
  int v64; // esi
  unsigned int v65; // esi
  unsigned int v66; // edx
  unsigned int v67; // eax
  unsigned int v68; // edi
  unsigned int v69; // eax
  unsigned int v70; // r15d
  unsigned int v71; // edi
  unsigned int v72; // eax
  int v73; // eax
  int v74; // ecx
  int v75; // edx
  int v76; // eax
  unsigned int v77; // [rsp+30h] [rbp-20h]
  unsigned int v78; // [rsp+30h] [rbp-20h]
  __int64 v79; // [rsp+40h] [rbp-10h] BYREF
  __int64 v80; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v81; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v82; // [rsp+A8h] [rbp+58h]

  v3 = (__int16 *)*a1;
  v79 = 0LL;
  v80 = 0LL;
  v7 = *v3;
  v8 = *v3;
  v81 = 0;
  v9 = v8 & 0x1F;
  v10 = (unsigned __int8)v7 >> 5;
  LODWORD(v3) = (1 << v9) - v10 - 246;
  _BitScanReverse((unsigned int *)&v11, (unsigned int)v3);
  v12 = 16 * (v9 + 20);
  v13 = (unsigned int)v3 & ((1 << v9) - v10 - 247);
  v82 = v12;
  result = Xp10ReadAndDecodeHuffmanTables((__int64)a1, v12, (__int64)a3, v10, a2, (__int64)(a1 + 587), v77, &v80);
  if ( (result & 0x80000000) == 0LL )
  {
    v17 = v11 + 1;
    if ( !v13 )
    {
      v17 = v11;
    }
    result = Xp10ReadAndDecodeHuffmanTables((__int64)a1, v17 + 232, v15, v16, a2, (__int64)(a1 + 2635), v78, &v79);
    v18 = 0;
    if ( (result & 0x80000000) == 0LL )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          result = *(_QWORD *)a2;
          if ( !*(_QWORD *)a2 )
          {
            return result;
          }
          v19 = v80;
          v20 = 12;
          v81 = v18;
          v21 = v80;
          if ( result < 0xC )
          {
            v20 = *(_DWORD *)a2;
          }
          if ( *(_DWORD *)(a2 + 16) < v20 )
          {
            Bytes = Xp10ScatteredReadBytes(a2 + 24, (char *)&v81, 4);
            v23 = *(_DWORD *)(a2 + 16);
            *(_QWORD *)(a2 + 8) |= (unsigned __int64)v81 << v23;
            v24 = v23 + 8 * Bytes;
            *(_DWORD *)(a2 + 16) = v24;
            if ( v24 < v20 )
            {
              LOBYTE(v20) = v24;
            }
            v18 = 0;
          }
          for ( i = *(_WORD *)(v19 + 2LL * (*(_DWORD *)(a2 + 8) & ((unsigned int)(1LL << v20) - 1)));
                ;
                i = *(_WORD *)(v21 + 2LL * v30) )
          {
            v31 = *(_QWORD *)a2;
            v32 = i & 0xF;
            v81 = v18;
            v33 = v31;
            if ( v31 && (i & 0xF) != 0 )
            {
              if ( (i & 0xFu) > v31 )
              {
                v32 = v31;
              }
              v34 = *(_DWORD *)(a2 + 16);
              if ( v34 < v32 )
              {
                v35 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v81, 4);
                v36 = *(_DWORD *)(a2 + 16);
                v18 = 0;
                *(_QWORD *)(a2 + 8) |= (unsigned __int64)v81 << v36;
                v34 = v36 + 8 * v35;
                *(_DWORD *)(a2 + 16) = v34;
                if ( v34 < v32 )
                {
                  v32 = v34;
                }
              }
              *(_QWORD *)(a2 + 8) >>= v32;
              *(_QWORD *)a2 -= v32;
              v33 = *(_QWORD *)a2;
              *(_DWORD *)(a2 + 16) = v34 - v32;
            }
            if ( i >= 0 )
            {
              break;
            }
            v81 = v18;
            v26 = 6;
            if ( v33 )
            {
              if ( v33 < 6 )
              {
                v26 = *(_DWORD *)a2;
              }
              if ( *(_DWORD *)(a2 + 16) < v26 )
              {
                v27 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v81, 4);
                v28 = *(_DWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) |= (unsigned __int64)v81 << v28;
                v29 = v28 + 8 * v27;
                *(_DWORD *)(a2 + 16) = v29;
                if ( v29 < v26 )
                {
                  LOBYTE(v26) = v28 + 8 * v27;
                }
                v18 = 0;
              }
              v30 = *(_DWORD *)(a2 + 8) & ((1LL << v26) - 1);
            }
            else
            {
              v30 = v18;
            }
            v21 += 2 * (i & 0xFFFFFFFFFFFFFFF0uLL);
          }
          v37 = (unsigned __int16)i >> 4;
          if ( v37 >= 0x100u )
          {
            break;
          }
          while ( *a3 == a3[1] )
          {
            if ( !(unsigned int)Xp10ScatteredNextBuffer(a3) )
            {
              return 3221226050LL;
            }
          }
          *(_BYTE *)(*a3)++ = v37;
        }
        if ( (v37 & 0xF) == 0xF )
        {
          v38 = v79;
          v39 = 12;
          v81 = v18;
          v40 = v79;
          if ( v33 )
          {
            if ( v33 < 0xC )
            {
              v39 = *(_DWORD *)a2;
            }
            if ( *(_DWORD *)(a2 + 16) < v39 )
            {
              v41 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v81, 4);
              v42 = *(_DWORD *)(a2 + 16);
              *(_QWORD *)(a2 + 8) |= (unsigned __int64)v81 << v42;
              v43 = v42 + 8 * v41;
              *(_DWORD *)(a2 + 16) = v43;
              if ( v43 < v39 )
              {
                LOBYTE(v39) = v42 + 8 * v41;
              }
              v38 = v79;
              v18 = 0;
            }
            v33 = *(_QWORD *)a2;
            v44 = *(_DWORD *)(a2 + 8) & ((unsigned int)(1LL << v39) - 1);
          }
          else
          {
            v44 = v18;
          }
          for ( j = *(_WORD *)(v38 + 2 * v44); ; j = *(_WORD *)(v40 + 2LL * v50) )
          {
            v81 = v18;
            v51 = j & 0xF;
            v52 = v33;
            if ( v33 && (j & 0xF) != 0 )
            {
              if ( (j & 0xFu) > v33 )
              {
                v51 = *(_DWORD *)a2;
              }
              v53 = *(_DWORD *)(a2 + 16);
              if ( v53 < v51 )
              {
                v54 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v81, 4);
                v55 = *(_DWORD *)(a2 + 16);
                v18 = 0;
                *(_QWORD *)(a2 + 8) |= (unsigned __int64)v81 << v55;
                v53 = v55 + 8 * v54;
                *(_DWORD *)(a2 + 16) = v53;
                if ( v53 < v51 )
                {
                  v51 = v53;
                }
              }
              *(_QWORD *)a2 -= v51;
              *(_QWORD *)(a2 + 8) >>= v51;
              v52 = *(_QWORD *)a2;
              *(_DWORD *)(a2 + 16) = v53 - v51;
            }
            if ( j >= 0 )
            {
              break;
            }
            v81 = v18;
            v46 = 6;
            if ( v52 )
            {
              if ( v52 < 6 )
              {
                v46 = *(_DWORD *)a2;
              }
              if ( *(_DWORD *)(a2 + 16) < v46 )
              {
                v47 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v81, 4);
                v48 = *(_DWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) |= (unsigned __int64)v81 << v48;
                v49 = v48 + 8 * v47;
                *(_DWORD *)(a2 + 16) = v49;
                if ( v49 < v46 )
                {
                  LOBYTE(v46) = v48 + 8 * v47;
                }
                v18 = 0;
              }
              v50 = *(_DWORD *)(a2 + 8) & ((1LL << v46) - 1);
            }
            else
            {
              v50 = v18;
            }
            v33 = *(_QWORD *)a2;
            v40 += 2 * (j & 0xFFFFFFFFFFFFFFF0uLL);
          }
          v56 = (unsigned __int16)j >> 4;
          v57 = (unsigned __int8)v56;
          if ( (unsigned __int8)v56 <= 0xE8u )
          {
            v64 = ((**a1 >> 5) & 7) + 15;
          }
          else
          {
            v81 = v18;
            v58 = (unsigned __int8)v56 - 232;
            v59 = v57 - 232;
            if ( v52 && v58 )
            {
              if ( v58 > v52 )
              {
                v59 = *(_DWORD *)a2;
              }
              v60 = *(_DWORD *)(a2 + 16);
              if ( v60 < v59 )
              {
                v61 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v81, 4);
                v62 = *(_DWORD *)(a2 + 16);
                v18 = 0;
                *(_QWORD *)(a2 + 8) |= (unsigned __int64)v81 << v62;
                v60 = v62 + 8 * v61;
                *(_DWORD *)(a2 + 16) = v60;
                if ( v60 < v59 )
                {
                  v59 = v60;
                }
              }
              v63 = *(_DWORD *)(a2 + 8) & ((1LL << v59) - 1);
              *(_QWORD *)a2 -= v59;
              *(_QWORD *)(a2 + 8) >>= v59;
              v52 = *(_QWORD *)a2;
              *(_DWORD *)(a2 + 16) = v60 - v59;
            }
            else
            {
              v63 = v18;
              v59 = v18;
            }
            if ( v59 < v58 )
            {
              return 3221226050LL;
            }
            v57 = 1 << v58;
            v64 = v63 + ((**a1 >> 5) & 7) + 246;
          }
          v12 = v82;
          v65 = v57 + v64;
          v66 = v37;
        }
        else
        {
          v52 = v33;
          v66 = v37;
          v65 = (v37 & 0xF) + ((**a1 >> 5) & 7);
        }
        if ( v37 >= 0x140u )
        {
          break;
        }
        v67 = (int)(v66 - 256) / 16;
        v68 = *((_DWORD *)a1 + v67 + 2);
        if ( v67 )
        {
          if ( v67 < 3 )
          {
            if ( v67 >= 2 )
            {
LABEL_101:
              *((_DWORD *)a1 + 4) = *((_DWORD *)a1 + 3);
            }
            v76 = *((_DWORD *)a1 + 2);
            *((_DWORD *)a1 + 2) = v68;
            *((_DWORD *)a1 + 3) = v76;
            goto LABEL_103;
          }
LABEL_100:
          *((_DWORD *)a1 + 5) = *((_DWORD *)a1 + 4);
          goto LABEL_101;
        }
LABEL_103:
        if ( !v68 )
        {
          return 3221226050LL;
        }
        while ( v65 > v68 )
        {
          if ( (unsigned int)Xp10ScatteredCopyFromPrevious(a3, v68, v68) != v68 )
          {
            return 3221226050LL;
          }
          v65 -= v68;
        }
        if ( (unsigned int)Xp10ScatteredCopyFromPrevious(a3, v68, v65) != v65 )
        {
          return 3221226050LL;
        }
        v18 = 0;
      }
      if ( v66 >= v12 )
      {
        return 3221226050LL;
      }
      if ( v37 <= 0x14Fu )
      {
        v68 = 1;
      }
      else
      {
        v81 = v18;
        v69 = (int)(v66 - 320) / 16;
        v70 = v69;
        v71 = v69;
        if ( v52 && v69 )
        {
          if ( v69 > v52 )
          {
            v71 = *(_DWORD *)a2;
          }
          v72 = *(_DWORD *)(a2 + 16);
          if ( v72 < v71 )
          {
            v73 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v81, 4);
            v74 = *(_DWORD *)(a2 + 16);
            *(_QWORD *)(a2 + 8) |= (unsigned __int64)v81 << v74;
            v72 = v74 + 8 * v73;
            *(_DWORD *)(a2 + 16) = v72;
            if ( v72 < v71 )
            {
              v71 = v72;
            }
          }
          v75 = *(_DWORD *)(a2 + 8) & ((1LL << v71) - 1);
          *(_QWORD *)(a2 + 8) >>= v71;
          *(_QWORD *)a2 -= v71;
          *(_DWORD *)(a2 + 16) = v72 - v71;
        }
        else
        {
          v75 = v18;
          v71 = v18;
        }
        if ( v71 < v70 )
        {
          return 3221226050LL;
        }
        v68 = v75 + (1 << v70);
      }
      goto LABEL_100;
    }
  }
  return result;
}
