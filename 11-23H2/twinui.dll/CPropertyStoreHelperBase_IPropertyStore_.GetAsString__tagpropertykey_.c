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
        __int128 *a2,
        unsigned __int16 **a3)
{
  int v4; // eax
  int FailIf; // ebx
  PWSTR *v6; // rdx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-28h] BYREF

  v8 = *a2;
  propvar.vt = 0;
  v4 = *((_DWORD *)a2 + 4);
  *a3 = 0LL;
  v9 = v4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v8, &propvar);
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
