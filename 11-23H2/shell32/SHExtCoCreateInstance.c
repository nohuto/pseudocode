/*
 * XREFs of SHExtCoCreateInstance @ 0x1801AF870
 * Callers:
 *     _lambda_83937597326bb53833900febdd354444_::operator() @ 0x18010C8BC (_lambda_83937597326bb53833900febdd354444_--operator().c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800991A4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 */

__int64 __fastcall SHExtCoCreateInstance(
        struct _GUID *a1,
        IUnknown *a2,
        DWORD a3,
        unsigned int a4,
        IID *a5,
        LPVOID *a6)
{
  return _SHCoCreateInstance(a1, a2, a3, 1, a4, a5, a6);
}
