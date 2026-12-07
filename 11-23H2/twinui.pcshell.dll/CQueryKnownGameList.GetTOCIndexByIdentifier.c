/*
 * XREFs of ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CQueryKnownGameList::GetTOCIndexByIdentifier(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  char *v6; // rbp
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // esi
  __int64 v11; // rdx
  _WORD v12[8]; // [rsp+20h] [rbp-68h] BYREF
  char v13; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0LL;
  if ( !a3 )
  {
    v11 = 1068LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  if ( !a2 )
  {
    v11 = 1069LL;
    goto LABEL_14;
  }
  v7 = 0;
  if ( !*((_DWORD *)this + 200) )
  {
    return 2147942402LL;
  }
  while ( 1 )
  {
    v8 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, _WORD *))(*(_QWORD *)this + 88LL))(this, v7, v12);
    v9 = v8;
    if ( v8 < 0 )
    {
      break;
    }
    if ( !v12[0] || (int)_o__wcsnicmp((__int64)v12, (__int64)a2, 4LL) > 0 )
    {
      if ( !v6 )
      {
        return 2147942402LL;
      }
LABEL_10:
      *a3 = v7 - 1;
      return 0LL;
    }
    ++v7;
    v6 = &v13;
    if ( v7 >= *((_DWORD *)this + 200) )
    {
      goto LABEL_10;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1075LL,
    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
