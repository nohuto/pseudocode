/*
 * XREFs of NtUserTransformRect
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     UserSetLastError
 */

__int64 __fastcall NtUserTransformRect(_OWORD *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v6; // r15d
  unsigned int v8; // ecx
  int v9; // ebx
  BOOL v10; // eax
  unsigned int v11; // ecx
  BOOL v12; // eax
  _BYTE *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD v19[3]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v20; // [rsp+38h] [rbp-70h]
  __int128 v21; // [rsp+58h] [rbp-50h] BYREF

  v6 = a2;
  EnterSharedCrit(a1, a2);
  v21 = 0LL;
  v19[0] = 0LL;
  v8 = v6 & 0x7FFFFFFF;
  if ( (v6 & 0x7FFFFFFF) == 0x22 || v8 == 24592 || v8 == 1073766416 || v8 == 18 )
  {
    v9 = 1;
    v10 = 1;
  }
  else
  {
    v9 = 1;
    v10 = (((v6 & 0x7FFE00FF) - 17) & 0xFFFFFFFD) == 0 && ((v8 >> 8) & 0x1FF) != 0;
  }
  if ( v10
    && ((v11 = a3 & 0x7FFFFFFF, (a3 & 0x7FFFFFFF) == 0x6010) || v11 == 18 || v11 == 34 || v11 == 1073766416
      ? (v12 = 1)
      : (((a3 & 0x7FFE00FF) - 17) & 0xFFFFFFFD) != 0
      ? (v12 = 0)
      : (v12 = ((v11 >> 8) & 0x1FF) != 0),
        v12) )
  {
    v13 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v13 = (_BYTE *)MmUserProbeAddress;
    }
    *v13 = *v13;
    v13[15] = v13[15];
    v21 = *a1;
    if ( a4 && (v6 & 0xF) == 2 )
    {
      v19[0] = ValidateHmonitor(a4);
    }
    if ( !v19[0] )
    {
      LODWORD(v20) = (DWORD2(v21) + (int)v21) / 2;
      HIDWORD(v20) = (HIDWORD(v21) + DWORD1(v21)) / 2;
      v19[0] = GuessMonitorOverrideForCoordinateConversions(v20, a3, 0LL);
    }
    LogicalToPhysicalDPIRect((__int64)&v21, (__int64)&v21, a3, (__int64)v19);
    PhysicalToLogicalDPIRect((__int64)&v21, (__int64)&v21, v6, (__int64)v19);
    *a1 = v21;
  }
  else
  {
    v9 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v15, v14, v16, v17);
  return v9;
}
