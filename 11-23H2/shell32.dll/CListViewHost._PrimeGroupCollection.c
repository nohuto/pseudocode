/*
 * XREFs of ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_DestroyCallback
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_PrimeGroupCollection(CListViewHost *this, unsigned int a2)
{
  HDSA *v4; // rdi
  int GroupEntry; // ebx
  unsigned int i; // esi
  struct IItem *v8; // [rsp+30h] [rbp-58h] BYREF
  struct CViewGroup *p[3]; // [rsp+38h] [rbp-50h] BYREF

  v4 = (HDSA *)((char *)this + 176);
  if ( CDSA_Base<GROUP_ITEM_ENTRY>::Create((HDSA *)this + 22, a2) )
  {
    GroupEntry = 0;
    for ( i = 0; i < a2; ++i )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 115) + 56LL))(
             *((_QWORD *)this + 115),
             *((unsigned int *)this + 228),
             i,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v8) < 0 )
      {
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
        return (unsigned int)GroupEntry;
      }
      GroupEntry = CListViewHost::_CreateGroupEntry((HWND *)this, v8, p);
      if ( GroupEntry >= 0 )
      {
        GroupEntry = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v4, p);
        if ( GroupEntry < 0 )
        {
          CListViewHost::s_ClearGroupItemEntry(p, 0LL);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
      if ( GroupEntry < 0 )
      {
        if ( *v4 )
        {
          DSA_DestroyCallback(*v4, (PFNDAENUMCALLBACK)CListViewHost::s_ClearGroupItemEntry, 0LL);
          *v4 = 0LL;
        }
        return (unsigned int)GroupEntry;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)GroupEntry;
}
