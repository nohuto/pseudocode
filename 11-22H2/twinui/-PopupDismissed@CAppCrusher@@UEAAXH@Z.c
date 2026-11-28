/*
 * XREFs of ?PopupDismissed@CAppCrusher@@UEAAXH@Z @ 0x180174960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CAppCrusher::PopupDismissed(CAppCrusher *this)
{
  IUnknown *v2; // rcx
  __int64 v3; // rcx
  __int64 *v4; // rbx

  v2 = (IUnknown *)*((_QWORD *)this + 31);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    v3 = *((_QWORD *)this + 31);
    if ( v3 )
    {
      *((_QWORD *)this + 31) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    v4 = (__int64 *)((char *)this + 216);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v4);
    *((_DWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 5) = 0;
    *((_DWORD *)v4 + 2) = 10;
    *((_DWORD *)v4 + 3) = 11;
    *((_BYTE *)v4 + 24) = 0;
  }
}
