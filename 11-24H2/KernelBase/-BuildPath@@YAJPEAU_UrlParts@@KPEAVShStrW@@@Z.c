/*
 * XREFs of ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180030210
 * Callers:
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002EE50 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002FB60 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800303D4 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18000A5A0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002D7A0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BuildPath(struct _UrlParts *a1, __int64 a2, struct ShStrW *a3)
{
  unsigned int v3; // edx
  unsigned int v6; // esi
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // edx
  unsigned __int16 *v10; // rax
  unsigned int v11; // r8d
  unsigned __int16 *v13; // rax
  unsigned int v14; // r8d
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int v17; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v18; // [rsp+38h] [rbp-40h] BYREF

  v3 = *((_DWORD *)a1 + 10);
  v17 = 0;
  v6 = 0;
  v7 = 0;
  if ( !v3 )
    goto LABEL_5;
  v8 = BuildSegments(*((unsigned __int16 **)a1 + 4), v3, a3, *(_DWORD *)a1 & 0x100, (int *)&v17);
  v7 = v17;
  v6 = v8;
  if ( v17 )
  {
    v18 = 47;
    ShStrW::Append(a3, &v18, 1u);
  }
  if ( (v6 & 0x80000000) == 0 )
  {
LABEL_5:
    v9 = *((_DWORD *)a1 + 14);
    if ( v9 )
    {
      v15 = v7;
      v16 = BuildSegments(*((unsigned __int16 **)a1 + 6), v9, a3, v7 == 0, (int *)&v17);
      v7 = v17;
      v6 = v16;
      if ( v17 )
      {
        v18 = 47;
        ShStrW::Append(a3, &v18, 1u);
      }
      if ( v6 == 1 )
        v7 = v15;
    }
  }
  if ( v7 )
    return v6;
  if ( (*(_DWORD *)a1 & 0x1000) == 0 )
  {
    v10 = (unsigned __int16 *)*((_QWORD *)a1 + 4);
    v11 = *((_DWORD *)a1 + 10);
    v17 = 0;
    if ( v10 )
    {
      if ( v11 )
      {
        if ( *v10 == 8 )
          v10 = NextLiveSegment(v10, &v17, v11);
        if ( v10 )
          return v6;
      }
    }
    v13 = (unsigned __int16 *)*((_QWORD *)a1 + 6);
    v14 = *((_DWORD *)a1 + 14);
    v17 = 0;
    if ( v13 )
    {
      if ( v14 )
      {
        if ( *v13 == 8 )
          v13 = NextLiveSegment(v13, &v17, v14);
        if ( v13 )
          return v6;
      }
    }
    if ( (*(_DWORD *)a1 & 0x100) == 0 )
      return v6;
  }
  v18 = 47;
  return ShStrW::Append(a3, &v18, 1u);
}
