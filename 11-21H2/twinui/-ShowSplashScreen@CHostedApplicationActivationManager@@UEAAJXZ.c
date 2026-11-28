/*
 * XREFs of ?ShowSplashScreen@CHostedApplicationActivationManager@@UEAAJXZ @ 0x180147BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostedApplicationActivationManager::ShowSplashScreen(CHostedApplicationActivationManager *this)
{
  int v2; // ebx
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  DirectUI::Element *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 67) )
  {
    v6 = 0LL;
    v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 22);
    v4 = **v3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
    v2 = v4(v3, &GUID_b53e8611_37c6_47ad_8744_b85076e475d6, &v6);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 18) + 40LL))(*((_QWORD *)this + 18), v6);
      if ( v2 < 0 && (*(int (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v6 + 24LL))(v6, &v7) >= 0 )
        DirectUI::Element::Destroy(v7, 0);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  }
  SetEvent(*((HANDLE *)this + 19));
  return (unsigned int)v2;
}
