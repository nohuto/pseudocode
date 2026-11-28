/*
 * XREFs of ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z @ 0x1802B62D8
 * Callers:
 *     _lambda_0faa39203aa59c658620764d19b1eff4_::operator() @ 0x1800FDF38 (_lambda_0faa39203aa59c658620764d19b1eff4_--operator().c)
 *     _lambda_418cd6a25aba8311c80094291e11a6f2_::operator() @ 0x1802AF3FC (_lambda_418cd6a25aba8311c80094291e11a6f2_--operator().c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x1802B2F4C (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180270AC8 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall StateRepositoryFileTypeAssocReader::Init(
        StateRepositoryFileTypeAssocReader *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  const unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v8; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a2;
  v8 = a3;
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this, &v7);
  if ( v4 < 0 )
  {
    v5 = 41LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
         (StateRepositoryFileTypeAssocReader *)((char *)this + 8),
         &v8);
  if ( v4 < 0 )
  {
    v5 = 42LL;
    goto LABEL_3;
  }
  return 0LL;
}
