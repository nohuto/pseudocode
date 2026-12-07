/*
 * XREFs of NtGdiSetPixelFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?ipfdDevMax@XDCOBJ@@QEAAHXZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     _guard_dispatch_icall_nop
 *     UserGetHwnd
 */

__int64 __fastcall NtGdiSetPixelFormat(__int64 *a1, int a2)
{
  unsigned int v4; // edi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r15
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v14; // r9
  __int64 DeviceHdev; // rdx
  unsigned int (__fastcall *v16)(__int64, _QWORD, __int64); // rax
  __int64 v17; // rcx
  Gre::Base *v18; // rcx
  ULONG v19; // ecx
  _QWORD v20[4]; // [rsp+20h] [rbp-99h] BYREF
  _BYTE v21[32]; // [rsp+40h] [rbp-79h] BYREF
  struct _RECTL v22; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v23[32]; // [rsp+70h] [rbp-49h] BYREF
  _QWORD v24[4]; // [rsp+90h] [rbp-29h] BYREF
  _BYTE v25[96]; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v26; // [rsp+130h] [rbp+77h] BYREF
  __int64 v27; // [rsp+138h] [rbp+7Fh] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v20, (__int64)a1);
  v4 = 0;
  if ( !v20[0] || !*(_QWORD *)(v20[0] + 496LL) )
  {
    v19 = 6;
    goto LABEL_32;
  }
  v5 = XDCOBJ::ipfdDevMax((XDCOBJ *)v20);
  if ( a2 < 1 || a2 > v5 )
  {
    v19 = 87;
LABEL_32:
    EngSetLastError(v19);
    goto LABEL_33;
  }
  UserEnterUserCritSec(v7, v6, v8);
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v24);
  DEVLOCKOBJ::bLock((__int64)v23, (__int64)v20, 0LL);
  v9 = v20[0];
  v10 = 0LL;
  v27 = 0LL;
  if ( (*(_DWORD *)(v20[0] + 36LL) & 1) != 0 )
  {
    v26 = 0LL;
    if ( !(unsigned int)UserGetHwnd(a1, &v27, &v26) )
    {
      EngSetLastError(0x7D2u);
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v23);
      UserLeaveUserCritSec();
LABEL_33:
      DCOBJ::~DCOBJ((DCOBJ *)v20);
      return 0LL;
    }
    if ( v26 )
    {
      if ( *(_DWORD *)(v26 + 188) == a2 )
      {
        v4 = 1;
      }
      else
      {
        EngSetLastError(0x7D0u);
      }
LABEL_11:
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v23);
      UserLeaveUserCritSec();
      DCOBJ::~DCOBJ((DCOBJ *)v20);
      return v4;
    }
    v9 = v20[0];
    v10 = v27;
  }
  v12 = *(_QWORD *)(v9 + 48);
  v13 = (*(_QWORD *)(v9 + 496) + 24LL) & -(__int64)(*(_QWORD *)(v9 + 496) != 0LL);
  v14 = v13;
  if ( (*(_DWORD *)(v12 + 40) & 0x20000) != 0 )
  {
    v22 = *(struct _RECTL *)(v9 + 1032);
    DeviceHdev = hdevFindDeviceHdev((_QWORD *)v12, &v22, 0LL);
    v14 = v13;
    if ( DeviceHdev )
    {
      if ( *(_QWORD *)(v20[0] + 496LL) == *(_QWORD *)(v12 + 2528) )
      {
        v14 = (*(_QWORD *)(DeviceHdev + 2528) + 24LL) & -(__int64)(*(_QWORD *)(DeviceHdev + 2528) != 0LL);
      }
      v12 = DeviceHdev;
    }
  }
  if ( !*(_QWORD *)(v12 + 3112) )
  {
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v14 + 88) & 0x200000) == 0 )
  {
    goto LABEL_11;
  }
  v16 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(v12 + 3096);
  if ( !v16 || !v16(v14, (unsigned int)a2, v10) )
  {
    goto LABEL_11;
  }
  v18 = *(Gre::Base **)(SGDGetSessionState(v17) + 32);
  if ( *((_DWORD *)v18 + 5915) )
  {
    *((_DWORD *)v18 + 5915) = 0;
    vForceClientRgnUpdate(v18);
  }
  DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v23);
  if ( v24[0] )
  {
    DLODCOBJ::vUnlock((DLODCOBJ *)v24);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v25);
  UserLeaveUserCritSec();
  if ( v20[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v20);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v21);
  return 1LL;
}
