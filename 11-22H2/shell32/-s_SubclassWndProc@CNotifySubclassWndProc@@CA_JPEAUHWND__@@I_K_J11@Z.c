/*
 * XREFs of ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180046120
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DefSubclassProc @ 0x1800E1C4C (DefSubclassProc.c)
 *     ?s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z @ 0x1800ED34C (-s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

LRESULT __fastcall CNotifySubclassWndProc::s_SubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  HDSA *v6; // rsi
  __int64 v7; // rbx
  _DWORD *v11; // rax
  int v12; // r15d
  int v13; // r14d
  int v14; // eax
  HDSA v15; // rcx
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *v16; // rdx
  int v17; // edi
  int v18; // eax
  int v21; // r14d
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *ItemPtr; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // r14
  HANDLE v25; // rdi
  LPITEMIDLIST *pppidl; // [rsp+40h] [rbp-48h] BYREF
  __int128 v27; // [rsp+48h] [rbp-40h] BYREF
  __int64 v28; // [rsp+58h] [rbp-30h]

  v6 = (HDSA *)dwRefData;
  v7 = 0LL;
  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  v27 = 0LL;
  v28 = 0LL;
  v11 = *(_DWORD **)(dwRefData + 8);
  HIDWORD(v27) = uMsg;
  if ( !v11 )
    return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(v6, hWnd, uMsg, wParam, lParam);
  v12 = 0;
  v13 = *v11 - 1;
  if ( v13 < 0 )
    return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(v6, hWnd, uMsg, wParam, lParam);
  while ( 1 )
  {
    v14 = (v13 + v12) / 2;
    v15 = v6[1];
    v16 = 0LL;
    v17 = v14;
    if ( v15 && v14 >= 0 && v14 < *(_DWORD *)v15 )
      v16 = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)(*((_QWORD *)v15 + 1)
                                                                      + (unsigned int)(*((_DWORD *)v15 + 5) * v14));
    v18 = CNotifySubclassWndProc::s_CompareRegisterData(
            (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)&v27,
            v16,
            0LL);
    if ( v18 >= 0 )
      break;
    v13 = v17 - 1;
LABEL_10:
    if ( v12 > v13 )
      return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(v6, hWnd, uMsg, wParam, lParam);
  }
  if ( v18 > 0 )
  {
    v12 = v17 + 1;
    goto LABEL_10;
  }
  if ( v17 > 0 )
  {
    do
    {
      v21 = v17 - 1;
      ItemPtr = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(v6[1], v17 - 1);
      if ( (unsigned int)CNotifySubclassWndProc::s_CompareRegisterData(
                           (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)&v27,
                           ItemPtr,
                           0LL) )
        break;
      --v17;
    }
    while ( v21 > 0 );
  }
  if ( v17 == -1 )
    return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(v6, hWnd, uMsg, wParam, lParam);
  v23 = DSA_GetItemPtr(v6[1], v17);
  pppidl = 0LL;
  v24 = v23;
  if ( wParam || lParam )
  {
    v25 = SHChangeNotification_Lock((HANDLE)wParam, lParam, &pppidl, (LONG *)&dwRefData);
    if ( v25 )
    {
      if ( pppidl )
        (*((void (__fastcall **)(HDSA *, _QWORD, _QWORD, LPITEMIDLIST, LPITEMIDLIST, _QWORD))*v6 + 3))(
          v6,
          *v24,
          (unsigned int)dwRefData,
          *pppidl,
          pppidl[1],
          v24[2]);
      SHChangeNotification_Unlock(v25);
    }
  }
  return v7;
}
