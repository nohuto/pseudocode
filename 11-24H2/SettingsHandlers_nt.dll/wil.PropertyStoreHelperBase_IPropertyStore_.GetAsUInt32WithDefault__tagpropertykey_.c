/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@KPEAK@Z
 * Callers:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        _QWORD *a1,
        PROPERTYKEY *a2,
        __int64 a3,
        ULONG *a4)
{
  DWORD pid; // eax
  int FailIf; // ebx
  GUID fmtid; // [rsp+20h] [rbp-48h] BYREF
  DWORD v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF

  fmtid = a2->fmtid;
  propvarIn.vt = 0;
  pid = a2->pid;
  *a4 = 0;
  v9 = pid;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&fmtid, &propvarIn);
  if ( FailIf >= 0 )
  {
    *a4 = 0;
    if ( propvarIn.vt )
    {
      FailIf = PropVariantToUInt32(&propvarIn, a4);
    }
    else
    {
      FailIf = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  if ( FailIf == -2147023728 )
  {
    *a4 = 7;
    return 0;
  }
  return (unsigned int)FailIf;
}
