/*
 * XREFs of GetMonitorPhysicalDimensions
 * Callers:
 *     RIMGetMonitorPhysicalSize
 * Callees:
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 */

__int64 __fastcall GetMonitorPhysicalDimensions(__int64 a1, unsigned int *a2, unsigned int *a3, _DWORD *a4, _QWORD *a5)
{
  __int64 v9; // rax
  struct tagGRAPHICS_DEVICE *v10; // rax
  struct tagGRAPHICS_DEVICE *v11; // rdx
  unsigned int v12; // ebx
  int v13; // esi
  unsigned int v14; // edi
  __int64 v15; // rbx
  __int64 DxgkWin32kInterface; // rax
  int v17; // r8d
  unsigned int v18; // ebx
  __int64 v19; // rax
  __int128 v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+40h] [rbp-C0h]
  char v23[8]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-B0h]
  PVOID P; // [rsp+58h] [rbp-A8h]
  _DWORD v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h]
  unsigned int v28; // [rsp+70h] [rbp-90h]
  _DWORD v29[230]; // [rsp+74h] [rbp-8Ch] BYREF

  v9 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  if ( a1 )
  {
    v10 = *(struct tagGRAPHICS_DEVICE **)(v9 + 1264);
    v11 = *(struct tagGRAPHICS_DEVICE **)(a1 + 2552);
    if ( v10 && v10 == v11 )
    {
      v24 = 0;
      P = 0LL;
      EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v23, v11);
      v12 = v24;
      v13 = 0;
      v14 = 0;
      if ( v24 )
      {
        do
        {
          v22 = 0;
          v21 = 0LL;
          EnsureMonitorDevices::GetMonitorDevice(
            (EnsureMonitorDevices *)v23,
            v14,
            (struct tagVIDEO_MONITOR_DEVICE *)&v21);
          if ( (v21 & 3) == 3 )
          {
            memset(v29, 0, sizeof(v29));
            v15 = *((_QWORD *)&v21 + 1);
            v27 = *((_QWORD *)&v21 + 1);
            v28 = DWORD1(v21);
            v26[0] = -7;
            v26[1] = 940;
            DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
            if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *, _QWORD, _QWORD))(DxgkWin32kInterface + 264))(
                   v27,
                   v28,
                   v26,
                   0LL,
                   0LL) >= 0 )
            {
              v13 = 1;
              if ( v29[226] )
              {
                v17 = v29[227];
                if ( v29[227] )
                {
                  *a2 = (v29[226] + 9) / 0xAu;
                  *a3 = (v17 + 9) / 0xAu;
                  if ( a4 )
                  {
                    *a4 = DWORD1(v21);
                  }
                  if ( a5 )
                  {
                    v19 = 2LL;
                    do
                    {
                      *a5 = v15;
                      --v19;
                    }
                    while ( v19 );
                  }
                  v18 = 0;
                  goto LABEL_13;
                }
              }
            }
            v12 = v24;
          }
          ++v14;
        }
        while ( v14 < v12 );
        v18 = -1073741823;
        if ( v13 )
        {
          goto LABEL_13;
        }
      }
      v18 = -1073741810;
LABEL_13:
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    else
    {
      return (unsigned int)-1073741810;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v18;
}
