/*
 * XREFs of RtlStringCchCopyExW
 * Callers:
 *     _CmClassSubkeyCallback
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumSubkeyCallback
 *     _CmGetDeviceChildren
 *     _CmGetDeviceInterfaceName
 *     _CmGetDeviceInterfaceReferenceString
 *     _CmGetDeviceInterfaceSubkeyPath
 *     _CmGetDeviceParent
 *     _CmGetMatchingDeviceListForSubkey
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _CmIsDeviceSafeRemovalRequired
 *     _PnpGetGenericStorePropertyLocales
 *     _PnpObjectListCallback
 *     _RegRtlCreateTreeTransacted
 *     _RegRtlDeletePathInternal
 *     DrvDbBuildDeviceIdDriverInfMatch
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetDeviceIdDriverInfMatches
 *     DrvDbGetDriverDatabaseList
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetObjectSubKeyCallback
 *     IopGetDeviceInterfaces
 *     PiCMCreateDevice
 *     PiCMGenerateDeviceInstance
 *     PiDevCfgQueryPolicyStringList
 *     PiDmGetObjectListCallback
 *     PiPnpRtlGetFilteredDeviceList
 *     PnpGetDeviceDependencyList
 * Callees:
 *     memset
 *     RtlStringCopyWorkerW_0
 *     StringExHandleOtherFlagsW
 */

NTSTATUS __stdcall RtlStringCchCopyExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PCWSTR pszSrc,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags)
{
  NTSTATUS v9; // ebx
  NTSTRSAFE_PWSTR v10; // rbp
  size_t v11; // rsi
  const wchar_t *v12; // rax
  NTSTATUS v13; // eax
  size_t v14; // rcx
  size_t *v16; // [rsp+20h] [rbp-48h]
  STRSAFE_LPWSTR ppszDestEnda; // [rsp+30h] [rbp-38h] BYREF
  size_t pcchNewDestLength; // [rsp+38h] [rbp-30h] BYREF

  v9 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
    {
      v9 = STATUS_INVALID_PARAMETER;
    }
  }
  else if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v9 = STATUS_INVALID_PARAMETER;
  }
  if ( v9 < 0 )
  {
    if ( cchDest )
    {
      *pszDest = 0;
    }
  }
  else
  {
    ppszDestEnda = pszDest;
    v10 = pszDest;
    pcchNewDestLength = cchDest;
    v11 = cchDest;
    if ( (dwFlags & 0x100) != 0 )
    {
      v12 = (const wchar_t *)&cchOriginalDestLength;
      if ( pszSrc )
      {
        v12 = pszSrc;
      }
      pszSrc = v12;
    }
    v9 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v9 = STATUS_INVALID_PARAMETER;
      if ( cchDest )
      {
        *pszDest = 0;
      }
    }
    else if ( cchDest )
    {
      pcchNewDestLength = 0LL;
      v13 = RtlStringCopyWorkerW_0(pszDest, cchDest, &pcchNewDestLength, pszSrc, (size_t)v16);
      v14 = pcchNewDestLength;
      v9 = v13;
      v11 = cchDest - pcchNewDestLength;
      pcchNewDestLength = cchDest - pcchNewDestLength;
      v10 = &pszDest[v14];
      ppszDestEnda = v10;
      if ( v13 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
        {
          memset(v10 + 1, (unsigned __int8)dwFlags, 2 * v11 - 2);
        }
        goto LABEL_13;
      }
    }
    else
    {
      if ( !*pszSrc )
      {
LABEL_13:
        if ( ppszDestEnd )
        {
          *ppszDestEnd = v10;
        }
        if ( pcchRemaining )
        {
          *pcchRemaining = v11;
        }
        return v9;
      }
      v9 = pszDest != 0LL ? -2147483643 : -1073741811;
    }
    if ( (dwFlags & 0x1C00) != 0 && cchDest )
    {
      StringExHandleOtherFlagsW(pszDest, 2 * cchDest, (size_t)pszSrc, &ppszDestEnda, &pcchNewDestLength, dwFlags);
      v10 = ppszDestEnda;
      v11 = pcchNewDestLength;
    }
    if ( (int)(v9 + 0x80000000) < 0 || v9 == STATUS_BUFFER_OVERFLOW )
    {
      goto LABEL_13;
    }
  }
  return v9;
}
