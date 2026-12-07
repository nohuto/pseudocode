/*
 * XREFs of DEVICE_PFTOBJ_pPFFGetWrap
 * Callers:
 *     <none>
 * Callees:
 *     ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@PEAPEAPEAV2@@Z
 */

struct PFF *__fastcall DEVICE_PFTOBJ_pPFFGetWrap(DEVICE_PFTOBJ *a1, unsigned __int64 a2, struct PFF ***a3)
{
  return DEVICE_PFTOBJ::pPFFGet(a1, a2, a3);
}
