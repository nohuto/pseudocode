/*
 * XREFs of _lambda_4c144d0472278951df3f38dffae13bc2_::__lambda_4c144d0472278951df3f38dffae13bc2_ @ 0x180208D84
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2__&_::_scalar_deleting_destructor_ @ 0x1802090A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2__-_--_scal.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x18020B200 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18020AD20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBa_ea_18020AD20.c)
 */

__int64 __fastcall lambda_4c144d0472278951df3f38dffae13bc2_::__lambda_4c144d0472278951df3f38dffae13bc2_(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 4);
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 3);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(v3);
  }
  return result;
}
