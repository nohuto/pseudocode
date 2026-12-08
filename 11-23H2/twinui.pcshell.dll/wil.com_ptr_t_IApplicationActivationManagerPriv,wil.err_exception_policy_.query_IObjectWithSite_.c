/*
 * XREFs of ??$query@UIObjectWithSite@@@?$com_ptr_t@UIApplicationActivationManagerPriv@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIObjectWithSite@@Uerr_exception_policy@wil@@@1@XZ
 * Callers:
 *     ?ActivateApplicationInContainer@ApplicationContainerActivation@@UEAAJU_GUID@@PEAUHSTRING__@@1W4ActivationKind@Activation@ApplicationModel@Windows@@EURect@Foundation@7@H@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall wil::com_ptr_t<IApplicationActivationManagerPriv,wil::err_exception_policy>::query<IObjectWithSite>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, _QWORD *),
        struct _GUID *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct _GUID *); // rcx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct _GUID *))*a1;
  *(_QWORD *)&a2->Data1 = 0LL;
  v4 = (**v2)(v2, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, a2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      6165LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v4,
      v6);
  }
  return &a2->Data1;
}
