/*
 * XREFs of ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N0@Z
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ
 *     ?InsertItem@?$CDSA_Base@PEAUHWND__@@@@QEAAJHPEBQEAUHWND__@@PEAH@Z
 *     __security_check_cookie
 *     DSA_Create
 */

__int64 __fastcall CZOrderManager::InsertWindowInZOrder(CZOrderManager *this, HWND a2, HWND a3)
{
  HDSA *v3; // rdi
  int *v4; // rax
  HDSA v6; // rax
  int inserted; // ebx
  int v8; // eax
  HWND v10; // [rsp+40h] [rbp-28h] BYREF

  v3 = (HDSA *)((char *)this + 16);
  v10 = a2;
  v4 = (int *)*((_QWORD *)this + 2);
  if ( !v4 )
  {
    v6 = DSA_Create(8, 4);
    *v3 = v6;
    if ( !v6 )
    {
      return (unsigned int)-2147024882;
    }
    inserted = CDSA_Base<HWND__ *>::InsertItem(v3, 0, &v10);
    if ( inserted < 0 )
    {
      CDSA_Base<HWND__ *>::Destroy(v3);
      return (unsigned int)inserted;
    }
    CZOrderManager::s_hHook = SetWinEventHook(
                                0x8004u,
                                0x8004u,
                                0LL,
                                (WINEVENTPROC)CZOrderManager::s_EventHookCB,
                                0,
                                0,
                                0);
    CZOrderManager::s_pInstance = this;
    goto LABEL_10;
  }
  if ( a3 == (HWND)1 )
  {
    v8 = *v4;
  }
  else
  {
    if ( !a3 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    v8 = CZOrderManager::_FindWindow(this, a3) + 1;
  }
  if ( v8 == -1 )
  {
    return (unsigned int)-2147024809;
  }
LABEL_9:
  inserted = CDSA_Base<HWND__ *>::InsertItem(v3, v8, &v10);
  if ( inserted >= 0 )
  {
LABEL_10:
    CZOrderManager::_FixZOrder(this, 0, 0);
  }
  return (unsigned int)inserted;
}
