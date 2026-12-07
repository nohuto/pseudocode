/*
 * XREFs of ??_GDXGGLOBAL@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGGLOBAL@@EEAA@XZ
 */

DXGGLOBAL *__fastcall DXGGLOBAL::`scalar deleting destructor'(DXGGLOBAL *P, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  DXGGLOBAL::~DXGGLOBAL(P, a2, a3);
  if ( (v3 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
