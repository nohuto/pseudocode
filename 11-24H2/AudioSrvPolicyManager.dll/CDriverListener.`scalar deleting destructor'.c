/*
 * XREFs of ??_GCDriverListener@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDriverListener *__fastcall CDriverListener::`scalar deleting destructor'(CDriverListener *this, char a2)
{
  WNF_USER_SUBSCRIPTION *v4; // rcx
  NTSTATUS v5; // eax
  WNF_USER_SUBSCRIPTION *v6; // rcx

  *(_QWORD *)this = &CDriverListener::`vftable';
  v4 = (WNF_USER_SUBSCRIPTION *)*((_QWORD *)this + 63);
  v5 = 0;
  if ( v4 )
  {
    v5 = RtlUnsubscribeWnfStateChangeNotification(v4) | 0x10000000;
    if ( v5 >= 0 )
    {
      *((_QWORD *)this + 63) = 0LL;
    }
  }
  v6 = (WNF_USER_SUBSCRIPTION *)*((_QWORD *)this + 64);
  if ( v6 && v5 >= 0 && RtlUnsubscribeWnfStateChangeNotification(v6) >= 0 )
  {
    *((_QWORD *)this + 64) = 0LL;
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x208);
  }
  return this;
}
