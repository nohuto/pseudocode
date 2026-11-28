/*
 * XREFs of ??1XMLPROP_ITEM@@QEAA@XZ @ 0x18051117C
 * Callers:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x1805114A4 (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805125DC (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_i_::_1_::dtor$1 @ 0x1805128B2 (_GetXP_Map_i_--_1_--dtor$1.c)
 *     _GetXP_Map_i_::_1_::dtor$6 @ 0x1805128BE (_GetXP_Map_i_--_1_--dtor$6.c)
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805128D0 (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_pi_::_1_::dtor$1 @ 0x180512A2D (_GetXP_Map_pi_--_1_--dtor$1.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180512A40 (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_u_::_1_::dtor$1 @ 0x180512B8F (_GetXP_Map_u_--_1_--dtor$1.c)
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180512BA4 (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$1 @ 0x180513025 (_GetXP_Map_usersFilesDescription_--_1_--dtor$1.c)
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$9 @ 0x180513031 (_GetXP_Map_usersFilesDescription_--_1_--dtor$9.c)
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$12 @ 0x18051303D (_GetXP_Map_usersFilesDescription_--_1_--dtor$12.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180577608 (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_PropertyDefaultValues_::_1_::dtor$1 @ 0x18057774F (_GetXP_Map_PropertyDefaultValues_--_1_--dtor$1.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180577764 (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_PropertyMapList_::_1_::dtor$1 @ 0x1805778B3 (_GetXP_Map_PropertyMapList_--_1_--dtor$1.c)
 * Callees:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x1805114A4 (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 */

void __fastcall XMLPROP_ITEM::~XMLPROP_ITEM(XMLPROP_ITEM *this, unsigned int a2)
{
  XMLPROP_ITEM *v3; // rcx

  if ( *((_DWORD *)this + 2) == 6 )
  {
    v3 = (XMLPROP_ITEM *)*((_QWORD *)this + 4);
    if ( v3 )
      XMLPROP_ITEM::`scalar deleting destructor'(v3, a2);
  }
  if ( *(_QWORD *)this )
    XMLPROP_ITEM::`scalar deleting destructor'(*(XMLPROP_ITEM **)this, a2);
}
