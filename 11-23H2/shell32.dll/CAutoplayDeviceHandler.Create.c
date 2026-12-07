/*
 * XREFs of ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z
 * Callers:
 *     _IsKnownDXPDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CAutoplayDeviceHandler_CreateInstance
 */

__int64 __fastcall CAutoplayDeviceHandler::Create(struct IAutoplayDeviceHandler **a1, const unsigned __int16 *a2)
{
  int Instance; // ebx
  struct IAutoplayDeviceHandler *v6; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  Instance = CAutoplayDeviceHandler_CreateInstance(0LL, &GUID_a74de05b_c901_4506_a161_7f66e5f908f9, (void **)&v6);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, const unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 a2);
    if ( Instance < 0 )
    {
      (*(void (__fastcall **)(struct IAutoplayDeviceHandler *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else
    {
      *a1 = v6;
    }
  }
  return (unsigned int)Instance;
}
