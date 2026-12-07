/*
 * XREFs of RtlpScanEnvironment
 * Callers:
 *     RtlQueryEnvironmentVariable
 * Callees:
 *     memmove
 *     RtlpCreateAndInsertEnvironmentHashTableEntry
 */

__int64 __fastcall RtlpScanEnvironment(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        int a7)
{
  unsigned __int16 *v7; // rbp
  __int64 v8; // rdi
  unsigned __int16 *v12; // rbx
  unsigned int v13; // r15d
  unsigned __int16 *v14; // r11
  unsigned __int16 *v15; // r10
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  unsigned __int16 v18; // ax
  int v19; // esi
  unsigned __int16 *i; // rdi
  unsigned __int16 *v21; // r8
  _BYTE *v22; // rdi
  __int64 v23; // r8
  int inserted; // eax
  unsigned __int64 v26; // rbx
  size_t v27; // rbx
  __int64 v28; // [rsp+60h] [rbp+8h]

  v7 = &a2[a3];
  v8 = qword_180184808;
  v28 = qword_180184808;
  v12 = a1;
  if ( !*a1 )
  {
LABEL_21:
    if ( a7 )
    {
      qword_180187B78 = (__int64)v12;
      byte_180187B70 = 1;
    }
    return 3221225728LL;
  }
  v13 = 0;
  while ( 1 )
  {
    v14 = v12;
    v15 = a2;
    if ( a2 >= v7 )
    {
LABEL_9:
      if ( v15 == v7 && *v12 == 61 )
      {
        v19 = 1;
        goto LABEL_15;
      }
    }
    else
    {
      while ( 1 )
      {
        v16 = *v12;
        if ( !(_WORD)v16 )
        {
          break;
        }
        if ( (unsigned int)v16 >= 0x61 )
        {
          if ( (unsigned int)v16 > 0x7A )
          {
            if ( v8 && (unsigned __int16)v16 >= 0xC0u )
            {
              LOWORD(v16) = *(_WORD *)(v8
                                     + 2
                                     * ((v16 & 0xF)
                                      + *(unsigned __int16 *)(v8
                                                            + 2LL
                                                            * (((unsigned __int8)v16 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v8 + 2 * (v16 >> 8))))))
                          + v16;
            }
          }
          else
          {
            LOWORD(v16) = v16 - 32;
          }
        }
        v17 = *v15;
        if ( (unsigned int)v17 >= 0x61 )
        {
          if ( (unsigned int)v17 > 0x7A )
          {
            if ( v8 && (unsigned __int16)v17 >= 0xC0u )
            {
              LOWORD(v17) = *(_WORD *)(v8
                                     + 2
                                     * ((v17 & 0xF)
                                      + *(unsigned __int16 *)(v8
                                                            + 2LL
                                                            * (((unsigned __int8)v17 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v8 + 2 * (v17 >> 8))))))
                          + v17;
            }
          }
          else
          {
            LOWORD(v17) = v17 - 32;
          }
        }
        if ( (_WORD)v16 == (_WORD)v17 )
        {
          ++v12;
          if ( ++v15 < v7 )
          {
            continue;
          }
        }
        goto LABEL_9;
      }
    }
    v18 = *v12;
    v19 = 0;
    if ( *v12 )
    {
      break;
    }
LABEL_20:
    if ( !*++v12 )
    {
      goto LABEL_21;
    }
  }
  while ( v18 != 61 || v12 == v14 )
  {
    v18 = v12[1];
    ++v12;
    if ( !v18 )
    {
      goto LABEL_20;
    }
  }
LABEL_15:
  for ( i = v12; *v12; ++v12 )
  {
    ;
  }
  v21 = i;
  v22 = i + 1;
  v23 = v21 - v14;
  if ( a7 && qword_180187B78 < (unsigned __int64)v12 )
  {
    inserted = RtlpCreateAndInsertEnvironmentHashTableEntry(
                 (__int64)&RtlpEnvironmentHashTable,
                 v14,
                 v23,
                 (__int64)v22,
                 ((char *)v12 - v22) >> 1);
    if ( inserted < 0 )
    {
      if ( inserted != -1073741771 )
      {
        a7 = 0;
      }
    }
    else
    {
      qword_180187B78 = (__int64)v12;
    }
  }
  if ( !v19 )
  {
    v8 = v28;
    goto LABEL_20;
  }
  v26 = ((char *)v12 - v22) >> 1;
  if ( a4 )
  {
    if ( v26 < a5 )
    {
      *a6 = v26;
      v27 = v26;
      memmove(a4, v22, v27 * 2);
      a4[v27] = 0;
      return v13;
    }
    if ( a5 )
    {
      *a4 = 0;
    }
  }
  v13 = -1073741789;
  *a6 = v26 + 1;
  return v13;
}
