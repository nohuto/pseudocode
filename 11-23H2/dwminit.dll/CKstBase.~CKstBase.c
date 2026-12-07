/*
 * XREFs of ??1CKstBase@@QEAA@XZ
 * Callers:
 *     DwmpShutdownWinlogonMouseThread
 *     DwmpStartWinlogonMouseThread
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Stop@CKstBase@@QEAAXXZ
 */

void __fastcall CKstBase::~CKstBase(HANDLE *this)
{
  HANDLE v2; // rcx
  const char *v3; // r9
  char *v4; // rcx
  HANDLE v5; // rcx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *this = &CKstBase::`vftable';
  CKstBase::Stop(this);
  v2 = this[4];
  if ( v2 && !CloseHandle(v2) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x937,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
  }
  v4 = (char *)this[2];
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v4);
  }
  v5 = this[1];
  if ( v5 )
  {
    if ( !CloseHandle(v5) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x937,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v6);
    }
  }
}
