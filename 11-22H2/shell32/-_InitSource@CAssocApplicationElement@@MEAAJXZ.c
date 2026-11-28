/*
 * XREFs of ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x18002D020
 * Callers:
 *     <none>
 * Callees:
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x18002BED8 (-MakeApplicationsKeyString@@YAXPEBGPEAGK@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18002ECA4 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocApplicationElement::_InitSource(CAssocApplicationElement *this)
{
  const unsigned __int16 *FileNameW; // rbx
  int v3; // r8d
  int v4; // eax
  const WCHAR *v5; // rcx
  unsigned int v6; // esi
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  FileNameW = PathFindFileNameW(*((LPCWSTR *)this + 6));
  MakeApplicationsKeyString(FileNameW, v8);
  v4 = _QuerySourceCreateFromKey(*((HKEY *)this + 7), v8, v3, (struct IQuerySource **)this + 3);
  v5 = (const WCHAR *)*((_QWORD *)this + 6);
  v6 = v4;
  *((_BYTE *)this + 200) = FileNameW != v5;
  if ( v4 < 0 && FileNameW != v5 && PathFileExistsW(v5) )
    return 1;
  return v6;
}
