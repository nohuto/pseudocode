/*
 * XREFs of ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180349BBC
 * Callers:
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x18034E658 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1804ECFD8 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1804ED368 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x1804EFFFC (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180082620 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_DWORD *)a1 + 33) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 36) = 0LL;
  *((_QWORD *)a1 + 37) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x98uLL);
  *((_QWORD *)a1 + 38) = 0LL;
  *((_QWORD *)a1 + 39) = 0LL;
  return a1;
}
