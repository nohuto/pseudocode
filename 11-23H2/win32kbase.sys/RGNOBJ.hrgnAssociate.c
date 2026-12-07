/*
 * XREFs of ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 * Callers:
 *     ?GreHRGNFromRegionCore@@YAPEAUHRGN__@@AEAVRGNCOREOBJ@@@Z
 *     GreCreatePolyPolygonRgnInternal
 *     GreExtCreateRegion
 * Callees:
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 */

struct HOBJ__ *__fastcall RGNOBJ::hrgnAssociate(void **this)
{
  void *v2; // rdi
  struct HOBJ__ *v3; // rbx
  struct HOBJ__ *inserted; // rax
  void *v5; // rcx
  _BYTE v7[32]; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+40h] [rbp-18h]

  HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v7);
  v2 = *this;
  v3 = 0LL;
  if ( !v8 )
  {
    inserted = HmgInsertObjectInternal(v2, 1u, 4);
    v5 = v8;
    v3 = inserted;
    if ( inserted )
    {
      v5 = v2;
    }
    v8 = v5;
  }
  HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v7);
  return v3;
}
