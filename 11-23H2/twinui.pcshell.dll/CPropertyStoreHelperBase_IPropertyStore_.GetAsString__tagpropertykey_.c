/*
 * XREFs of ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@_NI@Z
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        PWSTR *a3)
{
  int FailIf; // ebx
  VARTYPE vt; // ax
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0LL;
  propvar.vt = 0;
  v7 = *a2;
  v8 = *((_DWORD *)a2 + 4);
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v7, &propvar);
  if ( FailIf >= 0 )
  {
    vt = propvar.vt;
    if ( propvar.vt == 31 && propvar.hVal.QuadPart )
    {
      *a3 = propvar.bstrVal;
      memset(&propvar, 0, sizeof(propvar));
      FailIf = 0;
    }
    else
    {
      *a3 = 0LL;
      if ( vt )
      {
        FailIf = PropVariantToStringAlloc(&propvar, a3);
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
