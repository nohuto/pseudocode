/*
 * XREFs of ?DpiBrightnessEscape@@YAJPEAU_DEVICE_OBJECT@@PEAU_D3DKMT_BRIGHTNESS_INFO@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DpiCallDrvSetBacklightOptimizationLevel
 *     DpiCallDrvSetBrightness
 */

__int64 __fastcall DpiBrightnessEscape(struct _DEVICE_OBJECT *a1, struct _D3DKMT_BRIGHTNESS_INFO *a2)
{
  char *DeviceExtension; // r14
  unsigned int v3; // ebx
  char *v4; // r10
  __int64 v5; // rdi
  char *v6; // r9
  D3DKMT_BRIGHTNESS_INFO_TYPE Type; // ecx
  __int16 v9; // ax
  unsigned __int64 v10; // r8
  bool v12; // zf
  UCHAR v13; // al
  bool *v14; // rsi
  __int32 v15; // ecx
  __int32 v16; // ecx
  __int32 v17; // ecx
  int v18; // ecx
  unsigned int (__fastcall *v20)(_QWORD, _QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *); // rax
  union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *v21; // rdx
  UCHAR *BrightnessLevels; // r9
  union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *p_PossibleLevels; // r8
  signed int Value; // r8d
  __int32 v25; // ecx
  __int32 v26; // ecx
  __int32 v27; // ecx
  void (__fastcall *v28)(__int64, int *); // rax
  __int64 v29; // rcx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-49h] BYREF
  __int64 v31; // [rsp+68h] [rbp-11h]
  int v32; // [rsp+70h] [rbp-9h]
  __int128 v33; // [rsp+78h] [rbp-1h]
  __int128 v34; // [rsp+88h] [rbp+Fh]
  __int64 v35; // [rsp+98h] [rbp+1Fh]
  int v36; // [rsp+E0h] [rbp+67h] BYREF
  int v37; // [rsp+E8h] [rbp+6Fh] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Type = a2->Type;
  v9 = *((_WORD *)DeviceExtension + 2341);
  v10 = (unsigned __int64)(DeviceExtension + 4680);
  if ( v9 == 1 )
  {
    v4 = DeviceExtension + 4680;
  }
  if ( v9 == 2 )
  {
    v5 = (__int64)(DeviceExtension + 4680);
  }
  if ( v9 == 3 )
  {
    v6 = DeviceExtension + 4680;
  }
  if ( Type <= D3DKMT_BRIGHTNESS_INFO_SET_OPTIMIZATION )
  {
    if ( Type == D3DKMT_BRIGHTNESS_INFO_SET_OPTIMIZATION )
    {
LABEL_19:
      if ( v5 )
      {
        goto LABEL_33;
      }
      goto LABEL_20;
    }
    v10 = (unsigned int)(Type - 1);
    if ( Type == D3DKMT_BRIGHTNESS_INFO_GET_POSSIBLE_LEVELS )
    {
      if ( v4 )
      {
        goto LABEL_33;
      }
      v12 = v5 == 0;
      goto LABEL_17;
    }
    v10 = (unsigned int)(Type - 2);
    if ( Type != D3DKMT_BRIGHTNESS_INFO_GET )
    {
      v10 = (unsigned int)(Type - 3);
      if ( Type != D3DKMT_BRIGHTNESS_INFO_SET )
      {
        if ( Type != D3DKMT_BRIGHTNESS_INFO_GET_CAPS )
        {
          goto LABEL_13;
        }
        goto LABEL_19;
      }
    }
LABEL_27:
    if ( !v4 && !v5 && !v6 )
    {
      return 3221225659LL;
    }
    goto LABEL_30;
  }
  v10 = (unsigned int)(Type - 7);
  if ( Type != D3DKMT_BRIGHTNESS_INFO_GET_REDUCTION )
  {
    v10 = (unsigned int)(Type - 8);
    if ( Type == D3DKMT_BRIGHTNESS_INFO_BEGIN_MANUAL_MODE )
    {
      goto LABEL_27;
    }
    v10 = (unsigned int)(Type - 9);
    if ( Type == D3DKMT_BRIGHTNESS_INFO_END_MANUAL_MODE )
    {
      goto LABEL_27;
    }
    v10 = (unsigned int)(Type - 10);
    if ( Type == D3DKMT_BRIGHTNESS_INFO_TOGGLE_LOGGING )
    {
      goto LABEL_27;
    }
    if ( Type == D3DKMT_BRIGHTNESS_INFO_GET_NIT_RANGES )
    {
LABEL_20:
      v12 = v6 == 0LL;
LABEL_17:
      if ( v12 )
      {
        return 3221225659LL;
      }
      goto LABEL_33;
    }
  }
LABEL_13:
  if ( !v5 )
  {
    return 3221225659LL;
  }
LABEL_30:
  if ( Type == D3DKMT_BRIGHTNESS_INFO_TOGGLE_LOGGING )
  {
    v13 = DeviceExtension[4402] == 0;
    DeviceExtension[4402] = v13;
    a2->PossibleLevels.LevelCount = v13;
    return 0LL;
  }
  if ( Type == D3DKMT_BRIGHTNESS_INFO_BEGIN_MANUAL_MODE )
  {
    v14 = (bool *)(DeviceExtension + 4401);
LABEL_64:
    v25 = Type - 7;
    if ( !v25 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *, unsigned __int64))(v5 + 80))(
                             *(_QWORD *)(v5 + 8),
                             &a2->PossibleLevels,
                             v10);
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      v36 = 0;
      QueryTable.DefaultType = 4;
      QueryTable.DefaultLength = 4;
      QueryTable.Name = L"EnableManualBrightnessMode";
      QueryTable.QueryRoutine = 0LL;
      QueryTable.EntryContext = &v36;
      QueryTable.Flags = 32;
      QueryTable.DefaultData = &v36;
      v31 = 0LL;
      v35 = 0LL;
      v32 = 0;
      v33 = 0LL;
      v34 = 0LL;
      RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
      *v14 = v36 != 0;
      if ( v5 )
      {
        DpiCallDrvSetBacklightOptimizationLevel((__int64)a1, v5, 0);
      }
      return v3;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      *v14 = 0;
      v36 = 0;
      if ( v5 )
      {
        if ( (*(int (__fastcall **)(_QWORD, int *, unsigned __int64, char *))(v5 + 56))(
               *(_QWORD *)(v5 + 8),
               &v36,
               v10,
               v6) >= 0
          && (v36 & 1) != 0 )
        {
          v28 = *(void (__fastcall **)(__int64, int *))(v5 + 64);
          v29 = *(_QWORD *)(v5 + 8);
          v37 = 1;
          v28(v29, &v37);
        }
        DpiCallDrvSetBrightness((__int64)a1, DeviceExtension[4403]);
      }
      return v3;
    }
    if ( v27 != 2 )
    {
      return (unsigned int)-1073741811;
    }
    v20 = (unsigned int (__fastcall *)(_QWORD, _QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *))*((_QWORD *)v6 + 7);
    return v20(*((_QWORD *)v6 + 1), a2->ChildUid, &a2->PossibleLevels);
  }
LABEL_33:
  v14 = (bool *)(DeviceExtension + 4401);
  if ( !DeviceExtension[4401] )
  {
    return 3221226538LL;
  }
  if ( Type > D3DKMT_BRIGHTNESS_INFO_SET_OPTIMIZATION )
  {
    goto LABEL_64;
  }
  if ( Type == D3DKMT_BRIGHTNESS_INFO_SET_OPTIMIZATION )
  {
    Value = a2->BrightnessCaps.Value;
    if ( Value > 3 )
    {
      return 3221225485LL;
    }
    if ( v6 )
    {
      return (unsigned int)(*((__int64 (__fastcall **)(_QWORD, _QWORD))v6 + 8))(*((_QWORD *)v6 + 1), a2->ChildUid);
    }
    else
    {
      return (unsigned int)DpiCallDrvSetBacklightOptimizationLevel((__int64)a1, v5, Value);
    }
  }
  v15 = Type - 1;
  if ( !v15 )
  {
    BrightnessLevels = a2->PossibleLevels.BrightnessLevels;
    p_PossibleLevels = (union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *)&a2->PossibleLevels;
    if ( v5 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *, UCHAR *))(v5 + 32))(
                             *(_QWORD *)(v5 + 8),
                             256LL,
                             p_PossibleLevels,
                             BrightnessLevels);
    }
    else
    {
      return (unsigned int)(*((__int64 (__fastcall **)(_QWORD, __int64, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *, UCHAR *))v4
                            + 4))(
                             *((_QWORD *)v4 + 1),
                             256LL,
                             p_PossibleLevels,
                             BrightnessLevels);
    }
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( v6 )
    {
      return (unsigned int)(*((__int64 (__fastcall **)(_QWORD, _QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *))v6 + 5))(
                             *((_QWORD *)v6 + 1),
                             a2->ChildUid,
                             &a2->PossibleLevels);
    }
    else
    {
      v21 = (union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *)&a2->PossibleLevels;
      if ( v5 )
      {
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *, unsigned __int64))(v5 + 48))(
                               *(_QWORD *)(v5 + 8),
                               v21,
                               v10);
      }
      else
      {
        return (unsigned int)(*((__int64 (__fastcall **)(_QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *, unsigned __int64))v4
                              + 6))(
                               *((_QWORD *)v4 + 1),
                               v21,
                               v10);
      }
    }
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    if ( !v6 )
    {
      return (unsigned int)DpiCallDrvSetBrightness((__int64)a1, a2->PossibleLevels.LevelCount);
    }
    v20 = (unsigned int (__fastcall *)(_QWORD, _QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *))*((_QWORD *)v6 + 4);
    return v20(*((_QWORD *)v6 + 1), a2->ChildUid, &a2->PossibleLevels);
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    if ( !v6 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *, unsigned __int64))(v5 + 56))(
                             *(_QWORD *)(v5 + 8),
                             &a2->PossibleLevels,
                             v10);
    }
    v20 = (unsigned int (__fastcall *)(_QWORD, _QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *))*((_QWORD *)v6 + 6);
    return v20(*((_QWORD *)v6 + 1), a2->ChildUid, &a2->PossibleLevels);
  }
  if ( v18 == 1 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *, unsigned __int64))(v5 + 64))(
                           *(_QWORD *)(v5 + 8),
                           &a2->PossibleLevels,
                           v10);
  }
  return (unsigned int)-1073741811;
}
