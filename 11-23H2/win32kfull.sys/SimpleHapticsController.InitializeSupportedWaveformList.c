/*
 * XREFs of ?InitializeSupportedWaveformList@SimpleHapticsController@@IEAAJXZ
 * Callers:
 *     ?Initialize@SimpleHapticsController@@QEAAJPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 *     ?UpdateWaveformInfoList@SimpleHapticsController@@IEAAJGG@Z
 *     __security_check_cookie
 *     Feature_3225838907__private_IsEnabledDeviceUsage
 *     memset_0
 */

__int64 __fastcall SimpleHapticsController::InitializeSupportedWaveformList(PHIDP_PREPARSED_DATA *this)
{
  unsigned int v2; // edi
  unsigned int v3; // r15d
  int v4; // r12d
  NTSTATUS Caps; // ebx
  _HIDP_VALUE_CAPS *ValueCaps; // rsi
  NTSTATUS SpecificValueCaps; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  USAGE *p_LinkUsagePage; // rcx
  UCHAR *p_ReportID; // rcx
  __int16 v14; // ax
  __int64 v15; // rax
  _BYTE *v16; // r13
  UCHAR ReportID; // al
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // r12d
  unsigned int v22; // r15d
  BOOL v23; // ecx
  __int64 v24; // r9
  __int64 v25; // r15
  USAGE LinkUsagePage; // ax
  USHORT v27; // cx
  USAGE UsageMin; // r9
  USHORT LinkCollection; // r8
  __int64 v30; // rdx
  _HIDP_PREPARSED_DATA *ValueCapsLength; // [rsp+30h] [rbp-51h]
  USHORT v33[2]; // [rsp+48h] [rbp-39h] BYREF
  _DWORD v34[3]; // [rsp+4Ch] [rbp-35h] BYREF
  unsigned int v35; // [rsp+58h] [rbp-29h]
  _HIDP_CAPS Capabilities; // [rsp+68h] [rbp-19h] BYREF

  memset_0(&Capabilities, 0, sizeof(Capabilities));
  v2 = 0;
  v3 = 0;
  v4 = 0;
  Caps = HidP_GetCaps(this[2], &Capabilities);
  v33[0] = Capabilities.NumberFeatureValueCaps;
  if ( Caps < 0 || !Capabilities.NumberFeatureValueCaps )
  {
    return (unsigned int)Caps;
  }
  ValueCaps = (_HIDP_VALUE_CAPS *)Win32AllocPoolZInit(72LL * Capabilities.NumberFeatureValueCaps, 1667787091LL);
  if ( !ValueCaps )
  {
    return (unsigned int)-1073741670;
  }
  SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Feature, 0xAu, 0, 0, ValueCaps, v33, this[2]);
  Caps = SpecificValueCaps;
  if ( SpecificValueCaps < 0 )
  {
    if ( (unsigned int)dword_1C035A118 > 2 )
    {
      v34[0] = SpecificValueCaps;
      *(_QWORD *)&v34[1] = "Function failed.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C035A118,
        byte_1C032393E,
        v8,
        v9,
        (void **)&v34[1],
        (__int64)v34);
    }
    DbgPrintEx(
      0x4Du,
      0,
      "HapticsCtrl: (%s, %s:%d) ERROR: 0x%x, %s\n",
      "SimpleHapticsController::InitializeSupportedWaveformList",
      "clientcore\\windows\\core\\ntuser\\kernel\\windows\\simplehapticsctrl.cxx",
      584,
      Caps,
      "Function failed.");
    goto LABEL_57;
  }
  v10 = v33[0];
  v11 = 0LL;
  if ( !v33[0] )
  {
    goto LABEL_54;
  }
  p_LinkUsagePage = &ValueCaps->LinkUsagePage;
  while ( *p_LinkUsagePage != 14 )
  {
    v11 = (unsigned int)(v11 + 1);
    p_LinkUsagePage += 36;
    if ( (unsigned int)v11 >= v33[0] )
    {
      goto LABEL_15;
    }
  }
  *((_BYTE *)this + 92) = ValueCaps[v11].ReportID;
LABEL_15:
  p_ReportID = &ValueCaps->ReportID;
  v8 = v10;
  do
  {
    if ( *((_WORD *)p_ReportID + 4) == 14 && *p_ReportID == *((_BYTE *)this + 92) )
    {
      v14 = *((_WORD *)p_ReportID + 3);
      if ( v14 == 16 )
      {
        ++v3;
      }
      else if ( v14 == 17 )
      {
        ++v4;
      }
    }
    p_ReportID += 72;
    --v8;
  }
  while ( v8 );
  v35 = v3;
  if ( !v3 || v3 != v4 )
  {
LABEL_54:
    if ( (unsigned int)dword_1C035A118 > 2 )
    {
      v34[0] = -1073741216;
      *(_QWORD *)&v34[1] = "Either there is no waveform or waveform list is not equal to duration list.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C035A118,
        byte_1C032393E,
        v8,
        v9,
        (void **)&v34[1],
        (__int64)v34);
    }
    DbgPrintEx(
      0x4Du,
      0,
      "HapticsCtrl: (%s, %s:%d) ERROR: 0x%x, %s\n",
      "SimpleHapticsController::InitializeSupportedWaveformList",
      "clientcore\\windows\\core\\ntuser\\kernel\\windows\\simplehapticsctrl.cxx",
      621,
      -1073741216,
      "Either there is no waveform or waveform list is not equal to duration list.");
    goto LABEL_57;
  }
  *((_DWORD *)this + 22) = v3;
  v15 = Win32AllocPoolZInit(8LL * v3, 1667787091LL);
  this[10] = (PHIDP_PREPARSED_DATA)v15;
  if ( !v15 || (v16 = (_BYTE *)Win32AllocPoolZInit(Capabilities.FeatureReportByteLength, 1667787091LL)) == 0LL )
  {
    Caps = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_57;
  }
  if ( (unsigned int)Feature_3225838907__private_IsEnabledDeviceUsage() )
  {
    ReportID = *((_BYTE *)this + 92);
  }
  else
  {
    ReportID = ValueCaps->ReportID;
  }
  *v16 = ReportID;
  v18 = SimpleHapticsController::SendDeviceIOControl(
          (SimpleHapticsController *)this,
          0xB0192u,
          0LL,
          0LL,
          v16,
          Capabilities.FeatureReportByteLength,
          0LL);
  Caps = v18;
  if ( v18 < 0 )
  {
    if ( (unsigned int)dword_1C035A118 > 2 )
    {
      v34[0] = v18;
      *(_QWORD *)&v34[1] = "Function failed.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C035A118,
        byte_1C032393E,
        v19,
        v20,
        (void **)&v34[1],
        (__int64)v34);
    }
    DbgPrintEx(
      0x4Du,
      0,
      "HapticsCtrl: (%s, %s:%d) ERROR: 0x%x, %s\n",
      "SimpleHapticsController::InitializeSupportedWaveformList",
      "clientcore\\windows\\core\\ntuser\\kernel\\windows\\simplehapticsctrl.cxx",
      652,
      Caps,
      "Function failed.");
    goto LABEL_47;
  }
  v21 = 0;
  v34[0] = 0;
  v22 = 0;
  if ( !v33[0] )
  {
    goto LABEL_47;
  }
  while ( 1 )
  {
    v23 = Feature_3225838907__private_IsEnabledDeviceUsage() != 0;
    v25 = v22;
    LinkUsagePage = ValueCaps[v25].LinkUsagePage;
    if ( v23 )
    {
      break;
    }
    if ( LinkUsagePage == 14 && ValueCaps[v25].LinkUsage == 17 )
    {
      goto LABEL_50;
    }
LABEL_52:
    v27 = v33[0];
    v22 = v34[0] + 1;
    v34[0] = v22;
    if ( v22 >= v33[0] )
    {
      goto LABEL_42;
    }
  }
  if ( LinkUsagePage != 14 || ValueCaps[v25].ReportID != *((_BYTE *)this + 92) || ValueCaps[v25].LinkUsage != 17 )
  {
    goto LABEL_52;
  }
  if ( v21 < v35 )
  {
LABEL_50:
    UsageMin = ValueCaps[v25].Range.UsageMin;
    LinkCollection = ValueCaps[v25].LinkCollection;
    ValueCapsLength = this[2];
    v34[1] = 0;
    Caps = HidP_GetUsageValue(
             HidP_Feature,
             0xAu,
             LinkCollection,
             UsageMin,
             &v34[1],
             ValueCapsLength,
             v16,
             Capabilities.FeatureReportByteLength);
    if ( Caps >= 0 )
    {
      v30 = v21++;
      *((_WORD *)this[10] + 4 * v30) = ValueCaps[v25].Range.UsageMin;
      *((_DWORD *)this[10] + 2 * v30 + 1) = v34[1];
    }
    goto LABEL_52;
  }
  v27 = v33[0];
LABEL_42:
  if ( v27 )
  {
    do
    {
      if ( ValueCaps[v2].LinkUsagePage == 14 && ValueCaps[v2].LinkUsage == 16 )
      {
        SimpleHapticsController::UpdateWaveformInfoList(
          (SimpleHapticsController *)this,
          ValueCaps[v2].Range.UsageMin,
          LOWORD(ValueCaps[v2].PhysicalMin),
          v24);
        v27 = v33[0];
      }
      ++v2;
    }
    while ( v2 < v27 );
  }
LABEL_47:
  Win32FreePool(v16);
LABEL_57:
  Win32FreePool(ValueCaps);
  return (unsigned int)Caps;
}
