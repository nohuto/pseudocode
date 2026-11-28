/*
 * XREFs of ?CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z @ 0x18029D54C
 * Callers:
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x18029DC10 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x18028AE0C (-Equal@Regexp@re2@@CA_NPEAV12@0@Z.c)
 */

bool __fastcall re2::CoalesceWalker::CanCoalesce(struct re2::Regexp *a1, struct re2::Regexp *a2)
{
  unsigned __int16 v4; // cx
  char *v5; // rbx
  _BYTE **v6; // rax
  _BYTE **v7; // rax
  _BYTE **v8; // rax
  _BYTE **v9; // rax
  struct re2::Regexp **v10; // rax
  bool v11; // cc
  struct re2::Regexp **v12; // rcx
  struct re2::Regexp **v13; // rcx
  _BYTE **v14; // rax
  char *v15; // rax

  if ( (unsigned __int8)(*(_BYTE *)a1 - 7) > 3u )
    return 0;
  v4 = *((_WORD *)a1 + 3);
  v5 = (char *)a1 + 8;
  v6 = (_BYTE **)((char *)a1 + 8);
  if ( v4 > 1u )
    v6 = *(_BYTE ***)v5;
  if ( **v6 != 3 )
  {
    v7 = (_BYTE **)((char *)a1 + 8);
    if ( v4 > 1u )
      v7 = *(_BYTE ***)v5;
    if ( **v7 != 20 )
    {
      v8 = (_BYTE **)((char *)a1 + 8);
      if ( v4 > 1u )
        v8 = *(_BYTE ***)v5;
      if ( **v8 != 12 )
      {
        v9 = (_BYTE **)((char *)a1 + 8);
        if ( v4 > 1u )
          v9 = *(_BYTE ***)v5;
        if ( **v9 != 13 )
          return 0;
      }
    }
  }
  if ( (unsigned __int8)(*(_BYTE *)a2 - 7) <= 3u )
  {
    v10 = (struct re2::Regexp **)((char *)a2 + 8);
    if ( *((_WORD *)a2 + 3) > 1u )
      v10 = (struct re2::Regexp **)*v10;
    v11 = v4 <= 1u;
    v12 = (struct re2::Regexp **)((char *)a1 + 8);
    if ( !v11 )
      v12 = *(struct re2::Regexp ***)v5;
    if ( re2::Regexp::Equal(*v12, *v10) && ((*((_BYTE *)a2 + 2) ^ *((_BYTE *)a1 + 2)) & 0x40) == 0 )
      return 1;
  }
  v13 = (struct re2::Regexp **)((char *)a1 + 8);
  if ( *((_WORD *)a1 + 3) > 1u )
    v13 = *(struct re2::Regexp ***)v5;
  if ( re2::Regexp::Equal(*v13, a2) )
    return 1;
  v14 = (_BYTE **)((char *)a1 + 8);
  if ( *((_WORD *)a1 + 3) > 1u )
    v14 = *(_BYTE ***)v5;
  if ( **v14 != 3 || *(_BYTE *)a2 != 4 )
    return 0;
  v15 = (char *)a1 + 8;
  if ( *((_WORD *)a1 + 3) > 1u )
    v15 = *(char **)v5;
  if ( **((_DWORD **)a2 + 4) != *(_DWORD *)(*(_QWORD *)v15 + 24LL) )
    return 0;
  if ( *((_WORD *)a1 + 3) > 1u )
    v5 = *(char **)v5;
  return ((*((_BYTE *)a2 + 2) ^ *(_BYTE *)(*(_QWORD *)v5 + 2LL)) & 1) == 0;
}
