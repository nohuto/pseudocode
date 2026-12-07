/*
 * XREFs of GetWindowNCMetricsForDpi
 * Callers:
 *     _SystemParametersInfoForDpi
 * Callees:
 *     CreateScaledFont
 *     DeleteMetricsFont
 *     GetDpiDependentMetric
 *     GetDPIMETRICSForDpiUnsafe
 *     GetScaledLogFontForDpi
 *     GreExtGetObjectW
 */

__int64 __fastcall GetWindowNCMetricsForDpi(_DWORD *a1, signed int a2)
{
  __int64 v4; // rax
  _BOOL8 ScaledLogFontForDpi; // rbp
  int v6; // esi
  struct HOBJ__ **DPIMETRICSForDpiUnsafe; // rax
  int v8; // r15d
  struct HLFONT__ *v9; // rdi
  BOOL v10; // ebp
  int v11; // edi
  struct HOBJ__ **v12; // rax
  int v13; // r15d
  struct HLFONT__ *v14; // rsi
  int v15; // ebp
  int v16; // edi
  struct HOBJ__ **v17; // rax
  int v18; // r15d
  struct HLFONT__ *v19; // rsi
  __int64 v21; // rax
  __int64 v22; // r8
  int v23; // eax
  HBRUSH *v24; // rax
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // r8
  int v29; // eax
  struct HOBJ__ *v30; // [rsp+70h] [rbp+8h] BYREF

  a1[5] = GetDpiDependentMetric(13, a2);
  a1[55] = GetDpiDependentMetric(26, a2);
  v4 = Get96DpiServerInfo();
  a1[1] = EngMulDiv(*(_DWORD *)(v4 + 4), a2, 96);
  a1[2] = GetDpiDependentMetric(0, a2);
  a1[3] = GetDpiDependentMetric(10, a2);
  a1[4] = GetDpiDependentMetric(12, a2);
  a1[29] = GetDpiDependentMetric(23, a2);
  a1[30] = GetDpiDependentMetric(24, a2);
  a1[54] = GetDpiDependentMetric(25, a2);
  a1[125] = GetDpiDependentMetric(29, a2);
  ScaledLogFontForDpi = GetScaledLogFontForDpi(4, a2, (__int64)(a1 + 6));
  v6 = 0;
  DPIMETRICSForDpiUnsafe = GetDPIMETRICSForDpiUnsafe(a2);
  v30 = 0LL;
  v8 = 0;
  if ( DPIMETRICSForDpiUnsafe )
  {
    v9 = DPIMETRICSForDpiUnsafe[4];
  }
  else
  {
    v21 = Get96DpiMetrics();
    v23 = CreateScaledFont(*(HBRUSH *)(v21 + 32), &v30, v22, a2, 0LL, 0LL, 0LL);
    v9 = v30;
    v8 = v23;
  }
  if ( v9 && (unsigned int)GreExtGetObjectW((HBRUSH)v9, 92LL, (__int64)(a1 + 31)) )
  {
    v6 = 1;
  }
  if ( v8 )
  {
    DeleteMetricsFont(v9);
  }
  v10 = v6 & ScaledLogFontForDpi;
  v11 = 0;
  v12 = GetDPIMETRICSForDpiUnsafe(a2);
  v30 = 0LL;
  v13 = 0;
  if ( v12 )
  {
    v14 = *v12;
  }
  else
  {
    v24 = (HBRUSH *)Get96DpiMetrics();
    v26 = CreateScaledFont(*v24, &v30, v25, a2, 0LL, 0LL, 0LL);
    v14 = v30;
    v13 = v26;
  }
  if ( v14 && (unsigned int)GreExtGetObjectW((HBRUSH)v14, 92LL, (__int64)(a1 + 56)) )
  {
    v11 = 1;
  }
  if ( v13 )
  {
    DeleteMetricsFont(v14);
  }
  v15 = v11 & v10;
  v16 = 0;
  v17 = GetDPIMETRICSForDpiUnsafe(a2);
  v30 = 0LL;
  v18 = 0;
  if ( v17 )
  {
    v19 = v17[7];
  }
  else
  {
    v27 = Get96DpiMetrics();
    v29 = CreateScaledFont(*(HBRUSH *)(v27 + 56), &v30, v28, a2, 0LL, 0LL, 0LL);
    v19 = v30;
    v18 = v29;
  }
  if ( v19 && (unsigned int)GreExtGetObjectW((HBRUSH)v19, 92LL, (__int64)(a1 + 79)) )
  {
    v16 = 1;
  }
  if ( v18 )
  {
    DeleteMetricsFont(v19);
  }
  return v15 & v16 & (unsigned int)GetScaledLogFontForDpi(5, a2, (__int64)(a1 + 102));
}
