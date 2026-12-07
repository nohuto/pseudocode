/*
 * XREFs of GetScaledLogFontForDpi
 * Callers:
 *     _SystemParametersInfoForDpi
 *     GetWindowNCMetrics
 *     GetWindowNCMetricsForDpi
 * Callees:
 *     CreateScaledFont
 *     DeleteMetricsFont
 *     GetDPIMETRICSForDpiUnsafe
 *     GetDPIServerInfoForDpi
 *     GreExtGetObjectW
 */

_BOOL8 __fastcall GetScaledLogFontForDpi(int a1, int a2, __int64 a3)
{
  struct HOBJ__ **DPIMETRICSForDpiUnsafe; // r9
  BOOL v7; // ebp
  int v8; // ecx
  int v9; // esi
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  INT v14; // r8d
  struct HLFONT__ *v15; // rbx
  HBRUSH v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  struct HOBJ__ *v20; // [rsp+78h] [rbp+20h] BYREF

  DPIMETRICSForDpiUnsafe = 0LL;
  v7 = 0;
  if ( !a1 || (v8 = a1 - 1) == 0 || (unsigned int)(v8 - 1) <= 1 )
  {
    DPIMETRICSForDpiUnsafe = GetDPIMETRICSForDpiUnsafe(a2);
  }
  v20 = 0LL;
  v9 = 0;
  if ( !a1 )
  {
    if ( DPIMETRICSForDpiUnsafe )
    {
      v15 = DPIMETRICSForDpiUnsafe[8];
      goto LABEL_16;
    }
    v17 = *(HBRUSH *)(Get96DpiMetrics() + 64);
LABEL_32:
    v19 = CreateScaledFont(v17, &v20, v18, a2, 0LL, 0LL, 0LL);
    v15 = v20;
    v9 = v19;
    goto LABEL_16;
  }
  v10 = a1 - 1;
  if ( !v10 )
  {
    if ( DPIMETRICSForDpiUnsafe )
    {
      v15 = DPIMETRICSForDpiUnsafe[4];
      goto LABEL_16;
    }
    v17 = *(HBRUSH *)(Get96DpiMetrics() + 32);
    goto LABEL_32;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( DPIMETRICSForDpiUnsafe )
    {
      v15 = *DPIMETRICSForDpiUnsafe;
      goto LABEL_16;
    }
    v17 = *(HBRUSH *)Get96DpiMetrics();
    goto LABEL_32;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( DPIMETRICSForDpiUnsafe )
    {
      v15 = DPIMETRICSForDpiUnsafe[7];
      goto LABEL_16;
    }
    v17 = *(HBRUSH *)(Get96DpiMetrics() + 56);
    goto LABEL_32;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      *(_OWORD *)a3 = *(_OWORD *)(gpsi + 5004LL);
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(gpsi + 5020LL);
      *(_OWORD *)(a3 + 32) = *(_OWORD *)(gpsi + 5036LL);
      *(_OWORD *)(a3 + 48) = *(_OWORD *)(gpsi + 5052LL);
      *(_OWORD *)(a3 + 64) = *(_OWORD *)(gpsi + 5068LL);
      *(_QWORD *)(a3 + 80) = *(_QWORD *)(gpsi + 5084LL);
      *(_DWORD *)(a3 + 88) = *(_DWORD *)(gpsi + 5092LL);
      v14 = *(unsigned __int16 *)(gpsi + 6998LL);
      if ( a2 != v14 )
      {
        *(_DWORD *)(a3 + 4) = EngMulDiv(*(_DWORD *)(a3 + 4), a2, v14);
        *(_DWORD *)a3 = EngMulDiv(*(_DWORD *)a3, a2, *(unsigned __int16 *)(gpsi + 6998LL));
      }
      return 1;
    }
    return v7;
  }
  v15 = *(struct HLFONT__ **)(GetDPIServerInfoForDpi(a2) + 8);
LABEL_16:
  if ( v15 )
  {
    v7 = GreExtGetObjectW((HBRUSH)v15, 92LL, a3) != 0;
  }
  if ( v9 )
  {
    DeleteMetricsFont(v15);
  }
  return v7;
}
