/*
 * XREFs of ??_ETelemetryCorrelationVectorServiceProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z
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
  {
    operator delete(v4);
  }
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
  {
    operator delete(this);
  }
  return this;
}
