/*
 * XREFs of ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1800E4830
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ?InsertItem@?$CDSA_Base@PEAUHWND__@@@@QEAAJHPEBQEAUHWND__@@PEAH@Z @ 0x1800E4934 (-InsertItem@-$CDSA_Base@PEAUHWND__@@@@QEAAJHPEBQEAUHWND__@@PEAH@Z.c)
 *     ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z @ 0x1800E495C (-_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N0@Z @ 0x1801328F8 (-_FixZOrder@CZOrderManager@@AEAAJ_N0@Z.c)
 */

__int64 __fastcall CZOrderManager::InsertWindowInZOrder(CZOrderManager *this, HWND a2, HWND a3)
{
  struct _DSA **v3; // rdi
  unsigned int *v4; // rax
  unsigned int v6; // eax
  int inserted; // ebx
  HDSA v9; // rax
  HWND v10; // [rsp+40h] [rbp-28h] BYREF

  v3 = (struct _DSA **)((char *)this + 16);
  v10 = a2;
  v4 = (unsigned int *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    if ( a3 == (HWND)1 )
    {
      v6 = *v4;
    }
    else
    {
      if ( !a3 )
      {
        v6 = 0;
LABEL_6:
        inserted = CDSA_Base<HWND__ *>::InsertItem(v3, v6, &v10);
        goto LABEL_7;
      }
      v6 = CZOrderManager::_FindWindow(this, a3) + 1;
    }
    if ( v6 == -1 )
      return (unsigned int)-2147024809;
    goto LABEL_6;
  }
  v9 = DSA_Create(8, 4);
  *v3 = v9;
  if ( !v9 )
    return (unsigned int)-2147024882;
  inserted = CDSA_Base<HWND__ *>::InsertItem(v3, 0LL, &v10);
  if ( inserted >= 0 )
  {
    CZOrderManager::s_hHook = SetWinEventHook(
                                0x8004u,
                                0x8004u,
                                0LL,
                                (WINEVENTPROC)CZOrderManager::s_EventHookCB,
                                0,
                                0,
                                0);
    CZOrderManager::s_pInstance = this;
    goto LABEL_8;
  }
  CDSA_Base<HWND__ *>::Destroy(v3);
LABEL_7:
  if ( inserted >= 0 )
LABEL_8:
    CZOrderManager::_FixZOrder(this, 0, 0);
  return (unsigned int)inserted;
}
