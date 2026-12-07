/*
 * XREFs of WfpAleInitializeRegistryConfig
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     WfpAleReadDynamicRegValues
 *     WfpRegGetUint32Value
 *     WfpRegNotifyCreate
 *     WfpRegOpenKey
 *     WfpReportError
 */

__int64 WfpAleInitializeRegistryConfig()
{
  __int64 Uint32Value; // rbx
  int v2; // [rsp+50h] [rbp+18h] BYREF
  int v3; // [rsp+58h] [rbp+20h] BYREF
  int v4; // [rsp+60h] [rbp+28h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+30h] BYREF

  Handle = 0LL;
  v4 = 0;
  v2 = 0;
  v3 = 0;
  Uint32Value = WfpRegOpenKey(
                  &Handle,
                  L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\BFE\\Parameters",
                  &v4);
  if ( !Uint32Value )
  {
    if ( v4 )
    {
      Uint32Value = WfpRegGetUint32Value(Handle, L"SetNameOnSecureSocket", &v3, &v2);
      if ( !Uint32Value )
      {
        if ( v2 )
        {
          gAleEnableNameOnSecureSocket = v3;
        }
        Uint32Value = WfpRegGetUint32Value(Handle, L"CacheProfileCrossing", &v3, &v2);
        if ( !Uint32Value )
        {
          if ( v2 )
          {
            gCachePerInterfaceProfileCrossing = v3;
          }
          Uint32Value = WfpRegGetUint32Value(Handle, L"AleAuthTelemetryThreshold", &v3, &v2);
          if ( !Uint32Value )
          {
            if ( v2 )
            {
              gAleAuthTelemetryThreshold = v3;
            }
            Uint32Value = WfpRegGetUint32Value(Handle, L"AleDebugEnabled", &v3, &v2);
            if ( !Uint32Value )
            {
              if ( v2 )
              {
                gAleDebugEnabled = v3;
              }
              ZwClose(Handle);
              Handle = 0LL;
              Uint32Value = WfpRegOpenKey(
                              &Handle,
                              L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\BFE\\Parameters\\Policy\\Options",
                              &v4);
              if ( !Uint32Value )
              {
                if ( v4 )
                {
                  Uint32Value = WfpAleReadDynamicRegValues(Handle);
                  if ( !Uint32Value )
                  {
                    Uint32Value = WfpRegNotifyCreate();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Uint32Value )
  {
    WfpReportError(Uint32Value, "WfpAleInitializeRegistryConfig");
  }
  return Uint32Value;
}
