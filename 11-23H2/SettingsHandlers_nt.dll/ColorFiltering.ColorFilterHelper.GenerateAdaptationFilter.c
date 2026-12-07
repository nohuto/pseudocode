/*
 * XREFs of ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z
 * Callers:
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ
 * Callees:
 *     ?AddFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z
 *     ?MultiplyFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z
 *     ?SubtractFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z
 *     ?Transpose@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@AEAU3@@Z
 *     __security_check_cookie
 */

void __fastcall ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        const struct _MAGN_COLOR_TRANSFORM *a2,
        struct _MAGN_COLOR_TRANSFORM *a3)
{
  const struct _MAGN_COLOR_TRANSFORM *v5; // rcx
  _BYTE v6[112]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v7[112]; // [rsp+90h] [rbp-F8h] BYREF
  _BYTE v8[112]; // [rsp+100h] [rbp-88h] BYREF

  ColorFiltering::ColorFilterHelper::MultiplyFilters(a2, a1, (struct _MAGN_COLOR_TRANSFORM *)v8);
  ColorFiltering::ColorFilterHelper::AddFilters(v5, a2, (struct _MAGN_COLOR_TRANSFORM *)v6);
  ColorFiltering::ColorFilterHelper::SubtractFilters(
    (const struct _MAGN_COLOR_TRANSFORM *)v6,
    (const struct _MAGN_COLOR_TRANSFORM *)v8,
    (struct _MAGN_COLOR_TRANSFORM *)v7);
  ColorFiltering::ColorFilterHelper::Transpose((const struct _MAGN_COLOR_TRANSFORM *)v7, a3);
}
