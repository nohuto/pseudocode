/*
 * XREFs of ??_ETelemetryCorrelationVectorServiceProvider@@UEAAPEAXI@Z @ 0x180078890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x1801A0404 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
TelemetryCorrelationVectorServiceProvider *__fastcall TelemetryCorrelationVectorServiceProvider::`vector deleting destructor'(
        TelemetryCorrelationVectorServiceProvider *this,
        char a2)
{
  void *v4; // rcx
  unsigned int v5; // ecx

  v4 = (void *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v4 )
    operator delete(v4, 0x90uLL);
  *((_DWORD *)this + 23) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
  *(_QWORD *)this = &CWRLObjectWithGITSite::`vftable';
  v5 = *((_DWORD *)this + 6);
  if ( v5 )
  {
    GlobalInterfaceTable::Revoke(v5);
    *((_DWORD *)this + 6) = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x68uLL);
  return this;
}
