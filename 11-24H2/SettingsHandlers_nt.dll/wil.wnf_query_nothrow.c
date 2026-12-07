/*
 * XREFs of ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::wnf_query_nothrow(
        wil *this,
        const struct _WNF_STATE_NAME *a2,
        bool *a3,
        struct wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  unsigned __int32 v6; // edi
  char v8; // di
  char v9; // al
  int v10; // eax
  const char *v11; // [rsp+30h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  wil *ChangeStamp; // [rsp+40h] [rbp+8h] BYREF
  ULONG BufferLength; // [rsp+48h] [rbp+10h] BYREF

  ChangeStamp = this;
  LOBYTE(a2->Value) = 0;
  if ( a3 )
  {
    *(_DWORD *)a3 = 0;
  }
  BufferLength = 0;
  LODWORD(ChangeStamp) = 0;
  v6 = NtQueryWnfStateData(
         &WNF_LANG_FOD_INSTALLATION_COMPLETED,
         0LL,
         0LL,
         (PWNF_CHANGE_STAMP)&ChangeStamp,
         0LL,
         &BufferLength) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    v8 = 1;
    v9 = (_DWORD)ChangeStamp && BufferLength;
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x2AC,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFFLL,
      v9,
      (bool)"Inconsistent state data size in wnf_query",
      v11);
    v10 = (int)ChangeStamp;
    if ( !(_DWORD)ChangeStamp || BufferLength )
    {
      v8 = 0;
    }
    LOBYTE(a2->Value) = v8;
    if ( a3 )
    {
      *(_DWORD *)a3 = v10;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      682LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v6);
    return v6;
  }
}
