/*
 * XREFs of HidpFdoRegistryQueryULong @ 0x1C000F970
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0036200 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     WPP_RECORDER_SF_qSL @ 0x1C000FB8C (WPP_RECORDER_SF_qSL_ea_1C000FB8C.c)
 *     WPP_RECORDER_SF_qSLd @ 0x1C000FD14 (WPP_RECORDER_SF_qSLd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpFdoRegistryQueryULong(_QWORD *a1, void *a2, __int64 a3, _DWORD *a4)
{
  void *v6; // rbx
  _DWORD *Pool2; // rax
  int v9; // edx
  int v10; // r8d
  _DWORD *v11; // rsi
  unsigned int v12; // ebx
  int v13; // edx
  NTSTATUS ValueKey; // eax
  int v15; // edx
  int v16; // r8d
  int v17; // r9d
  int v18; // eax
  int v19; // eax
  int Length; // [rsp+20h] [rbp-58h]
  int Lengtha; // [rsp+20h] [rbp-58h]
  ULONG ResultLength[4]; // [rsp+50h] [rbp-28h] BYREF

  v6 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      3,
      37,
      (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids);
  }
  ResultLength[0] = 16;
  Pool2 = (_DWORD *)ExAllocatePool2(256LL, 16LL, 1130654024LL);
  v11 = Pool2;
  if ( Pool2 )
  {
    ValueKey = ZwQueryValueKey(
                 v6,
                 (PUNICODE_STRING)a3,
                 KeyValuePartialInformation,
                 Pool2,
                 ResultLength[0],
                 ResultLength);
    v12 = ValueKey;
    if ( ValueKey >= 0 )
    {
      v18 = v11[2];
      if ( v18 == 4 )
      {
        v19 = v11[3];
        *a4 = v19;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qSL(a1[84], v15, v16, v17, Lengtha, *a1, *(_QWORD *)(a3 + 8), v19);
        v12 = 0;
      }
      else
      {
        v12 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qSLd(a1[84], v15, v16, 40, Lengtha, *a1, *(_QWORD *)(a3 + 8), v18, 13);
      }
    }
    else if ( ValueKey != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qSLd(a1[84], v15, v16, 39, Lengtha, *a1, *(_QWORD *)(a3 + 8), ResultLength[0], ValueKey);
    }
    ExFreePoolWithTag(v11, 0);
  }
  else
  {
    v12 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v12;
    WPP_RECORDER_SF_qSLd(a1[84], v9, v10, 38, Length, *a1, *(_QWORD *)(a3 + 8), ResultLength[0], 154);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      3,
      42,
      (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids);
  }
  return v12;
}
