/*
 * XREFs of HamRpcSrvCreateAutoRestartActivityForDesktopBridge
 * Callers:
 *     <none>
 * Callees:
 *     ?ArSrvCheckCreateActivityForHost@@YAJPEA_KPEAU_RM_PSM_HOST_INFO@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEAT_HAM_RESTART_PROPERTIES@@KK@Z
 *     ?HampActivityPropertiesInitialize@@YAXPEBG0PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     __security_check_cookie
 *     CempGetTokenHostInfo
 */

__int64 __fastcall HamRpcSrvCreateAutoRestartActivityForDesktopBridge(__int64 a1, void *a2, unsigned __int64 *a3)
{
  int TokenHostInfo; // ebx
  HANDLE TokenHandle[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v8; // [rsp+50h] [rbp-B0h] BYREF
  int v9; // [rsp+54h] [rbp-ACh]
  int v10; // [rsp+58h] [rbp-A8h]
  char v11[532]; // [rsp+1E0h] [rbp+E0h] BYREF
  int v12; // [rsp+3F4h] [rbp+2F4h]

  TokenHandle[0] = 0LL;
  TokenHostInfo = NtOpenProcessToken(a2, 8u, TokenHandle);
  if ( TokenHostInfo >= 0 )
  {
    TokenHostInfo = CempGetTokenHostInfo(TokenHandle[0], v11);
  }
  if ( TokenHandle[0] )
  {
    NtClose(TokenHandle[0]);
  }
  if ( TokenHostInfo >= 0 )
  {
    HampActivityPropertiesInitialize(
      (char *)L"BridgeAppActivity",
      (char *)word_1800B66B4,
      (struct _HAM_ACTIVITY_PROPERTIES *)&v8);
    v8 = v8 & 0xFC7FFFFF | 0x2000000;
    if ( !RtlIsMultiSessionSku() || v12 )
    {
      v9 |= 0x400u;
      v10 |= 0x200u;
    }
    LODWORD(TokenHandle[0]) = 2;
    TokenHostInfo = ArSrvCheckCreateActivityForHost(
                      a3,
                      (struct _RM_PSM_HOST_INFO *)v11,
                      a2,
                      (struct _HAM_ACTIVITY_PROPERTIES *)&v8,
                      (union _HAM_RESTART_PROPERTIES *)TokenHandle);
    if ( TokenHostInfo >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)TokenHostInfo;
}
