/*
 * XREFs of ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x180021FB0
 * Callers:
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180021FD4 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180092440 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall JsonBuilder::CanIterateOver(JsonBuilder *this, const struct JsonConstIterator *a2)
{
  return *((_DWORD *)this + 2) && *(_BYTE *)(*(_QWORD *)this + 4LL * *((unsigned int *)a2 + 2) + 7) >= 0xFEu;
}
