/*
 * XREFs of PipHardwareConfigOpenKey
 * Callers:
 *     PipCheckComputerSupported
 *     PipCheckSystemFirmwareUpdated
 *     PipHardwareConfigGetIndex
 *     PipHardwareConfigGetLastUseTime
 *     PipInitComputerIds
 *     PnpHardwareConfigCreateBootDriverFlags
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _SysCtxRegOpenKey
 *     ZwClose
 */

__int64 __fastcall PipHardwareConfigOpenKey(__int64 a1, ACCESS_MASK a2, _QWORD *a3)
{
  int CachedContextBaseKey; // ebx
  __int64 v6; // rcx
  HANDLE v7; // rcx
  HANDLE v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  if ( a3 )
  {
    CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 15, &v10);
    if ( CachedContextBaseKey < 0
      || (!*(_QWORD *)&PiPnpRtlCtx ? (v6 = 0LL) : (v6 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)),
          CachedContextBaseKey = SysCtxRegOpenKey(v6, v10, L"Current", 0, a2, &v9),
          CachedContextBaseKey < 0) )
    {
      v7 = v9;
    }
    else
    {
      v7 = 0LL;
      *a3 = v9;
      v9 = 0LL;
    }
    if ( v7 )
    {
      ZwClose(v7);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)CachedContextBaseKey;
}
