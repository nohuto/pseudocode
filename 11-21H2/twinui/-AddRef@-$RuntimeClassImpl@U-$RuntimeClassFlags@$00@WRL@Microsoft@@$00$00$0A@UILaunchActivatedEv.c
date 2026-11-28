/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803D23B0
 * Callers:
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ @ 0x1800D81F0 (-AddRef@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ @ 0x1800D8210 (-AddRef@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ @ 0x1800D8230 (-AddRef@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ @ 0x1800D8250 (-AddRef@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ @ 0x1800D8270 (-AddRef@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ @ 0x1800D8290 (-AddRef@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ @ 0x1800D82B0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ @ 0x1800D82D0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ @ 0x1800D82F0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WMA@EAAKXZ @ 0x1800D8310 (-AddRef@CAddFolderSuggestionActivatedArgs@@WMA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 248);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 248), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
