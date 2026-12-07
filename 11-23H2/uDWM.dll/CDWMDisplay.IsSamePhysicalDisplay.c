/*
 * XREFs of ?IsSamePhysicalDisplay@CDWMDisplay@@QEBA_NPEBV1@@Z
 * Callers:
 *     ?CaptureExistingExtendedDisplays@CDisplayAnimatedVisual@@IEAAJ_KPEBVCDWMDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?GetMatchedPhysicalDisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@PEBV2@@Z
 *     ?HasChanged@CDisplayModeChangeHelper@@SA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     ?IsModeChangeToSecondScreenOnlyOrRevert@CDisplayModeChangeHelper@@CA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall CDWMDisplay::IsSamePhysicalDisplay(CDWMDisplay *this, const struct CDWMDisplay *a2)
{
  LUID v2; // rbx
  UINT32 v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  wchar_t *v7[2]; // [rsp+30h] [rbp-3D8h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+40h] [rbp-3C8h] BYREF
  _BYTE v9[924]; // [rsp+54h] [rbp-3B4h] BYREF

  v2 = (LUID)*((_QWORD *)this + 22);
  if ( v2 != *((_QWORD *)a2 + 22) )
  {
    return 0;
  }
  v3 = *((_DWORD *)this + 48);
  if ( v3 != *((_DWORD *)a2 + 48) )
  {
    return 0;
  }
  memset_0(v9, 0, 0x398uLL);
  requestPacket.type = -7;
  requestPacket.size = 940;
  requestPacket.adapterId = v2;
  requestPacket.id = v3;
  if ( DisplayConfigGetDeviceInfo(&requestPacket) )
  {
    return 0;
  }
  if ( (unsigned int)dword_180147058 > 5 && (byte_180147068 & 1) != 0 && (qword_180147070 & 1) == qword_180147070 )
  {
    v7[0] = (wchar_t *)v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v7,
      byte_180126532,
      v4,
      v5,
      v7);
  }
  return 1;
}
