/*
 * XREFs of ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x1804AA980
 * Callers:
 *     ?FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x1804AA970 (-FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180061ED8 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800646C0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x180231714 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x1804AB090 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::FindItemAndIndex(CListViewHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  unsigned int v6; // esi
  __int64 v7; // rcx
  int v8; // ebx
  struct IItem *v9; // rcx
  int Item; // eax
  struct _DSA *v11; // rax
  signed int v12; // edx
  int v13; // esi
  int v14; // ebx
  PVOID ItemPtr; // rax
  CViewGroup **v16; // rax
  int v18; // [rsp+40h] [rbp-40h] BYREF
  struct IItem *v19; // [rsp+48h] [rbp-38h] BYREF
  int v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-20h]

  *(_QWORD *)a3 = 0LL;
  v6 = -1;
  *((_DWORD *)a3 + 2) = -1;
  v7 = *((_QWORD *)this + 106);
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItem *, unsigned int *, int, int *))(*(_QWORD *)v7 + 88LL))(
           v7,
           0LL,
           a2,
           &v21,
           4,
           &v18);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v9 = 0LL;
    v19 = 0LL;
    if ( v18 == 1 )
    {
      Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v21, &v19);
      v6 = v21;
    }
    else
    {
      if ( v18 != 2 )
        goto LABEL_21;
      v11 = (struct _DSA *)*((_QWORD *)this + 13);
      if ( v11 )
        v12 = *(_DWORD *)v11;
      else
        v12 = 0;
      if ( (int)v21 >= v12 )
      {
        v8 = -2147467259;
        goto LABEL_17;
      }
      v13 = 0;
      v14 = 0;
      if ( (int)v21 > 0 )
      {
        do
        {
          ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 13), v14);
          v13 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
          ++v14;
        }
        while ( v14 < (int)v21 );
        v11 = (struct _DSA *)*((_QWORD *)this + 13);
      }
      v16 = (CViewGroup **)DSA_GetItemPtr(v11, v14);
      Item = CViewGroup::GetItem(*v16, v22, &v19);
      v6 = v22 + v13;
    }
    v8 = Item;
    v9 = v19;
LABEL_17:
    if ( v8 >= 0
      && (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v9 + 48LL))(v9, a2, &v20) >= 0
      && !v20 )
    {
      SetLCITEM(a2, v6, a3);
LABEL_22:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v19);
      return (unsigned int)v8;
    }
LABEL_21:
    v8 = -2147023728;
    goto LABEL_22;
  }
  return (unsigned int)-2147467259;
}
