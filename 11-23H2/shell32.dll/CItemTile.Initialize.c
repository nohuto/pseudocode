/*
 * XREFs of ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z
 * Callers:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAVElement@3@PEAKPEAPEAV63@@Z
 * Callees:
 *     ?_InitAccName@CItemTile@@AEAAJXZ
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z
 *     ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z
 *     ?_InitKeepAll@CItemTile@@AEAAJXZ
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FreeConfirmConflictItem
 */

__int64 __fastcall CItemTile::Initialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        struct IUnknown *a7)
{
  _QWORD *v7; // r15
  int v11; // eax
  char v12; // bl
  int Element; // ebp
  __int64 v14; // r10
  int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rdx
  int inited; // eax
  _BYTE v21[8]; // [rsp+30h] [rbp-68h] BYREF
  CONFIRM_CONFLICT_ITEM v22; // [rsp+38h] [rbp-60h] BYREF

  v7 = (_QWORD *)(a1 + 208);
  *(_DWORD *)(a1 + 200) = a5;
  *(_DWORD *)(a1 + 204) = a6;
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 208), a7);
  v11 = DirectUI::Element::Initialize(a1, 0LL, a2, 0LL);
  v12 = 0;
  Element = v11;
  if ( v11 >= 0 )
  {
    v14 = 0LL;
    v15 = 1;
    v16 = 0;
    v17 = 0LL;
    while ( v15 != a5 )
    {
      v17 = ++v16;
      v15 = *((_DWORD *)&unk_18070ECA0 + 4 * v16);
      if ( !v15 )
      {
        goto LABEL_7;
      }
    }
    v14 = *((_QWORD *)&unk_18070ECA0 + 2 * v17 + 1);
LABEL_7:
    Element = DirectUI::DUIXmlParser::CreateElement(a4, v14, a1, 0LL, 0LL, (__int64)v21);
    if ( Element >= 0 )
    {
      v18 = *(unsigned int *)(a1 + 204);
      if ( (int)v18 >= 0 )
      {
        Element = (*(__int64 (__fastcall **)(_QWORD, __int64, CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)*v7 + 32LL))(
                    *v7,
                    v18,
                    &v22);
        if ( Element >= 0 )
        {
          if ( a5 == 12 )
          {
            CItemTile::_InitName((CItemTile *)a1, &v22);
            CItemTile::_InitPath((CItemTile *)a1, &v22, 1);
            v12 = 1;
          }
          else
          {
            CItemTile::_InitIcon((CItemTile *)a1, &v22);
            CItemTile::_InitName((CItemTile *)a1, &v22);
            CItemTile::_InitPath((CItemTile *)a1, &v22, 0);
            CItemTile::_InitSize((struct tagPROPVARIANT *)a1, &v22);
          }
          CItemTile::_InitDate((struct tagPROPVARIANT *)a1, &v22, v12);
          FreeConfirmConflictItem((__int64 *)&v22);
        }
        goto LABEL_23;
      }
      if ( (_DWORD)v18 != -1 )
      {
        Element = -2147024809;
        goto LABEL_23;
      }
      if ( a5 == 3 || a5 == 6 || a5 == 8 )
      {
        inited = CItemTile::_InitAlternateName((CItemTile *)a1);
      }
      else
      {
        if ( a5 != 9 )
        {
LABEL_23:
          CItemTile::_InitAccName((CItemTile *)a1);
          return (unsigned int)Element;
        }
        inited = CItemTile::_InitKeepAll((CItemTile *)a1);
      }
      Element = inited;
      goto LABEL_23;
    }
  }
  return (unsigned int)Element;
}
