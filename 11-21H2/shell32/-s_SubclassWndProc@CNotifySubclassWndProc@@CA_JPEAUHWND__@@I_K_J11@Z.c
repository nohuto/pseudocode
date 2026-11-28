/*
 * XREFs of ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800D4CF0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DefSubclassProc @ 0x1800ECD98 (DefSubclassProc.c)
 *     ?s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z @ 0x1800F823C (-s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  int v12; // ebp
  int v13; // r14d
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *v14; // rdx
  int v15; // edi
  HDSA v16; // rax
  int v17; // eax
  int v20; // ebp
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *ItemPtr; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // r14
  HANDLE v24; // rdi
  LPITEMIDLIST *pppidl; // [rsp+40h] [rbp-48h] BYREF
  __int128 v26; // [rsp+48h] [rbp-40h] BYREF
  __int64 v27; // [rsp+58h] [rbp-30h]

  v6 = (HDSA *)dwRefData;
  v7 = 0LL;
  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  v26 = 0LL;
  v27 = 0LL;
  v11 = *(_DWORD **)(dwRefData + 8);
  HIDWORD(v26) = uMsg;
  if ( !v11 )
    return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(v6, hWnd, uMsg, wParam, lParam);
  v12 = 0;
  v13 = *v11 - 1;
  if ( v13 < 0 )
    return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(v6, hWnd, uMsg, wParam, lParam);
  while ( 1 )
  {
    v14 = 0LL;
    v15 = (v13 + v12) / 2;
    v16 = v6[1];
    if ( v16 && v15 >= 0 && v15 < *(_DWORD *)v16 )
      v14 = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)(*((_QWORD *)v16 + 1)
                                                                      + (unsigned int)(v15 * *((_DWORD *)v16 + 5)));
    v17 = CNotifySubclassWndProc::s_CompareRegisterData(
            (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)&v26,
            v14,
            0LL);
    if ( v17 >= 0 )
      break;
    v13 = v15 - 1;
LABEL_10:
    if ( v12 > v13 )
      return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(v6, hWnd, uMsg, wParam, lParam);
  }
  if ( v17 > 0 )
  {
    v12 = v15 + 1;
    goto LABEL_10;
  }
  if ( v15 <= 0 )
  {
LABEL_19:
    if ( v15 != -1 )
      goto LABEL_20;
    return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(v6, hWnd, uMsg, wParam, lParam);
  }
  while ( 1 )
  {
    v20 = v15 - 1;
    ItemPtr = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(v6[1], v15 - 1);
    if ( (unsigned int)CNotifySubclassWndProc::s_CompareRegisterData(
                         (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)&v26,
                         ItemPtr,
                         0LL) )
      break;
    --v15;
    if ( v20 <= 0 )
      goto LABEL_19;
  }
LABEL_20:
  v22 = DSA_GetItemPtr(v6[1], v15);
  pppidl = 0LL;
  v23 = v22;
  if ( wParam || lParam )
  {
    v24 = SHChangeNotification_Lock((HANDLE)wParam, lParam, &pppidl, (LONG *)&dwRefData);
    if ( v24 )
    {
      if ( pppidl )
        (*((void (__fastcall **)(HDSA *, _QWORD, _QWORD, LPITEMIDLIST, LPITEMIDLIST, _QWORD))*v6 + 3))(
          v6,
          *v23,
          (unsigned int)dwRefData,
          *pppidl,
          pppidl[1],
          v23[2]);
      SHChangeNotification_Unlock(v24);
    }
  }
  return v7;
}
