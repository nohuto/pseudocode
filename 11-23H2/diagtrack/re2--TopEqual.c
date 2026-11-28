/*
 * XREFs of re2::TopEqual @ 0x1802C787C
 * Callers:
 *     ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x1802C6AA8 (-Equal@Regexp@re2@@CA_NPEAV12@0@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     memcmp_0 @ 0x18034577C (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::TopEqual(const void **a1, __int64 a2)
{
  const void **v2; // rdi
  unsigned int v3; // eax
  __int64 v6; // rcx
  char v7; // bl
  bool v8; // zf
  __int16 v10; // ax
  LogMessage *v11; // rax
  __int64 v12; // rax
  const void **v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  _BYTE v16[248]; // [rsp+20h] [rbp-F8h] BYREF

  v2 = a1;
  v3 = *(unsigned __int8 *)a1;
  if ( (_BYTE)v3 != *(_BYTE *)a2 )
    return 0;
  if ( v3 > 0xB )
  {
    if ( v3 > 0x11 )
    {
      if ( v3 != 18 )
      {
        if ( v3 != 19 )
        {
          if ( v3 != 20 )
          {
            if ( v3 == 21 )
              return *((_DWORD *)a1 + 6) == *(_DWORD *)(a2 + 24);
            goto LABEL_44;
          }
          v13 = (const void **)a1[3];
          v14 = *(_QWORD *)(a2 + 24);
          if ( *((_DWORD *)v13 + 1) != *(_DWORD *)(v14 + 4) )
            return 0;
          v15 = *((int *)v13 + 4);
          if ( (_DWORD)v15 != *(_DWORD *)(v14 + 16) )
            return 0;
          return memcmp_0(v13[1], *(const void **)(v14 + 8), 8 * v15) == 0;
        }
        v10 = *((_WORD *)a1 + 1) >> 13;
        LOWORD(a1) = *(_WORD *)(a2 + 2) >> 13;
        return ((unsigned __int8)a1 ^ ~(_BYTE)v10) & 1;
      }
    }
    else if ( v3 != 17 && v3 != 12 && v3 != 13 && v3 != 14 && v3 - 15 > 1 )
    {
      goto LABEL_44;
    }
    return 1;
  }
  if ( v3 == 11 )
  {
    if ( *((_DWORD *)a1 + 6) != *(_DWORD *)(a2 + 24) )
      return 0;
    return a1[4] == *(const void **)(a2 + 32);
  }
  if ( v3 <= 6 )
  {
    if ( v3 == 6 )
      return *((_WORD *)a1 + 3) == *(_WORD *)(a2 + 6);
    if ( v3 != 1 && v3 != 2 )
    {
      switch ( v3 )
      {
        case 3u:
          if ( *((_DWORD *)a1 + 6) != *(_DWORD *)(a2 + 24) )
            return 0;
          v7 = 1;
          v8 = ((*(_BYTE *)(a2 + 2) ^ *((_BYTE *)a1 + 2)) & 1) == 0;
          break;
        case 4u:
          v6 = *((int *)a1 + 6);
          if ( (_DWORD)v6 != *(_DWORD *)(a2 + 24) )
            return 0;
          v7 = 1;
          if ( ((*(_BYTE *)(a2 + 2) ^ *((_BYTE *)v2 + 2)) & 1) != 0 )
            return 0;
          v8 = memcmp_0(v2[4], *(const void **)(a2 + 32), 4 * v6) == 0;
          break;
        case 5u:
          return *((_WORD *)a1 + 3) == *(_WORD *)(a2 + 6);
        default:
LABEL_44:
          v11 = LogMessage::LogMessage((LogMessage *)v16, "OSS\\re2\\2020-11-01\\src\\re2\\regexp.cc", 0x198u);
          v12 = std::operator<<<std::char_traits<char>>((__int64)v11 + 8, (__int64)"Unexpected op in Regexp::Equal: ");
          std::ostream::operator<<(v12, *(unsigned __int8 *)v2);
          LogMessage::~LogMessage((LogMessage *)v16);
          return 0;
      }
      if ( v8 )
        return v7;
      return 0;
    }
    return 1;
  }
  if ( v3 != 7 && v3 != 8 && v3 != 9 )
  {
    if ( ((*(_BYTE *)(a2 + 2) ^ *((_BYTE *)a1 + 2)) & 0x40) != 0 || *((_DWORD *)a1 + 7) != *(_DWORD *)(a2 + 28) )
      return 0;
    return *((_DWORD *)a1 + 6) == *(_DWORD *)(a2 + 24);
  }
  LOBYTE(v10) = *((_BYTE *)a1 + 2) >> 6;
  LOBYTE(a1) = *(_BYTE *)(a2 + 2) >> 6;
  return ((unsigned __int8)a1 ^ ~(_BYTE)v10) & 1;
}
