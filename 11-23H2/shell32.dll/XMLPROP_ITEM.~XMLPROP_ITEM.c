/*
 * XREFs of ??1XMLPROP_ITEM@@QEAA@XZ
 * Callers:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     _GetXP_Map_i_::_1_::dtor$1
 *     _GetXP_Map_i_::_1_::dtor$6
 *     _GetXP_Map_pi_::_1_::dtor$1
 *     _GetXP_Map_PropertyDefaultValues_::_1_::dtor$1
 *     _GetXP_Map_PropertyMapList_::_1_::dtor$1
 *     _GetXP_Map_u_::_1_::dtor$1
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$1
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$12
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$9
 * Callees:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z
 */

void __fastcall XMLPROP_ITEM::~XMLPROP_ITEM(XMLPROP_ITEM *this)
{
  XMLPROP_ITEM *v2; // rcx

  if ( *((_DWORD *)this + 2) == 6 )
  {
    v2 = (XMLPROP_ITEM *)*((_QWORD *)this + 4);
    if ( v2 )
    {
      XMLPROP_ITEM::`scalar deleting destructor'(v2);
    }
  }
  if ( *(_QWORD *)this )
  {
    XMLPROP_ITEM::`scalar deleting destructor'(*(XMLPROP_ITEM **)this);
  }
}
