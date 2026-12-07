/*
 * XREFs of ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z
 * Callers:
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 *     _lambda_2332646ee2da4bd34a0bd6e9819a3d8e_::operator()
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 */

int __fastcall DPIToPPIHelpers::ScaleBySpecificDPI(int a1, int a2, int a3)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  if ( a3 == 1 )
  {
    SHPhysicalToLogicalDPI(0LL, &v5, 0LL);
    a1 = v5;
  }
  return MulDiv(a1, a2, 96);
}
