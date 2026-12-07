/*
 * XREFs of ?GetExtendedProperties@CAPOWrapperClient@@UEAAJPEAW4EXTENDED_APO_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPOWrapperClient::GetExtendedProperties(CAPOWrapperClient *this, enum EXTENDED_APO_FLAGS *a2)
{
  struct AudioSrvTelemetryProvider *v4; // rax
  void (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // r9
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v9[2]; // [rsp+20h] [rbp-118h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp-108h] BYREF

  v4 = AudioSrvTelemetryProvider::Instance();
  CPerfTracker::CPerfTracker(
    &PerformanceCount,
    *((const struct _tlgProvider_t **)v4 + 1),
    "SystemEffect_GetExtendedProperties",
    (const char *const)this + 92);
  v5 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 7);
  v6 = 0LL;
  v9[0] = 0LL;
  if ( v5 )
  {
    (**v5)(v5, &GUID_69e1f79f_6eae_4517_be9f_13aa90e30014, v9);
    v6 = v9[0];
  }
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, enum EXTENDED_APO_FLAGS *))(*(_QWORD *)v6 + 24LL))(v6, a2);
  }
  else
  {
    v7 = -2147467262;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v9);
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v7;
}
