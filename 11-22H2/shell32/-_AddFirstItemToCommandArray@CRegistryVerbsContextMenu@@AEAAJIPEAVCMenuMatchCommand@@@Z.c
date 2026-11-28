/*
 * XREFs of ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z @ 0x1803F18F4
 * Callers:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1803F1A70 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1801B7152 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F164C (-GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRegistryVerbsContextMenu::_AddFirstItemToCommandArray(HDSA *this, int i, HDSA *a3)
{
  int TypeOfItem; // ebx
  PVOID ItemPtr; // rax
  void *v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 pitem[260]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v13[260]; // [rsp+248h] [rbp+148h] BYREF

  memset_0(pitem, 0, 0x410uLL);
  TypeOfItem = CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, pitem);
  if ( TypeOfItem >= 0 )
  {
    v11 = 0LL;
    ItemPtr = DSA_GetItemPtr(this[17], i);
    TypeOfItem = CRegistryVerbsContextMenu::GetVerbAssocObject(
                   (CRegistryVerbsContextMenu *)this,
                   (__int64)ItemPtr + 16,
                   0x220000Eu,
                   (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   (__int64)&v11);
    if ( TypeOfItem >= 0 )
    {
      pv = 0LL;
      TypeOfItem = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 24LL))(
                     v11,
                     33619975LL,
                     0LL,
                     &pv);
      if ( TypeOfItem >= 0 )
      {
        TypeOfItem = StringCchCopyW((char *)v13, 260LL, (char *)pv);
        if ( TypeOfItem >= 0 )
        {
          TypeOfItem = -2147467259;
          if ( DSA_InsertItem(*a3, 0x7FFFFFFF, pitem) != -1 )
            TypeOfItem = 0;
        }
      }
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v11);
  }
  return (unsigned int)TypeOfItem;
}
