/*
 * XREFs of ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 * Callers:
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
        _QWORD *a1,
        PROPERTYKEY *a2,
        unsigned __int16 **a3)
{
  DWORD pid; // eax
  int FailIf; // ebx
  PWSTR *v6; // rdx
  GUID fmtid; // [rsp+20h] [rbp-48h] BYREF
  DWORD v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-28h] BYREF

  fmtid = a2->fmtid;
  propvar.vt = 0;
  pid = a2->pid;
  *a3 = 0LL;
  v9 = pid;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&fmtid, &propvar);
  if ( FailIf >= 0 )
  {
    if ( (unsigned __int8)CPropVariant::TryStealString((CPropVariant *)&propvar, a3) )
    {
      FailIf = 0;
    }
    else
    {
      *a3 = 0LL;
      if ( propvar.vt )
      {
        FailIf = PropVariantToStringAlloc(&propvar, v6);
      }
      else
      {
        FailIf = -2147023728;
      }
    }
  }
  PropVariantClear(&propvar);
  return (unsigned int)FailIf;
}
