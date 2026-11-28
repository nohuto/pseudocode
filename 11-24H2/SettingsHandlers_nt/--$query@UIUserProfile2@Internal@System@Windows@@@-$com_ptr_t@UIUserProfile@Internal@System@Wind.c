/*
 * XREFs of ??$query@UIUserProfile2@Internal@System@Windows@@@?$com_ptr_t@UIUserProfile@Internal@System@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUserProfile2@Internal@System@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x180292118
 * Callers:
 *     ?GetUserType@UserHelpers@@YA?AW4UserTypeInternal@Internal@System@Windows@@PEAUIUser@45@@Z @ 0x180292E84 (-GetUserType@UserHelpers@@YA-AW4UserTypeInternal@Internal@System@Windows@@PEAUIUser@45@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall wil::com_ptr_t<Windows::System::Internal::IUserProfile,wil::err_exception_policy>::query<Windows::System::Internal::IUserProfile2>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, _QWORD *),
        _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, _QWORD *); // rcx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  *a2 = 0LL;
  v4 = (**v2)(v2, &GUID_2a426936_3887_4e38_9b4b_6064463481b8, a2);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7294LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v4,
      v6);
  return a2;
}
