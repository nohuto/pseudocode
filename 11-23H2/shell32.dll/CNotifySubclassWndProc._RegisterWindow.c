/*
 * XREFs of ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z
 * Callers:
 *     ?_RegisterChangeNotify@CSFToolbar@@IEAAXXZ
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     DSA_Create
 *     DSA_InsertItem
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
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  __int64 cEntries; // [rsp+20h] [rbp-40h]
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-30h] BYREF
  __int128 pitem; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]

  v4 = (HDSA *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) || (v9 = DSA_Create(24, 1), (*v4 = v9) != 0LL) )
  {
    v17 = 0LL;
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
          v17 = 0LL;
          v13 = CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(
                  v4,
                  (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)&pitem,
                  v11,
                  v12,
                  cEntries,
                  5);
          if ( DSA_InsertItem(*v4, v13, &pitem) == -1 )
          {
            SHChangeNotifyDeregister(DWORD2(pitem));
          }
          else
          {
            *(_QWORD *)&pitem = 0LL;
          }
        }
      }
    }
    CoTaskMemFree((LPVOID)pitem);
  }
}
