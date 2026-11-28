/*
 * XREFs of ?RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_N@Z @ 0x1802C74D8
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1802C9A4C (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C6768 (-ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

char __fastcall re2::Regexp::RequiredPrefixForAccel(_BYTE *a1, _QWORD *a2, _BYTE *a3)
{
  _QWORD *v4; // rbx
  _BYTE *v5; // rax
  char v6; // cl
  unsigned __int16 v7; // ax
  _QWORD *v8; // rbx
  char result; // al
  char *v10; // rcx
  int v11; // r8d

  v4 = a1;
  v5 = a2;
  if ( a2[3] >= 0x10uLL )
    v5 = (_BYTE *)*a2;
  a2[2] = 0LL;
  *v5 = 0;
  *a3 = 0;
  v6 = *a1;
  if ( v6 == 5 )
  {
    v7 = *((_WORD *)v4 + 3);
    if ( v7 )
    {
      v8 = v4 + 1;
      if ( v7 > 1u )
        v8 = (_QWORD *)*v8;
      v4 = (_QWORD *)*v8;
      v6 = *(_BYTE *)v4;
    }
  }
  if ( (unsigned __int8)(v6 - 3) > 1u )
    return 0;
  if ( v6 == 3 )
  {
    v10 = (char *)(v4 + 3);
    v11 = 1;
  }
  else
  {
    v10 = (char *)v4[4];
    v11 = *((_DWORD *)v4 + 6);
  }
  re2::ConvertRunesToBytes((*((_BYTE *)v4 + 2) & 0x20) != 0, v10, v11, (re2 *)a2);
  result = 1;
  *a3 = *((_BYTE *)v4 + 2) & 1;
  return result;
}
