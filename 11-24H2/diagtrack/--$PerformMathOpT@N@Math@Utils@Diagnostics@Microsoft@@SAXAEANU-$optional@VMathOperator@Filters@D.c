/*
 * XREFs of ??$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x18034BE9C
 * Callers:
 *     ?DoubleCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J012@Z @ 0x18034C1D8 (-DoubleCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Math::PerformMathOpT<double>(
        double *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rdx
  int v4; // edx
  int v5; // edx
  double v6; // xmm1_8
  double v7; // xmm0_8

  if ( !(_BYTE)a2 )
    return;
  v3 = HIDWORD(a2);
  if ( !(_DWORD)v3 )
  {
    v7 = (double)(int)a3 + *a1;
    goto LABEL_12;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v6 = *a1 - (double)(int)a3;
    goto LABEL_10;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v7 = (double)(int)a3 * *a1;
LABEL_12:
    *a1 = v7;
    return;
  }
  if ( v5 == 1 && a3 )
  {
    v6 = *a1 / (double)(int)a3;
LABEL_10:
    *a1 = v6;
  }
}
