/*
 * XREFs of ?CalcDpi@DpiInternal@@YA?AUtagSIZE@@AEBU2@0@Z
 * Callers:
 *     ?CalcDpiOverride@DpiInternal@@YA?AUtagSIZE@@AEBU2@0@Z
 *     ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?CalcDpi@DpiInternal@@YAIII@Z
 */

struct tagSIZE __fastcall DpiInternal::CalcDpi(DpiInternal *this, const struct tagSIZE *a2, const struct tagSIZE *a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h]

  LODWORD(v6) = DpiInternal::CalcDpi((DpiInternal *)*(unsigned int *)this, a2->cx);
  HIDWORD(v6) = DpiInternal::CalcDpi((DpiInternal *)*((unsigned int *)this + 1), a2->cy);
  return (struct tagSIZE)v6;
}
