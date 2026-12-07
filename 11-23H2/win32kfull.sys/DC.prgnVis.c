/*
 * XREFs of ?prgnVis@DC@@QEAAPEAVREGION@@PEAV2@@Z
 * Callers:
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 * Callees:
 *     <none>
 */

struct REGION *__fastcall DC::prgnVis(DC *this, struct REGION *a2)
{
  *((_QWORD *)this + 142) = a2;
  return a2;
}
