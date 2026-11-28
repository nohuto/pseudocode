/*
 * XREFs of ??_GCMtPtLocal@@EEAAPEAXI@Z @ 0x180441200
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CMtPtLocal@@EEAA@XZ @ 0x180440FF4 (--1CMtPtLocal@@EEAA@XZ.c)
 */

CMtPtLocal *__fastcall CMtPtLocal::`scalar deleting destructor'(CMtPtLocal *this, char a2)
{
  CMtPtLocal::~CMtPtLocal(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
