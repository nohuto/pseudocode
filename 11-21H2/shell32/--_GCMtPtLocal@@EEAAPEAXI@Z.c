/*
 * XREFs of ??_GCMtPtLocal@@EEAAPEAXI@Z @ 0x1803BFEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CMtPtLocal@@EEAA@XZ @ 0x1803BFC30 (--1CMtPtLocal@@EEAA@XZ.c)
 */

CMtPtLocal *__fastcall CMtPtLocal::`scalar deleting destructor'(CMtPtLocal *this, char a2)
{
  CMtPtLocal::~CMtPtLocal(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
