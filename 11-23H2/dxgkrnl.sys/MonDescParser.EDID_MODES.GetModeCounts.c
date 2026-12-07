/*
 * XREFs of ?GetModeCounts@EDID_MODES@MonDescParser@@QEAAJPEAG00PEAPEBU__EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS@@00@Z
 * Callers:
 *     ?ObtainSupportedModes@EDID_MODES@MonDescParser@@QEAAJPEAG0PEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     ?ChangeCEABlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAAXPEAT_EDID_V1_BLOCK@@@Z
 *     ?DenseOnesBitCount@MonDescParser@@YAEE@Z
 *     ?GetBlockType@EDID_PARSER@MonDescParser@@QEBA?AW4EDID_V1_BLOCK_TYPE@2@I@Z
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 *     ?GetDetTimParser@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NHAEAVEDID_PARSER_DETAILED_TIMING@2@@Z
 *     ?Is18ByteDetTim@EDID_PARSER@MonDescParser@@QEBA_NH@Z
 *     ?Is18ByteDispDesc@EDID_PARSER@MonDescParser@@QEBA_NH@Z
 *     ?IsUnused@EDID_PARSER_STANDARD_TIMING@MonDescParser@@QEBA_NXZ
 */

__int64 __fastcall MonDescParser::EDID_MODES::GetModeCounts(
        MonDescParser ***this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        const struct __EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS **a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  MonDescParser **v7; // rbx
  MonDescParser **v12; // r10
  const struct __EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS **v13; // r14
  MonDescParser *v14; // r12
  MonDescParser *v15; // rcx
  MonDescParser *v16; // rcx
  unsigned __int8 v17; // al
  unsigned __int8 v18; // r11
  __int16 v19; // r10
  __int64 v20; // r11
  __int64 v21; // r10
  MonDescParser *v22; // r9
  unsigned __int16 i; // dx
  unsigned int *v24; // r8
  __int64 v25; // rcx
  unsigned int v26; // eax
  __int16 v27; // dx
  unsigned __int16 v28; // r9
  unsigned __int16 v29; // r9
  __int16 v30; // r10
  unsigned __int16 v31; // r11
  const struct __EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS *v32; // r8
  unsigned __int16 j; // cx
  __int16 v34; // dx
  int k; // r10d
  char v36; // al
  unsigned __int8 v37; // r9
  int v38; // r10d
  _WORD *v39; // r11
  unsigned __int8 v40; // dl
  unsigned __int16 *v41; // rdi
  unsigned int v42; // esi
  int v44; // ecx
  MonDescParser **v45; // rdx
  char m; // r10
  unsigned __int8 v47; // r10
  unsigned int v48; // r14d
  unsigned int v49; // ebx
  char *v50; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v51; // [rsp+28h] [rbp-8h] BYREF
  __int16 v52; // [rsp+60h] [rbp+30h]

  v7 = *this;
  v12 = *this;
  if ( *this == &(*this)[(_QWORD)(*this)[10]] )
  {
    v12 = 0LL;
  }
  v13 = a5;
  v14 = *v12;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a2 )
  {
    v15 = *v7;
    LOBYTE(v15) = *(_WORD *)((char *)*v7 + 35);
    v52 = *(_WORD *)((char *)*v7 + 35);
    MonDescParser::DenseOnesBitCount(v15);
    LOBYTE(v16) = HIBYTE(v52);
    v17 = MonDescParser::DenseOnesBitCount(v16);
    *a2 = (v18 >> 7) + v17 + v19;
  }
  v20 = 4LL;
  v21 = 1LL;
  if ( a3 )
  {
    v22 = *v7;
    *a3 = 0;
    for ( i = 0; i < 8u; i = v21 + v27 )
    {
      v24 = &v51;
      v50 = (char *)v22 + 2 * i + 38;
      v25 = 0LL;
      do
      {
        v26 = *((unsigned __int8 *)v22 + v25 + 18);
        v25 += v21;
        *v24 = v26;
        v24 = (unsigned int *)((char *)v24 + v20);
      }
      while ( v25 < 2 );
      if ( MonDescParser::EDID_PARSER_STANDARD_TIMING::IsUnused((MonDescParser::EDID_PARSER_STANDARD_TIMING *)&v50) )
      {
        break;
      }
      *a3 += v21;
    }
    v13 = a5;
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  v28 = 0;
  while ( !MonDescParser::EDID_PARSER::Is18ByteDispDesc((MonDescParser::EDID_PARSER *)v7, v28)
       || *((_BYTE *)*v7 + 18 * v29 + 57) != 0xFA )
  {
    v28 = v30 + v29;
    if ( v28 >= v31 )
    {
      goto LABEL_26;
    }
  }
  v32 = (MonDescParser *)((char *)v14 + 18 * v29 + 59);
  if ( a4 )
  {
    for ( j = 0; j < 6u; j += v30 )
    {
      v34 = *((_WORD *)v32 + j);
      if ( v34 == 257 )
      {
        break;
      }
      if ( !v34 )
      {
        break;
      }
      *a4 += v30;
    }
  }
  if ( v13 )
  {
    *v13 = v32;
  }
LABEL_26:
  if ( a6 )
  {
    for ( k = 0; k < 4; k = v38 + 1 )
    {
      v36 = MonDescParser::EDID_PARSER::Is18ByteDetTim((MonDescParser::EDID_PARSER *)v7, k);
      v40 = v37 + 1;
      if ( !v36 )
      {
        v40 = v37;
      }
    }
    *v39 = v40;
  }
  v41 = a7;
  if ( a7 )
  {
    v42 = 0;
    *a7 = 0;
    if ( *((_DWORD *)v7 + 20) )
    {
      do
      {
        if ( (unsigned int)MonDescParser::EDID_PARSER::GetBlockType((MonDescParser::EDID_PARSER *)v7, v42) == 2 )
        {
          v44 = 0;
          v45 = &v7[(_QWORD)v7[10]];
          if ( v7 == v45 )
          {
LABEL_42:
            v7 = 0LL;
          }
          else
          {
            while ( v44 != v42 )
            {
              ++v44;
              if ( ++v7 == v45 )
              {
                goto LABEL_42;
              }
            }
          }
          MonDescParser::EDID_PARSER_CEA_861_EXT::ChangeCEABlock((MonDescParser::EDID_PARSER_CEA_861_EXT *)&v50, *v7);
          for ( m = 0;
                MonDescParser::EDID_PARSER_CEA_861_EXT::GetDetTimParser(
                  (MonDescParser::EDID_PARSER_CEA_861_EXT *)&v50,
                  m,
                  (struct MonDescParser::EDID_PARSER_DETAILED_TIMING *)&a5);
                m = v47 + 1 )
          {
            ;
          }
          v48 = v51;
          v49 = 0;
          *v41 += v47;
          if ( v48 )
          {
            do
            {
              a5 = 0LL;
              if ( MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(
                     (MonDescParser::EDID_PARSER_CEA_861_EXT *)&v50,
                     v49,
                     (struct _EDID_V1_CEA_861_DATA_HEADER **)&a5)
                && (*(_BYTE *)a5 & 0xE0) == 0x40 )
              {
                *v41 += *(_BYTE *)a5 & 0x1F;
              }
              ++v49;
            }
            while ( v49 < v48 );
          }
        }
        v7 = *this;
        ++v42;
      }
      while ( v42 < *((_DWORD *)*this + 20) );
    }
  }
  return 0LL;
}
