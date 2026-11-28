/*
 * XREFs of ??1XMLPROP_ITEM@@QEAA@XZ @ 0x1805A94F4
 * Callers:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x1805A9814 (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805AAA1C (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_i_::_1_::dtor$1 @ 0x1805AACF2 (_GetXP_Map_i_--_1_--dtor$1.c)
 *     _GetXP_Map_i_::_1_::dtor$6 @ 0x1805AACFE (_GetXP_Map_i_--_1_--dtor$6.c)
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805AAD10 (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_pi_::_1_::dtor$1 @ 0x1805AAE6D (_GetXP_Map_pi_--_1_--dtor$1.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805AAE80 (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_u_::_1_::dtor$1 @ 0x1805AAFCF (_GetXP_Map_u_--_1_--dtor$1.c)
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805AAFE4 (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$1 @ 0x1805AB465 (_GetXP_Map_usersFilesDescription_--_1_--dtor$1.c)
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$9 @ 0x1805AB471 (_GetXP_Map_usersFilesDescription_--_1_--dtor$9.c)
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$12 @ 0x1805AB47D (_GetXP_Map_usersFilesDescription_--_1_--dtor$12.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180625E98 (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_PropertyDefaultValues_::_1_::dtor$1 @ 0x180625FDF (_GetXP_Map_PropertyDefaultValues_--_1_--dtor$1.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180625FF4 (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_PropertyMapList_::_1_::dtor$1 @ 0x180626143 (_GetXP_Map_PropertyMapList_--_1_--dtor$1.c)
 * Callees:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x1805A9814 (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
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
