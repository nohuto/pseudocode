/*
 * XREFs of GreDescribePixelFormat
 * Callers:
 *     NtGdiDescribePixelFormat
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?ipfdDevMax@XDCOBJ@@QEAAHXZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall GreDescribePixelFormat(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rbx
  Gre::Base *v11; // rcx
  _QWORD *v12; // rcx
  __int64 DeviceHdev; // rax
  unsigned int (__fastcall *v14)(_QWORD, _QWORD, _QWORD, __int64); // rax
  _QWORD v16[4]; // [rsp+38h] [rbp-89h] BYREF
  char v17[32]; // [rsp+58h] [rbp-69h] BYREF
  struct _RECTL v18; // [rsp+78h] [rbp-49h] BYREF
  __int128 v19; // [rsp+88h] [rbp-39h] BYREF
  __int64 v20; // [rsp+98h] [rbp-29h]
  int v21; // [rsp+A0h] [rbp-21h]
  _QWORD v22[4]; // [rsp+A8h] [rbp-19h] BYREF
  char v23[40]; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v24; // [rsp+F0h] [rbp+2Fh]
  __int64 v25; // [rsp+F8h] [rbp+37h]

  DCOBJ::DCOBJ((DCOBJ *)v16, a1);
  v7 = 0;
  if ( !v16[0] )
  {
    EngSetLastError(6u);
LABEL_21:
    DCOBJ::~DCOBJ((DCOBJ *)v16);
    return v7;
  }
  v8 = XDCOBJ::ipfdDevMax((XDCOBJ *)v16);
  v9 = v8;
  if ( !a3 )
  {
    v7 = v8;
    goto LABEL_21;
  }
  if ( a3 < 0x28 || a2 < 1 || a2 > v8 )
  {
    EngSetLastError(0x57u);
    DCOBJ::~DCOBJ((DCOBJ *)v16);
    return 0LL;
  }
  else
  {
    v10 = *(_QWORD *)(v16[0] + 48LL);
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v22);
    v25 = 0LL;
    v19 = 0LL;
    v24 = 0LL;
    v22[0] = 0LL;
    v21 = 1;
    if ( (*(_DWORD *)(v10 + 40) & 1) != 0 )
    {
      Gre::Base::Globals(v11);
      *(_QWORD *)&v19 = *(_QWORD *)(v10 + 48);
      v20 = v10;
      GreAcquireSemaphore(v19);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v19, 11LL);
    }
    if ( (*(_DWORD *)(v10 + 40) & 0x20000) != 0 )
    {
      v12 = *(_QWORD **)(v16[0] + 48LL);
      v18 = *(struct _RECTL *)(v16[0] + 1032LL);
      DeviceHdev = hdevFindDeviceHdev(v12, &v18, 0LL);
      if ( DeviceHdev )
      {
        v10 = DeviceHdev;
      }
    }
    v14 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v10 + 3104);
    if ( !v14 || !v14(*(_QWORD *)(v10 + 1768), (unsigned int)a2, a3, a4) )
    {
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v19);
      goto LABEL_21;
    }
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v19);
    if ( v22[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v22);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v23);
    if ( v16[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v16);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v17);
    return v9;
  }
}
