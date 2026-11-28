/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x18001D430
 * Callers:
 *     <none>
 * Callees:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18001D6E0 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x18001E7AC (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     ?CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z @ 0x1800276FC (-CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     DSA_GetItem @ 0x1800D18D0 (DSA_GetItem.c)
 *     DSA_SetItem @ 0x1800D6BF0 (DSA_SetItem.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802CE290 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(CFSIconOverlayManager *this)
{
  int *v2; // rax
  int v3; // r14d
  int i; // ebx
  _QWORD *ItemPtr; // r15
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  struct _DSA *v9; // rbx
  int v10; // r15d
  int v11; // r14d
  int *v13; // rax
  int v14; // r12d
  int v15; // ebx
  const struct FSIconOverlay *v16; // rax
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // [rsp+28h] [rbp-E0h]
  char *v24[2]; // [rsp+38h] [rbp-D0h]
  __int128 v25; // [rsp+48h] [rbp-C0h]
  _BYTE v26[560]; // [rsp+68h] [rbp-A0h] BYREF
  HDSA v27; // [rsp+298h] [rbp+190h] BYREF
  HDSA hdsa; // [rsp+2A0h] [rbp+198h] BYREF
  _BYTE v29[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE pitem[8]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _BYTE v31[552]; // [rsp+2C0h] [rbp+1B8h] BYREF
  char v32[80]; // [rsp+4E8h] [rbp+3E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+570h] [rbp+468h]

  g_fLoadExternalOverlays = 1;
  hdsa = 0LL;
  if ( !(unsigned int)CDSA_Base<_GUID>::Create(&hdsa, 10LL) )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18A,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL,
      v23);
    return v8;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  v24[0] = (char *)&hdsa;
  v24[1] = (char *)this;
  v25 = *(_OWORD *)v24;
  v2 = (int *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    v3 = *v2;
    for ( i = 0; i < v3; ++i )
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 2), i);
      if ( *ItemPtr )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*ItemPtr + 40LL))(*ItemPtr, v29);
        if ( v6 != -2147023174 )
        {
          if ( v6 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1A4,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v6,
              v23);
          }
          else if ( DSA_InsertItem(hdsa, 0x7FFFFFFF, ItemPtr + 1) == -1 )
          {
            v8 = -2147024882;
            v17 = 2147942414LL;
            v18 = 422LL;
LABEL_30:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v18,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)v17,
              v23);
            goto LABEL_15;
          }
        }
      }
    }
  }
  v27 = 0LL;
  v7 = CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(&hdsa, &v27);
  v8 = v7;
  if ( v7 < 0 )
  {
    v17 = (unsigned int)v7;
    v18 = 428LL;
    goto LABEL_30;
  }
  LOBYTE(v24[1]) = 1;
  v9 = v27;
  if ( !v27 || (v10 = *(_DWORD *)v27, v11 = 0, *(int *)v27 <= 0) )
  {
LABEL_12:
    if ( v9 )
    {
      DSA_DestroyCallback(v9, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
      v27 = 0LL;
    }
    v8 = 0;
    goto LABEL_15;
  }
  while ( 1 )
  {
    memset_0(pitem, 0, 0x230uLL);
    if ( !DSA_GetItem(v9, v11, pitem) )
      goto LABEL_24;
    v13 = (int *)*((_QWORD *)this + 2);
    if ( v13 )
    {
      v14 = *v13;
      v15 = 0;
      if ( *v13 > 0 )
      {
        while ( 1 )
        {
          v16 = (const struct FSIconOverlay *)DSA_GetItemPtr(*((HDSA *)this + 2), v15);
          if ( !(unsigned int)CFSIconOverlayManager::CompareIconOverlayCLSID(
                                (const struct FSIconOverlay *)pitem,
                                v16,
                                0LL) )
            break;
          if ( ++v15 >= v14 )
            goto LABEL_22;
        }
        if ( !DSA_DeleteItem(*((HDSA *)this + 2), v15) )
          break;
      }
    }
LABEL_22:
    if ( DSA_InsertItem(*((HDSA *)this + 2), 0x7FFFFFFF, pitem) == -1 )
    {
      v20 = retaddr;
      v8 = -2147024882;
      v21 = 2147942414LL;
      v22 = 456LL;
      goto LABEL_35;
    }
    memset_0(v26, 0, sizeof(v26));
    DSA_SetItem(v27, v11, v26);
    v9 = v27;
LABEL_24:
    if ( ++v11 >= v10 )
      goto LABEL_12;
  }
  *(_WORD *)v32 = 0;
  v19 = SHStringFromGUIDW(v31, v32, 39LL);
  v8 = v19;
  v20 = retaddr;
  if ( v19 < 0 )
  {
    v21 = (unsigned int)v19;
    v22 = 451LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      v20,
      (void *)v22,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)v21,
      v23);
    goto LABEL_37;
  }
  v8 = -2147019873;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x1C4,
    (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)0x8007139FLL,
    (int)"deleting icon overlay failed. The CLSID is %ws.",
    v32,
    &v27,
    v24[1],
    v25,
    1);
LABEL_37:
  if ( v27 )
  {
    DSA_DestroyCallback(v27, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
    v27 = 0LL;
  }
LABEL_15:
  CDSA_Base<HWND__ *>::Destroy(&hdsa);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
  return v8;
}
