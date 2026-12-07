/*
 * XREFs of ??_ECMonitorPDO@OPM@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMonitorPDO@OPM@@UEAA@XZ
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 */

char *__fastcall OPM::CMonitorPDO::`vector deleting destructor'(char *P, char a2)
{
  int v3; // esi
  char *v4; // rdi

  v3 = a2 & 1;
  if ( (a2 & 2) != 0 )
  {
    v4 = P - 8;
    `vector destructor iterator'(
      P,
      72LL,
      *((_QWORD *)P - 1),
      (void (__fastcall *)(char *))OPM::CMonitorPDO::~CMonitorPDO);
    if ( v3 )
    {
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'MPOG');
      }
    }
    return v4;
  }
  else
  {
    OPM::CMonitorPDO::~CMonitorPDO((OPM::CMonitorPDO *)P);
    if ( v3 && P )
    {
      ExFreePoolWithTag(P, 'MPOG');
    }
    return P;
  }
}
