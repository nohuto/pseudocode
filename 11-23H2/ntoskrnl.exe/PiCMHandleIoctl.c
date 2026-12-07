/*
 * XREFs of PiCMHandleIoctl
 * Callers:
 *     PiCMFastIoDeviceDispatch
 * Callees:
 *     PiCMCreateDevice
 *     PiCMCreateObject
 *     PiCMDeleteClassKey
 *     PiCMDeleteDevice
 *     PiCMDeleteDeviceInterfaceKey
 *     PiCMDeleteDeviceKey
 *     PiCMDeleteObject
 *     PiCMDeviceAction
 *     PiCMEnumerateSubKeys
 *     PiCMGetDeviceDepth
 *     PiCMGetDeviceIdList
 *     PiCMGetDeviceInterfaceAlias
 *     PiCMGetDeviceInterfaceList
 *     PiCMGetDeviceStatus
 *     PiCMGetObjectList
 *     PiCMGetObjectProperty
 *     PiCMGetObjectPropertyKeys
 *     PiCMGetRegistryProperty
 *     PiCMGetRelatedDeviceInstance
 *     PiCMOpenClassKey
 *     PiCMOpenDeviceInterfaceKey
 *     PiCMOpenDeviceKey
 *     PiCMOpenObjectKey
 *     PiCMQueryRemove
 *     PiCMRegisterDeviceInterface
 *     PiCMSetDeviceProblem
 *     PiCMSetObjectProperty
 *     PiCMSetRegistryProperty
 *     PiCMUnregisterDeviceInterface
 *     PiCMValidateDeviceInstance
 */

__int64 __fastcall PiCMHandleIoctl(
        _OWORD *a1,
        unsigned int a2,
        _DWORD *a3,
        unsigned int a4,
        PVOID **P,
        unsigned int a6,
        int a7)
{
  int v8; // [rsp+20h] [rbp-18h]

  *(_DWORD *)P = 0;
  if ( a6 <= 0x47083F )
  {
    if ( a6 == 4655167 )
    {
      return PiCMGetDeviceInterfaceAlias((unsigned __int64)a1, a2, a3, a4, a7, P);
    }
    if ( a6 > 0x47081F )
    {
      switch ( a6 )
      {
        case 0x470823u:
          return PiCMGetRelatedDeviceInstance((unsigned __int64)a1, a2, a3, a4, a7, P);
        case 0x470827u:
          return PiCMGetDeviceStatus((unsigned __int64)a1, a2, a3, a4, a7, (__int64)P);
        case 0x47082Bu:
          return PiCMGetDeviceDepth((unsigned __int64)a1, a2, a3, a4, a7, P);
        case 0x47082Fu:
          return PiCMSetDeviceProblem(a1, a2, a3, a4, v8, P);
        case 0x470833u:
          return PiCMQueryRemove((unsigned __int64)a1, a2, a3, a4, a7, P);
        case 0x470837u:
          return PiCMRegisterDeviceInterface((unsigned __int64)a1, a2, a3, a4, a7, P);
        case 0x47083Bu:
          return PiCMUnregisterDeviceInterface((unsigned __int64)a1, a2, a3, a4, a7, P);
      }
    }
    else
    {
      switch ( a6 )
      {
        case 0x47081Fu:
          return PiCMSetRegistryProperty((unsigned __int64)a1, a2, a3, a4, a7, P);
        case 0x470803u:
          return PiCMGetDeviceIdList(a1, a2, a3, a4, a7, P);
        case 0x470807u:
          return PiCMGetDeviceInterfaceList((unsigned __int64)a1, a2, a3, a4, a7, P);
        case 0x47080Bu:
          return PiCMEnumerateSubKeys((unsigned __int64)a1, a2, a3, a4, v8, P);
        case 0x47080Fu:
          return PiCMGetObjectPropertyKeys((unsigned __int64)a1, a2, a3, a4, a7, P);
        case 0x470813u:
          return PiCMGetObjectProperty((unsigned __int64)a1, a2, a3, a4, a7, P);
        case 0x470817u:
          return PiCMSetObjectProperty((unsigned __int64)a1, a2, a3, a4, a7, P);
        case 0x47081Bu:
          return PiCMGetRegistryProperty((unsigned __int64)a1, a2, a3, a4, a7, P);
      }
    }
    return 3221225659LL;
  }
  if ( a6 <= 0x47085F )
  {
    switch ( a6 )
    {
      case 0x47085Fu:
        return PiCMDeleteDeviceKey((unsigned __int64)a1, a2, a3, a4, a7, P);
      case 0x470843u:
        return PiCMValidateDeviceInstance((unsigned __int64)a1, a2, a3, a4, a7, P);
      case 0x470847u:
        return PiCMCreateDevice((unsigned __int64)a1, a2, a3, a4, a7, P);
      case 0x47084Bu:
        return PiCMDeleteDevice((unsigned __int64)a1, a2, a3, a4, a7, P);
      case 0x47084Fu:
        return PiCMDeviceAction((unsigned __int64)a1, a2, a3, a4, a7, P);
      case 0x470853u:
        return PiCMOpenDeviceInterfaceKey(a1, a2, a3, a4, a7, P);
      case 0x470857u:
        return PiCMDeleteDeviceInterfaceKey((unsigned __int64)a1, a2, a3, a4, a7, P);
      case 0x47085Bu:
        return PiCMOpenDeviceKey(a1, a2, a3, a4, a7, P);
    }
    return 3221225659LL;
  }
  switch ( a6 )
  {
    case 0x470863u:
      return PiCMOpenClassKey(a1, a2, a3, a4, a7, P);
    case 0x470867u:
      return PiCMDeleteClassKey((unsigned __int64)a1, a2, a3, a4, a7, P);
    case 0x47086Bu:
      return PiCMOpenObjectKey(a1, a2, a3, a4, a7, P);
    case 0x47086Fu:
      return PiCMCreateObject((unsigned __int64)a1, a2, a3, a4, a7, P);
  }
  if ( a6 != 4655219 )
  {
    if ( a6 == 4655223 )
    {
      return PiCMGetObjectList((unsigned __int64)a1, a2, a3, a4, a7, P);
    }
    return 3221225659LL;
  }
  return PiCMDeleteObject((unsigned __int64)a1, a2, a3, a4, a7, P);
}
