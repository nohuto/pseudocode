/*
 * XREFs of ?FindSaDeviceByResourceId@DeviceGraphStore@@YAJ_KPEAPEAUISaDeviceProxy@@@Z
 * Callers:
 *     ?ReleaseResource@CAudioResourceManager@@UEAAJ_K@Z
 * Callees:
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FindFirstEndpoint@CEndpointStoreCache@@QEAA?AV?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@$$QEAV?$function@$$A6A_NAEAV?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@@Z@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DeviceGraphStore::FindSaDeviceByResourceId(
        volatile signed __int32 **this,
        _QWORD *a2,
        struct ISaDeviceProxy **a3)
{
  __int64 (__fastcall ***v3)(); // rdx
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-19h] BYREF
  _QWORD *v7; // [rsp+30h] [rbp-9h] BYREF
  __int64 (__fastcall **v8)(); // [rsp+40h] [rbp+7h] BYREF
  __int128 v9; // [rsp+48h] [rbp+Fh]
  __int64 (__fastcall ***v10)(); // [rsp+78h] [rbp+3Fh]
  volatile signed __int32 **v11; // [rsp+A0h] [rbp+67h] BYREF

  v11 = this;
  v7 = a2;
  *a2 = 0LL;
  *(_QWORD *)&v6 = &v11;
  *((_QWORD *)&v6 + 1) = &v7;
  v8 = off_180175EE8;
  v9 = v6;
  v10 = &v8;
  CEndpointStoreCache::FindFirstEndpoint(this, &v6, (__int64)&v8);
  if ( v10 )
  {
    v3 = &v8;
    LOBYTE(v3) = v10 != &v8;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v10)[4])(v10, v3);
  }
  v4 = (_QWORD)v6 == 0LL ? 0x887C001A : 0;
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v6);
  return v4;
}
