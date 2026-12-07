/*
 * XREFs of GreEqualRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?GreEqualRgn@@YAHAEAVRGNOBJAPI@@0@Z
 */

__int64 __fastcall GreEqualRgn(struct HOBJ__ *a1, struct HOBJ__ *a2)
{
  _BYTE v4[56]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v5[64]; // [rsp+58h] [rbp-40h] BYREF

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v5, a1, 1, 0);
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v4, a2, 1, 0);
  LODWORD(a2) = GreEqualRgn((struct RGNOBJAPI *)v5, (struct RGNOBJAPI *)v4);
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v4);
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v5);
  return (unsigned int)a2;
}
