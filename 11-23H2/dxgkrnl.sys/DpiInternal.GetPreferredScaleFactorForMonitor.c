/*
 * XREFs of ?GetPreferredScaleFactorForMonitor@DpiInternal@@YA_NQEAXIHPEAI@Z
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?IsTargetEmergencySimulatedMonitor@@YAJPEAXIPEAE@Z
 *     MonitorGetPreferredScaleFactor
 */

char __fastcall DpiInternal::GetPreferredScaleFactorForMonitor(DpiInternal *this, void *const a2, int a3, int *a4)
{
  __int64 v5; // rsi
  __int64 v8; // rcx
  int PreferredScaleFactor; // eax
  int v10; // ebx
  _QWORD *v11; // rax
  int v13; // eax
  bool v14; // [rsp+20h] [rbp-18h] BYREF
  int v15[5]; // [rsp+24h] [rbp-14h] BYREF

  v15[0] = 0;
  v5 = (unsigned int)a2;
  v14 = 0;
  IsTargetEmergencySimulatedMonitor((__int64)this, (unsigned int)a2, &v14);
  if ( v14 )
  {
    v13 = dword_1C01403E0;
    if ( !dword_1C01403E0 )
    {
      v10 = -1073741823;
      goto LABEL_5;
    }
  }
  else
  {
    PreferredScaleFactor = MonitorGetPreferredScaleFactor((__int64)this, v5, v15);
    v10 = PreferredScaleFactor;
    if ( a3 )
    {
      if ( PreferredScaleFactor < 0 )
      {
        dword_1C01403E0 = 0;
LABEL_5:
        v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
        v11[3] = this;
        v11[4] = v5;
        v11[5] = v10;
        *a4 = 0;
        return 0;
      }
      v13 = v15[0];
      dword_1C01403E0 = v15[0];
    }
    else
    {
      if ( PreferredScaleFactor < 0 )
      {
        goto LABEL_5;
      }
      v13 = v15[0];
    }
  }
  *a4 = v13;
  return 1;
}
