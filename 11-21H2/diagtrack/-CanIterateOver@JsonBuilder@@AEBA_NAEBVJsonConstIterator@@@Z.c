/*
 * XREFs of ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1800E4640
 * Callers:
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x1800E3304 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall JsonBuilder::CanIterateOver(JsonBuilder *this, const struct JsonConstIterator *a2)
{
  return *((_DWORD *)this + 2) && *(_BYTE *)(*(_QWORD *)this + 4LL * *((unsigned int *)a2 + 2) + 7) >= 0xFEu;
}
