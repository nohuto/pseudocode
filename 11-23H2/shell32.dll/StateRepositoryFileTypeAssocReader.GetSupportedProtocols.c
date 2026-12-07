/*
 * XREFs of ?GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QEAAJPEAGK@Z
 * Callers:
 *     _lambda_418cd6a25aba8311c80094291e11a6f2_::operator()
 * Callees:
 *     ?QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall StateRepositoryFileTypeAssocReader::GetSupportedProtocols(
        StateRepositoryFileTypeAssocReader *this,
        char *a2,
        unsigned int a3)
{
  __int64 v4; // rsi
  unsigned int StateRepositoryForUseURL; // ebx
  __int64 v6; // rdx
  __int64 v8; // rcx
  signed __int64 v9; // r8
  unsigned __int16 v10; // ax
  unsigned __int16 *v11; // rax
  bool v12[8]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a3;
  v12[0] = 0;
  StateRepositoryForUseURL = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURL(this, v12);
  if ( (StateRepositoryForUseURL & 0x80000000) != 0 )
  {
    v6 = 156LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)StateRepositoryForUseURL);
    return StateRepositoryForUseURL;
  }
  if ( v12[0] )
  {
    v8 = v4;
    if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
    {
      StateRepositoryForUseURL = -2147024809;
      if ( (_DWORD)v4 )
      {
        *(_WORD *)a2 = 0;
      }
    }
    else
    {
      v9 = (char *)L"http:https:file:" - a2;
      do
      {
        if ( !(2147483646 - v4 + v8) )
        {
          break;
        }
        v10 = *(_WORD *)&a2[v9];
        if ( !v10 )
        {
          break;
        }
        *(_WORD *)a2 = v10;
        a2 += 2;
        --v8;
      }
      while ( v8 );
      v11 = (unsigned __int16 *)(a2 - 2);
      if ( v8 )
      {
        v11 = (unsigned __int16 *)a2;
      }
      *v11 = 0;
      StateRepositoryForUseURL = v8 == 0 ? 0x8007007A : 0;
      if ( v8 )
      {
        return 0LL;
      }
    }
    v6 = 160LL;
    goto LABEL_3;
  }
  return 0LL;
}
