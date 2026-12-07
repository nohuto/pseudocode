/*
 * XREFs of SysMmTestMapPhysicalObject
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmMapPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@D_K1IPEAPEAXPEA_K3@Z
 */

__int64 __fastcall SysMmTestMapPhysicalObject(
        struct SYSMM_PHYSICAL_OBJECT *a1,
        __int64 a2,
        unsigned __int64 a3,
        SIZE_T a4,
        void **a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  return SysMmMapPhysicalObject(a1, a2, a3, a4, 1, a5, a6, a7);
}
