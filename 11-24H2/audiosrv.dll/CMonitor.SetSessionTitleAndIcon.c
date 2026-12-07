/*
 * XREFs of ?SetSessionTitleAndIcon@CMonitor@@AEAAJPEAUIMMDevice@@@Z
 * Callers:
 *     ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMonitor::SetSessionTitleAndIcon(CMonitor *this, struct IMMDevice *a2)
{
  int v3; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+60h] [rbp+20h] BYREF

  v6 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v3 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))a2->lpVtbl->OpenPropertyStore)(a2, 0LL, &v6);
  if ( v3 < 0
    || (v3 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
               v6,
               &PKEY_Device_FriendlyName,
               &pvar),
        v3 < 0)
    || pvar.vt == 31
    && (v3 = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER, _QWORD))(**((_QWORD **)this + 21) + 40LL))(
               *((_QWORD *)this + 21),
               pvar.hVal,
               0LL),
        v3 < 0)
    || (PropVariantClear(&pvar),
        v3 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
               v6,
               &PKEY_DeviceClass_IconPath,
               &pvar),
        v3 < 0)
    || pvar.vt == 31
    && (v3 = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER, _QWORD))(**((_QWORD **)this + 21) + 56LL))(
               *((_QWORD *)this + 21),
               pvar.hVal,
               0LL),
        v3 < 0) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids,
        v3);
    }
  }
  PropVariantClear(&pvar);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v6);
  return (unsigned int)v3;
}
