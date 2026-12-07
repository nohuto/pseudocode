/*
 * XREFs of ?SetComponentResolution@InteractiveControlDevice@@QEAAJW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 * Callers:
 *     ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?SetDeviceComponentResolution@InteractiveControlManager@@QEAAJKW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 *     ?SetMessagePromotionType@InteractiveControlDevice@@IEAAXW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?GetScaledComponentValue@InteractiveControlParser@@SAJPEAUtagINTERACTIVECTRL_COMPONENT_ENTRY@@J@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall InteractiveControlDevice::SetComponentResolution(__int64 a1, NTSTATUS a2, int a3, _DWORD *a4)
{
  int v4; // r14d
  unsigned __int32 v8; // r12d
  CHAR *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct InteractiveControlManager *v13; // rax
  __int64 v14; // rcx
  _QWORD *v16; // rsi
  _QWORD *v17; // r13
  NTSTATUS v18; // eax
  _QWORD *v19; // rbx
  NTSTATUS SpecificValueCaps; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  ULONG LogicalMin; // esi
  __int64 v27; // rax
  SimpleHapticsController *v28; // rcx
  SimpleHapticsController *v29; // rcx
  int ScaledComponentValue; // eax
  _DWORD *v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // eax
  ULONG UsageValue; // [rsp+40h] [rbp-C0h]
  NTSTATUS v41; // [rsp+44h] [rbp-BCh] BYREF
  USHORT ValueCapsLength; // [rsp+48h] [rbp-B8h] BYREF
  USHORT v43; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v44; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v45; // [rsp+58h] [rbp-A8h]
  __int64 v46; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+68h] [rbp-98h] BYREF
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+70h] [rbp-90h] BYREF
  _HIDP_VALUE_CAPS v49; // [rsp+C0h] [rbp-40h] BYREF

  LODWORD(v44) = a3;
  v4 = a3;
  v41 = a2;
  v45 = a4;
  ValueCapsLength = 1;
  v8 = 0;
  v9 = 0LL;
  memset_0(&ValueCaps, 0, sizeof(ValueCaps));
  UsageValue = 2;
  if ( !a4 || (UsageValue = 2, *a4) )
  {
LABEL_8:
    if ( !*(_DWORD *)(a1 + 64) && *((_DWORD *)InteractiveControlManager::Instance(v11, v10, v12) + 29) )
    {
      v4 = *((_DWORD *)InteractiveControlManager::Instance(v14, v10, v12) + 27);
    }
    goto LABEL_11;
  }
  UsageValue = 2;
  if ( !*(_DWORD *)(a1 + 64) )
  {
    UsageValue = 2;
    if ( !*((_DWORD *)InteractiveControlManager::Instance(v11, v10, v12) + 21) )
    {
      v13 = InteractiveControlManager::Instance(v11, v10, v12);
      v11 = 2LL;
      v10 = 3LL;
      if ( *((_DWORD *)v13 + 25) )
      {
        v11 = 3LL;
      }
      UsageValue = v11;
    }
    goto LABEL_8;
  }
LABEL_11:
  if ( a2 == STATUS_WAIT_1 )
  {
    return 3221225659LL;
  }
  if ( a2 != STATUS_WAIT_2 )
  {
    if ( a2 == STATUS_WAIT_3 )
    {
      v4 = (v4 << 8) / *((_DWORD *)InteractiveControlManager::Instance(0LL, v10, v12) + 35);
    }
    else if ( a2 != 4 )
    {
      return 3221225659LL;
    }
  }
  v16 = (_QWORD *)(a1 + 184);
  v17 = *(_QWORD **)(a1 + 184);
  if ( v17 == (_QWORD *)(a1 + 184) )
  {
    return v8;
  }
  v18 = a2;
  while ( 1 )
  {
    v19 = v17;
    v17 = (_QWORD *)*v17;
    if ( *((_DWORD *)v19 + 4) == v18 )
    {
      break;
    }
LABEL_61:
    if ( v17 == v16 )
    {
      goto LABEL_66;
    }
  }
  SpecificValueCaps = HidP_GetSpecificValueCaps(
                        HidP_Feature,
                        1u,
                        *((_WORD *)v19 + 15),
                        0x48u,
                        &ValueCaps,
                        &ValueCapsLength,
                        *(PHIDP_PREPARSED_DATA *)(a1 + 256));
  v8 = SpecificValueCaps;
  if ( SpecificValueCaps >= 0 )
  {
    if ( !*((_DWORD *)InteractiveControlManager::Instance(v22, v21, v23) + 21)
      && (v25 = v4 * (__int64)*((int *)v19 + 30)) != 0
      && v4 )
    {
      LogicalMin = ValueCaps.LogicalMin;
      v27 = *((int *)v19 + 29) / v25;
      if ( (int)v27 >= ValueCaps.LogicalMin )
      {
        LogicalMin = *((int *)v19 + 29) / v25;
        if ( (int)v27 > ValueCaps.LogicalMax )
        {
          LogicalMin = ValueCaps.LogicalMax;
        }
      }
    }
    else
    {
      LogicalMin = ValueCaps.LogicalMax;
    }
    if ( *((_DWORD *)v19 + 31) != LogicalMin || v45 && *v45 != *(_DWORD *)(a1 + 60) )
    {
      if ( !v9 )
      {
        v9 = (CHAR *)Win32AllocPoolZInit(*(unsigned __int16 *)(a1 + 84), 1819440195LL);
        if ( !v9 )
        {
          return (unsigned __int32)-1073741670;
        }
      }
      *v9 = ValueCaps.ReportID;
      v28 = *(SimpleHapticsController **)(a1 + 384);
      if ( v28
        && (int)SimpleHapticsController::SendDeviceIOControl(
                  v28,
                  0xB0192u,
                  0LL,
                  0LL,
                  v9,
                  *(unsigned __int16 *)(a1 + 84),
                  0LL) >= 0 )
      {
        if ( v45 )
        {
          memset_0(&v49, 0, sizeof(v49));
          v43 = 1;
          HidP_GetSpecificValueCaps(HidP_Feature, 0xEu, 0, 0x20u, &v49, &v43, *(PHIDP_PREPARSED_DATA *)(a1 + 256));
          HidP_SetUsageValue(
            HidP_Feature,
            0xEu,
            v49.LinkCollection,
            0x20u,
            UsageValue,
            *(PHIDP_PREPARSED_DATA *)(a1 + 256),
            v9,
            *(unsigned __int16 *)(a1 + 84));
        }
        if ( HidP_SetUsageValue(
               HidP_Feature,
               1u,
               ValueCaps.LinkCollection,
               0x48u,
               LogicalMin,
               *(PHIDP_PREPARSED_DATA *)(a1 + 256),
               v9,
               *(unsigned __int16 *)(a1 + 84)) >= 0 )
        {
          v29 = *(SimpleHapticsController **)(a1 + 384);
          if ( v29 )
          {
            if ( (int)SimpleHapticsController::SendDeviceIOControl(
                        v29,
                        0xB0191u,
                        v9,
                        *(unsigned __int16 *)(a1 + 84),
                        0LL,
                        0,
                        0LL) >= 0 )
            {
              *((_DWORD *)v19 + 31) = LogicalMin;
            }
          }
        }
      }
    }
    ScaledComponentValue = InteractiveControlParser::GetScaledComponentValue(
                             (struct tagINTERACTIVECTRL_COMPONENT_ENTRY *)v19,
                             1);
    v31 = v45;
    *((_DWORD *)v19 + 28) = ScaledComponentValue;
    if ( v31 )
    {
      *(_DWORD *)(a1 + 60) = *v31;
    }
    v16 = (_QWORD *)(a1 + 184);
LABEL_49:
    if ( *((_DWORD *)InteractiveControlManager::Instance(v22, v21, v23) + 21) )
    {
      if ( v4 )
      {
        v35 = v4;
      }
      else
      {
        v35 = *((_DWORD *)v19 + 28);
      }
      *((_DWORD *)v19 + 28) = v35;
    }
    if ( *((_DWORD *)InteractiveControlManager::Instance(v33, v32, v34) + 31) )
    {
      if ( *((_DWORD *)InteractiveControlManager::Instance(v37, v36, v38) + 31) != 1 )
      {
        v39 = 1;
        goto LABEL_60;
      }
    }
    else
    {
      v39 = v44;
      if ( (_DWORD)v44 )
      {
LABEL_60:
        *((_DWORD *)v19 + 27) = v39;
        *((_DWORD *)v19 + 26) = 0;
        v18 = v41;
        goto LABEL_61;
      }
    }
    v39 = *((_DWORD *)v19 + 28);
    goto LABEL_60;
  }
  if ( SpecificValueCaps == -1072627708 )
  {
    if ( (unsigned int)dword_1C035A0E0 > 4 )
    {
      v47 = (__int64)"Device does not support resolution multiplier. Falling back to OS based scaling.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (__int64)&dword_1C035A0E0,
        byte_1C0323000,
        0LL,
        0LL,
        (void **)&v47);
    }
    v8 = 0;
    goto LABEL_49;
  }
  if ( (unsigned int)dword_1C035A0E0 > 2 )
  {
    LODWORD(v44) = *((_DWORD *)v19 + 28);
    v41 = SpecificValueCaps;
    v46 = (__int64)"Failed to updated device resolution multiplier. Keeping existing actual resolution.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C035A0E0,
      byte_1C032388F,
      v23,
      v24,
      (void **)&v46,
      (__int64)&v41,
      (__int64)&v44);
  }
LABEL_66:
  if ( v9 )
  {
    Win32FreePool(v9);
  }
  return v8;
}
