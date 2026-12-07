/*
 * XREFs of ?ndisIfNsiClientSubsystemInitialize@@YAJXZ
 * Callers:
 *     ndisIfInitializePhase2
 * Callees:
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 */

__int64 ndisIfNsiClientSubsystemInitialize(void)
{
  int v0; // ebx
  char v2[4]; // [rsp+28h] [rbp-58h]
  _QWORD v3[10]; // [rsp+30h] [rbp-50h] BYREF

  memset((char *)v3 + 4, 0, 0x44uLL);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x11u,
      (LPGUID)&WPP_6b68bced203d37be22ae4726b477fac7_Traceguids);
  }
  LODWORD(v3[0]) = 0;
  v3[1] = &NPI_MS_NDIS_MODULEID;
  LOBYTE(v3[4]) = 1;
  v3[3] = ndisNsiClientParameterChangeHandler;
  LODWORD(v3[2]) = 7;
  v3[5] = 7LL;
  v3[8] = &unk_1C00F7348;
  v0 = NsiRegisterChangeNotificationEx((__int64)v3);
  if ( v0 >= 0 )
  {
    LODWORD(v3[2]) = 6;
    v3[5] = 6LL;
    v3[8] = &unk_1C00F7340;
    v0 = NsiRegisterChangeNotificationEx((__int64)v3);
    if ( v0 >= 0 )
    {
      LODWORD(v3[2]) = 1;
      v3[8] = &unk_1C00F7360;
      v3[5] = 1LL;
      v0 = NsiRegisterChangeNotificationEx((__int64)v3);
      if ( v0 >= 0 )
      {
        LODWORD(v3[2]) = 0;
        v3[5] = 0LL;
        v3[8] = &unk_1C00F7358;
        v0 = NsiRegisterChangeNotificationEx((__int64)v3);
        if ( v0 >= 0 )
        {
          LODWORD(v3[2]) = 17;
          v3[8] = &unk_1C00F7350;
          v3[5] = 17LL;
          v0 = NsiRegisterChangeNotificationEx((__int64)v3);
        }
      }
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v2 = v0;
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x12u,
      (LPGUID)&WPP_6b68bced203d37be22ae4726b477fac7_Traceguids,
      *(_DWORD *)v2);
  }
  return (unsigned int)v0;
}
