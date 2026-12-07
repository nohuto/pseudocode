/*
 * XREFs of ?GetHidCollectionsInContainer@@YAJU_GUID@@PEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z
 * Callers:
 *     s_ccCreateHandsfreeHidFileFromAudioId
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GetHidCollectionsInContainer(__int64 a1)
{
  int ObjectQuery; // ebx
  GUID HidGuid; // [rsp+68h] [rbp-41h] BYREF
  __int64 v5; // [rsp+80h] [rbp-29h]
  DEVPROPKEY v6; // [rsp+88h] [rbp-21h]
  int v7; // [rsp+9Ch] [rbp-Dh]
  __int64 v8; // [rsp+A0h] [rbp-9h]
  int v9; // [rsp+A8h] [rbp-1h]
  int v10; // [rsp+ACh] [rbp+3h]
  __int64 v11; // [rsp+B0h] [rbp+7h]
  __int64 v12; // [rsp+B8h] [rbp+Fh]
  DEVPROPKEY v13; // [rsp+C0h] [rbp+17h]
  int v14; // [rsp+D4h] [rbp+2Bh]
  __int64 v15; // [rsp+D8h] [rbp+2Fh]
  int v16; // [rsp+E0h] [rbp+37h]
  int v17; // [rsp+E4h] [rbp+3Bh]
  GUID *p_HidGuid; // [rsp+E8h] [rbp+3Fh]

  HidGuid = 0LL;
  HidD_GetHidGuid(&HidGuid);
  v7 = 0;
  v8 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v6 = DEVPKEY_Device_ContainerId;
  v13 = DEVPKEY_DeviceInterface_ClassGuid;
  p_HidGuid = &HidGuid;
  v9 = 13;
  v16 = 13;
  v10 = 16;
  v17 = 16;
  v5 = 2LL;
  v12 = 2LL;
  v11 = a1;
  ObjectQuery = DevCreateObjectQuery(1LL, 0LL, 0LL);
  if ( ObjectQuery >= 0 )
  {
    while ( 1 )
    {
      Sleep(0x64u);
    }
  }
  return (unsigned int)ObjectQuery;
}
