/*
 * XREFs of ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 * Callers:
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callees:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z
 *     ?Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 */

__int64 __fastcall FinalizeMap(PCWSTR *this, struct XMLPROP_ITEM **a2)
{
  CXmlPropMapCleaner *v4; // rcx
  int updated; // edi

  updated = UpdateNamespaceUriItem(this);
  if ( updated >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2, (signed __int64)this, 0LL) )
    {
      if ( this )
      {
        XMLPROP_ITEM::`scalar deleting destructor'((XMLPROP_ITEM *)this);
      }
    }
    else
    {
      CXmlPropMapCleaner::Attach(v4, (struct XMLPROP_ITEM *)this);
    }
  }
  return (unsigned int)updated;
}
