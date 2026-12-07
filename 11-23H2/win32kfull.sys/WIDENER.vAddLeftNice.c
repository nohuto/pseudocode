/*
 * XREFs of ?vAddLeftNice@WIDENER@@IEAAXPEAVEVECTORFX@@H@Z
 * Callers:
 *     ?cptAddRound@WIDEPENOBJ@@QEAAKAEAVWIDENER@@AEAVLINEDATA@@1HHH@Z
 * Callees:
 *     ?vAddNice@@YAXAEAVWIDEPATHOBJ@@PEAU_POINTFIX@@PEAVEVECTORFX@@H@Z
 */

void __fastcall WIDENER::vAddLeftNice(WIDENER *this, struct EVECTORFX *a2, int a3)
{
  vAddNice((WIDENER *)((char *)this + 984), (struct _POINTFIX *)((char *)this + 692), a2, a3 == 0);
}
