/*
 * XREFs of ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1803BC0B8
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803BA5A0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetLegacyCplCommand@COpenControlPanel@@AEAA_NPEBGPEAGI@Z @ 0x1803BBDE4 (-_GetLegacyCplCommand@COpenControlPanel@@AEAA_NPEBGPEAGI@Z.c)
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x1803BBE9C (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x1803BC1B4 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::_GetPathWithLegacyCheck(
        COpenControlPanel *this,
        unsigned __int16 *a2,
        char *a3,
        unsigned int a4,
        bool a5,
        bool *a6,
        bool *a7)
{
  unsigned __int16 *v8; // rbx
  unsigned int Path; // edi
  COpenControlPanel *v11; // rcx
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-248h] BYREF

  *(_WORD *)a3 = 0;
  v8 = a2;
  *a7 = 0;
  *a6 = 0;
  if ( a2 && COpenControlPanel::_MapLegacyName(this, a2, v13, a4, a6) )
  {
    if ( *a6 )
      return (unsigned int)StringCchCopyW(a3, 260LL, (char *)v13);
    v8 = v13;
  }
  Path = COpenControlPanel::_GetPath(this, v8, a3, 0x104u, *((_BYTE *)this + 684));
  if ( a5 && v8 && COpenControlPanel::_GetLegacyCplCommand(v11, v8, (unsigned __int16 *)a3) )
  {
    *a7 = 1;
    Path = 0;
    *a6 = 1;
  }
  return Path;
}
