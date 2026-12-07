/*
 * XREFs of ?ipfdDevMaxGet@XDCOBJ@@QEAAJXZ
 * Callers:
 *     ?ipfdDevMax@XDCOBJ@@QEAAHXZ
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall XDCOBJ::ipfdDevMaxGet(XDCOBJ *this)
{
  int v2; // edi
  __int64 v3; // rbx
  Gre::Base *v4; // rcx
  _QWORD *v5; // rcx
  __int64 DeviceHdev; // rax
  __int64 (__fastcall *v7)(_QWORD, __int64, _QWORD); // rax
  struct _RECTL v9; // [rsp+38h] [rbp-39h] BYREF
  __int128 v10; // [rsp+48h] [rbp-29h] BYREF
  __int64 v11; // [rsp+58h] [rbp-19h]
  int v12; // [rsp+60h] [rbp-11h]
  _QWORD v13[4]; // [rsp+68h] [rbp-9h] BYREF
  char v14[40]; // [rsp+88h] [rbp+17h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+3Fh]
  __int64 v16; // [rsp+B8h] [rbp+47h]

  v2 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)this + 48LL);
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v13);
  v16 = 0LL;
  v10 = 0LL;
  v15 = 0LL;
  v13[0] = 0LL;
  v12 = 1;
  if ( (*(_DWORD *)(v3 + 40) & 1) != 0 )
  {
    Gre::Base::Globals(v4);
    *(_QWORD *)&v10 = *(_QWORD *)(v3 + 48);
    v11 = v3;
    GreAcquireSemaphore(v10);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v10, 11LL);
  }
  if ( (*(_DWORD *)(v3 + 40) & 0x20000) != 0 )
  {
    v5 = *(_QWORD **)(*(_QWORD *)this + 48LL);
    v9 = *(struct _RECTL *)(*(_QWORD *)this + 1032LL);
    DeviceHdev = hdevFindDeviceHdev(v5, &v9, 0LL);
    if ( DeviceHdev )
    {
      v3 = DeviceHdev;
    }
  }
  v7 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v3 + 3104);
  if ( v7 )
  {
    v2 = v7(*(_QWORD *)(v3 + 1768), 1LL, 0LL);
    if ( v2 < 0 )
    {
      v2 = 0;
    }
  }
  *(_WORD *)(*(_QWORD *)this + 2088LL) = v2;
  DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v10);
  if ( v13[0] )
  {
    DLODCOBJ::vUnlock((DLODCOBJ *)v13);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v14);
  return (unsigned int)v2;
}
