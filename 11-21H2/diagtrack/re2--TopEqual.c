/*
 * XREFs of re2::TopEqual @ 0x18028BBCC
 * Callers:
 *     ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x18028AE0C (-Equal@Regexp@re2@@CA_NPEAV12@0@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::TopEqual(const void **a1, __int64 a2)
{
  const void **v2; // rdi
  unsigned __int8 v3; // al
  __int16 v5; // ax
  __int64 v7; // rcx
  char v8; // bl
  bool v9; // zf
  const void **v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  LogMessage *v14; // rax
  __int64 v15; // rax
  _BYTE v16[248]; // [rsp+20h] [rbp-F8h] BYREF

  v2 = a1;
  v3 = *(_BYTE *)a1;
  if ( *(_BYTE *)a1 != *(_BYTE *)a2 )
    return 0;
  if ( v3 > 0xAu )
  {
    if ( v3 == 11 )
    {
      if ( *((_DWORD *)a1 + 6) != *(_DWORD *)(a2 + 24) )
        return 0;
      return a1[4] == *(const void **)(a2 + 32);
    }
    else
    {
      if ( v3 <= 0x12u )
        return 1;
      if ( v3 == 19 )
      {
        v5 = *((_WORD *)a1 + 1) >> 13;
        LOWORD(a1) = *(_WORD *)(a2 + 2) >> 13;
        return ((unsigned __int8)a1 ^ ~(_BYTE)v5) & 1;
      }
      if ( v3 != 20 )
      {
        if ( v3 == 21 )
          return *((_DWORD *)a1 + 6) == *(_DWORD *)(a2 + 24);
LABEL_36:
        v14 = LogMessage::LogMessage((LogMessage *)v16, "OSS\\re2\\2020-11-01\\src\\re2\\regexp.cc", 0x198u);
        v15 = std::operator<<<std::char_traits<char>>((__int64)v14 + 8, (__int64)"Unexpected op in Regexp::Equal: ");
        std::ostream::operator<<(v15, *(unsigned __int8 *)v2);
        LogMessage::~LogMessage((LogMessage *)v16);
        return 0;
      }
      v11 = (const void **)a1[3];
      v12 = *(_QWORD *)(a2 + 24);
      if ( *((_DWORD *)v11 + 1) != *(_DWORD *)(v12 + 4) )
        return 0;
      v13 = *((int *)v11 + 4);
      if ( (_DWORD)v13 != *(_DWORD *)(v12 + 16) )
        return 0;
      return memcmp_0(v11[1], *(const void **)(v12 + 8), 8 * v13) == 0;
    }
  }
  if ( v3 == 10 )
  {
    if ( ((*(_BYTE *)(a2 + 2) ^ *((_BYTE *)a1 + 2)) & 0x40) != 0 || *((_DWORD *)a1 + 7) != *(_DWORD *)(a2 + 28) )
      return 0;
    return *((_DWORD *)a1 + 6) == *(_DWORD *)(a2 + 24);
  }
  if ( !v3 )
    goto LABEL_36;
  if ( v3 > 2u )
  {
    if ( v3 == 3 )
    {
      if ( *((_DWORD *)a1 + 6) != *(_DWORD *)(a2 + 24) )
        return 0;
      v8 = 1;
      v9 = ((*(_BYTE *)(a2 + 2) ^ *((_BYTE *)a1 + 2)) & 1) == 0;
    }
    else
    {
      if ( v3 != 4 )
      {
        if ( v3 > 6u )
        {
          LOBYTE(v5) = *((_BYTE *)a1 + 2) >> 6;
          LOBYTE(a1) = *(_BYTE *)(a2 + 2) >> 6;
          return ((unsigned __int8)a1 ^ ~(_BYTE)v5) & 1;
        }
        return *((_WORD *)a1 + 3) == *(_WORD *)(a2 + 6);
      }
      v7 = *((int *)a1 + 6);
      if ( (_DWORD)v7 != *(_DWORD *)(a2 + 24) )
        return 0;
      v8 = 1;
      if ( ((*(_BYTE *)(a2 + 2) ^ *((_BYTE *)v2 + 2)) & 1) != 0 )
        return 0;
      v9 = memcmp_0(v2[4], *(const void **)(a2 + 32), 4 * v7) == 0;
    }
    if ( v9 )
      return v8;
    return 0;
  }
  return 1;
}
