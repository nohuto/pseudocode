/*
 * XREFs of ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z
 * Callers:
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ?_CheckSourceOrItemAccess@CFSTransfer@@AEAAJKPEAUIShellItem@@@Z
 *     ?_HandleAccessDeniedSrcCDRom@CFSTransfer@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CFSTransfer::_HandleBaseApiErrorsSrc(
        const unsigned __int16 **this,
        int a2,
        DWORD a3,
        struct IShellItem *a4)
{
  unsigned int v8; // ebx

  v8 = 2555907;
  if ( a2 == -2147024894
    && *((_DWORD *)this + 42) == 3
    && ((*((_DWORD *)this + 43) & 0x400) != 0
     || (wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
           `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
           1u,
           3u,
           (int *)a4),
         *((_BYTE *)this + 240))) )
  {
    return 0;
  }
  else if ( (unsigned int)CFSTransfer::_CheckSourceOrItemAccess((CFSTransfer *)this, a3, a4) )
  {
    switch ( a2 )
    {
      case -2147024893:
        return (unsigned int)-2144927709;
      case -2147024891:
        v8 = CFSTransfer::_HandleAccessDeniedSrcCDRom(this);
        if ( v8 == 2555907 )
        {
          return this[26] != 0LL ? -2144927711 : 2555907;
        }
        break;
      case -2147024864:
        return (unsigned int)-2144927705;
      case -2147023673:
      case -2147023661:
        return (unsigned int)-2144927744;
    }
  }
  return v8;
}
