/*
 * XREFs of ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x18004627C
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180046710 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RegisterChangeNotify@CSFToolbar@@IEAAXXZ @ 0x180675398 (-_RegisterChangeNotify@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z @ 0x1800463A0 (-Search@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CN.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

void __fastcall CNotifySubclassWndProc::_RegisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const ITEMIDLIST *a3,
        LONG a4)
{
  HDSA *v4; // rdi
  HDSA v9; // rax
  UINT v10; // r9d
  int v11; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-30h] BYREF
  __int128 pitem; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]

  v4 = (HDSA *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) || (v9 = DSA_Create(24, 1), (*v4 = v9) != 0LL) )
  {
    v14 = 0LL;
    pitem = 0LL;
    if ( !a3 || (int)SHILClone((const struct _ITEMIDLIST_RELATIVE *)a3, (struct _ITEMIDLIST_RELATIVE **)&pitem) >= 0 )
    {
      v10 = *((_DWORD *)this + 5);
      if ( v10 )
      {
        *((_DWORD *)this + 5) = ++v10;
        if ( v10 > 0x83FF )
        {
          *((_DWORD *)this + 5) = 0;
          v10 = 0;
        }
      }
      HIDWORD(pitem) = v10;
      if ( v10 )
      {
        pshcne.fRecursive = 0;
        pshcne.pidl = a3;
        DWORD2(pitem) = SHChangeNotifyRegister(a2, 32771, a4, v10, 1, &pshcne);
        if ( DWORD2(pitem) )
        {
          v14 = 0LL;
          v11 = CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(v4, &pitem);
          if ( DSA_InsertItem(*v4, v11, &pitem) == -1 )
            SHChangeNotifyDeregister(DWORD2(pitem));
          else
            *(_QWORD *)&pitem = 0LL;
        }
      }
    }
    CoTaskMemFree((LPVOID)pitem);
  }
}
