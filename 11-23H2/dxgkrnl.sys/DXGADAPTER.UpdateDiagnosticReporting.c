/*
 * XREFs of ?UpdateDiagnosticReporting@DXGADAPTER@@QEAAJPEAU_ADAPTER_UPDATE_DIAGNOSTIC_REPORTING@1@@Z
 * Callers:
 *     ?InitializeDriverDiagnosticReporting@DXGADAPTER@@AEAAXXZ
 *     ?UpdateDiagnosticAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ?DdiControlDiagnosticReporting@DXGADAPTER@@QEAAJPEAU_DXGKARG_CONTROLDIAGNOSTICREPORTING@@@Z
 *     ?DdiQueryDiagnosticTypesSupport@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYDIAGNOSTICTYPESSUPPORT@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::UpdateDiagnosticReporting(DXGADAPTER *this, UINT *a2, __int64 Value)
{
  unsigned int v4; // r14d
  __int64 v5; // rcx
  __int64 v7; // rdi
  UINT v8; // eax
  int v9; // eax
  int v10; // eax
  UINT v11; // esi
  int v12; // eax
  struct _DXGKARG_QUERYDIAGNOSTICTYPESSUPPORT v14; // [rsp+50h] [rbp-20h] BYREF

  v4 = 0;
  v5 = a2[3];
  v7 = v5;
  if ( *((_DWORD *)this + v5 + 1155) < *((_DWORD *)this + v5 + 1157) )
  {
    *((_DWORD *)this + v5 + 1157) = 0;
    if ( *((__int64 (__fastcall **)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *))this + 166) == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange )
    {
      if ( (_DWORD)v5 == 1 && *((int *)this + 638) >= 8960 )
      {
        *((_DWORD *)this + v5 + 1155) = 1;
      }
    }
    else
    {
      v8 = *a2;
      *(_QWORD *)&v14.NoninvasiveTypes.Notifications.0 = 0LL;
      v14.DiagnosticCategory.Value = v8;
      v9 = DXGADAPTER::DdiQueryDiagnosticTypesSupport(this, &v14, Value);
      v4 = v9;
      if ( v9 < 0 )
      {
        WdLogSingleEntry3(3LL, v14.DiagnosticCategory.Value, v9, 3LL);
      }
      else
      {
        Value = v14.NoninvasiveTypes.Notifications.Value;
        if ( ((v14.NoninvasiveTypes.Notifications.Value | v14.InvasiveTypes.Notifications.Value) & a2[2]) != 0 )
        {
          WdLogSingleEntry4(
            2LL,
            v14.DiagnosticCategory.Value,
            v14.NoninvasiveTypes.Notifications.Value,
            v14.InvasiveTypes.Notifications.Value,
            2LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Ignoring diagnostics query for category 0x%.8x which reported non-zero reserved fields, Non-Invasive: %.8x, Invasive: %.8x",
            v14.DiagnosticCategory.Value,
            v14.NoninvasiveTypes.Notifications.Value,
            v14.InvasiveTypes.Notifications.Value,
            2LL,
            0LL);
        }
        else if ( (v14.InvasiveTypes.Notifications.Value & v14.NoninvasiveTypes.Notifications.Value) != 0 )
        {
          WdLogSingleEntry4(
            2LL,
            v14.DiagnosticCategory.Value,
            v14.NoninvasiveTypes.Notifications.Value,
            v14.InvasiveTypes.Notifications.Value,
            1LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Ignoring diagnostics query for category 0x%.8x which reported overlapping types, Non-Invasive: %.8x, Invasive: %.8x",
            v14.DiagnosticCategory.Value,
            v14.NoninvasiveTypes.Notifications.Value,
            v14.InvasiveTypes.Notifications.Value,
            1LL,
            0LL);
        }
        else
        {
          *((_DWORD *)this + v7 + 1155) = v14.NoninvasiveTypes.Notifications.Value | v14.InvasiveTypes.Notifications.Value;
        }
      }
    }
  }
  v10 = *((_DWORD *)this + v7 + 1155);
  v11 = v10 & a2[1];
  if ( v10 && *((_DWORD *)this + v7 + 1157) != v11 )
  {
    if ( *((__int64 (__fastcall **)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *))this + 166) == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange
      || (v14.DiagnosticCategory.Value = *(_QWORD *)a2,
          v14.NoninvasiveTypes.Notifications.Value = v11,
          v12 = DXGADAPTER::DdiControlDiagnosticReporting(
                  this,
                  (struct _DXGKARG_CONTROLDIAGNOSTICREPORTING *)&v14,
                  Value),
          v4 = v12,
          v12 >= 0) )
    {
      *((_DWORD *)this + v7 + 1157) = v11;
    }
    else
    {
      WdLogSingleEntry4(3LL, *a2, a2[1], v12, 4LL);
    }
  }
  return v4;
}
