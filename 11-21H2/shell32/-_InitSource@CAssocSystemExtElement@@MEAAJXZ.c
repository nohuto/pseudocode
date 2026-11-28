/*
 * XREFs of ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x180012890
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180012B94 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x180013224 (-_PathAppend@@YAHPEBG0PEAG_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocSystemExtElement::_InitSource(
        CAssocSystemExtElement *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  HKEY v4; // rbx
  int v6; // r8d
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = (HKEY)*((_QWORD *)this + 7);
  _PathAppend(L"SystemFileAssociations", *((const unsigned __int16 **)this + 6), v8, a4);
  return _QuerySourceCreateFromKey(v4, v8, v6, (struct IQuerySource **)this + 3);
}
