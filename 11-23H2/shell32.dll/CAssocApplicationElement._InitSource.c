/*
 * XREFs of ?_InitSource@CAssocApplicationElement@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAssocApplicationElement::_InitSource(CAssocApplicationElement *this)
{
  const unsigned __int16 *FileNameW; // rbx
  __int64 v3; // r8
  int v4; // eax
  const WCHAR *v5; // rcx
  unsigned int v6; // esi
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  FileNameW = PathFindFileNameW(*((LPCWSTR *)this + 6));
  MakeApplicationsKeyString(FileNameW, v8);
  v4 = _QuerySourceCreateFromKey(*((_QWORD *)this + 7), v8, v3, (struct IQuerySource **)this + 3);
  v5 = (const WCHAR *)*((_QWORD *)this + 6);
  v6 = v4;
  *((_BYTE *)this + 200) = FileNameW != v5;
  if ( v4 < 0 && FileNameW != v5 && PathFileExistsW(v5) )
  {
    return 1;
  }
  return v6;
}
