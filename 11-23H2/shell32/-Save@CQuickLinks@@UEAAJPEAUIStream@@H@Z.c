/*
 * XREFs of ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z @ 0x18066BE70
 * Callers:
 *     <none>
 * Callees:
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x1806659F0 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x18066C380 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 */

__int64 __fastcall CQuickLinks::Save(CQuickLinks *this, struct IStream *a2)
{
  unsigned int v3; // ebx

  v3 = CISFBand::Save(this, a2);
  CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 72));
  return v3;
}
