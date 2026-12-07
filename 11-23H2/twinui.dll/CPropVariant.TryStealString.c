/*
 * XREFs of ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z
 * Callers:
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropVariant::TryStealString(CPropVariant *this, unsigned __int16 **a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = 0LL;
  if ( *(_WORD *)this == 31 )
  {
    if ( *((_QWORD *)this + 1) )
    {
      *a2 = (unsigned __int16 *)*((_QWORD *)this + 1);
      result = 1LL;
      *(_OWORD *)this = 0LL;
      *((_QWORD *)this + 2) = 0LL;
    }
  }
  return result;
}
