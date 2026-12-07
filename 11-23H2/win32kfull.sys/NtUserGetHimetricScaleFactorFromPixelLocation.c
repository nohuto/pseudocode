/*
 * XREFs of NtUserGetHimetricScaleFactorFromPixelLocation
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     __security_check_cookie
 *     _GetPointerDeviceRects
 *     _MonitorFromPoint
 *     GetHimetricScaleForMonitor
 *     GetScreenRect
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetHimetricScaleFactorFromPixelLocation(__int64 a1, POINT a2, _DWORD *a3, _DWORD *a4)
{
  int v8; // edi
  unsigned int v9; // esi
  int v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  _BYTE v18[4]; // [rsp+20h] [rbp-98h] BYREF
  int v19; // [rsp+24h] [rbp-94h] BYREF
  unsigned int v20[6]; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v21[3]; // [rsp+40h] [rbp-78h] BYREF
  __m128i v22; // [rsp+58h] [rbp-60h] BYREF
  __m128i v23; // [rsp+68h] [rbp-50h] BYREF
  __m128i v24; // [rsp+78h] [rbp-40h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18);
  v23 = 0LL;
  v21[0] = 0LL;
  if ( !a1 || !a3 || !a4 )
  {
    goto LABEL_18;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)v21, 0LL) || *(_DWORD *)(v21[0] + 24LL) != 7 )
  {
    if ( (unsigned int)GetPointerDeviceRects(a1, 0LL, &v23) )
    {
      v8 = 1;
      v9 = 1;
      v20[0] = 1;
      v10 = 1;
      v19 = 1;
      if ( *(_DWORD *)*gpDispInfo > 1u )
      {
        v24 = *GetScreenRect(&v22);
        v11 = v23.m128i_i64[0] - v24.m128i_i64[0];
        if ( v23.m128i_i64[0] == v24.m128i_i64[0] )
        {
          v11 = v23.m128i_i64[1] - v24.m128i_i64[1];
        }
        if ( !v11 )
        {
          v12 = MonitorFromPoint(a2, 2u, 0);
          GetHimetricScaleForMonitor(v12, &v19, v20);
          v10 = v19;
          v9 = v20[0];
        }
      }
      goto LABEL_13;
    }
LABEL_18:
    v8 = 0;
    UserSetLastError(87);
    goto LABEL_19;
  }
  v8 = 1;
  v9 = 1;
  v20[0] = 1;
  v10 = 1;
  v19 = 1;
LABEL_13:
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (_DWORD *)MmUserProbeAddress;
  }
  *a3 = v10;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (_DWORD *)MmUserProbeAddress;
  }
  *a4 = v9;
  v20[4] = 1;
LABEL_19:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
  UserSessionSwitchLeaveCrit(v14, v13, v15, v16);
  return v8;
}
