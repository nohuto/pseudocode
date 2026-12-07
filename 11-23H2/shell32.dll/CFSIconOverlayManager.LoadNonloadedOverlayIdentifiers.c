/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 *     ?CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_DeleteItem
 *     DSA_DestroyCallback
 *     DSA_GetItem
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     DSA_SetItem
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(CFSIconOverlayManager *this)
{
  __int64 v2; // r8
  int *v3; // r9
  int *v4; // rax
  int v5; // r14d
  int i; // ebx
  __int64 *ItemPtr; // r15
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ebx
  struct _DSA *v11; // rbx
  int v12; // r12d
  int v13; // r14d
  int *v15; // rax
  int v16; // r15d
  int v17; // ebx
  const struct FSIconOverlay *v18; // rax
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rdx
  char *v25[2]; // [rsp+38h] [rbp-D0h]
  __int128 v26; // [rsp+48h] [rbp-C0h]
  _BYTE v27[560]; // [rsp+68h] [rbp-A0h] BYREF
  HDSA v28; // [rsp+298h] [rbp+190h] BYREF
  HDSA hdsa; // [rsp+2A0h] [rbp+198h] BYREF
  _BYTE v30[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE pitem[8]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _BYTE v32[552]; // [rsp+2C0h] [rbp+1B8h] BYREF
  char v33[80]; // [rsp+4E8h] [rbp+3E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+570h] [rbp+468h]

  g_fLoadExternalOverlays = 1;
  hdsa = 0LL;
  if ( !CDSA_Base<_GUID>::Create(&hdsa, 10) )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      394LL,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL);
    return v10;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  v25[0] = (char *)&hdsa;
  v25[1] = (char *)this;
  v26 = *(_OWORD *)v25;
  v4 = (int *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v5 = *v4;
    for ( i = 0; i < v5; ++i )
    {
      ItemPtr = (__int64 *)DSA_GetItemPtr(*((HDSA *)this + 2), i);
      v2 = *ItemPtr;
      if ( *ItemPtr )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v2 + 40LL))(v2, v30);
        if ( v8 != -2147023174 )
        {
          if ( v8 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              420LL,
              (__int64)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v8);
          }
          else if ( DSA_InsertItem(hdsa, 0x7FFFFFFF, ItemPtr + 1) == -1 )
          {
            v10 = -2147024882;
            v19 = 2147942414LL;
            v20 = 422LL;
LABEL_30:
            wil::details::in1diag3::Return_Hr(retaddr, v20, (__int64)"shell\\shell32\\ovrlaymn.cpp", (const char *)v19);
            goto LABEL_15;
          }
        }
      }
    }
  }
  v28 = 0LL;
  v9 = CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(&hdsa, &v28, v2, v3);
  v10 = v9;
  if ( v9 < 0 )
  {
    v19 = (unsigned int)v9;
    v20 = 428LL;
    goto LABEL_30;
  }
  LOBYTE(v25[1]) = 1;
  v11 = v28;
  if ( !v28 || (v12 = *(_DWORD *)v28, v13 = 0, *(int *)v28 <= 0) )
  {
LABEL_12:
    if ( v11 )
    {
      DSA_DestroyCallback(v11, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
      v28 = 0LL;
    }
    v10 = 0;
    goto LABEL_15;
  }
  while ( 1 )
  {
    memset_0(pitem, 0, 0x230uLL);
    if ( !DSA_GetItem(v11, v13, pitem) )
    {
      goto LABEL_24;
    }
    v15 = (int *)*((_QWORD *)this + 2);
    if ( v15 )
    {
      v16 = *v15;
      v17 = 0;
      if ( *v15 > 0 )
      {
        while ( 1 )
        {
          v18 = (const struct FSIconOverlay *)DSA_GetItemPtr(*((HDSA *)this + 2), v17);
          if ( !CFSIconOverlayManager::CompareIconOverlayCLSID((const struct FSIconOverlay *)pitem, v18) )
          {
            break;
          }
          if ( ++v17 >= v16 )
          {
            goto LABEL_22;
          }
        }
        if ( v17 >= 0 && !DSA_DeleteItem(*((HDSA *)this + 2), v17) )
        {
          break;
        }
      }
    }
LABEL_22:
    if ( DSA_InsertItem(*((HDSA *)this + 2), 0x7FFFFFFF, pitem) == -1 )
    {
      v22 = retaddr;
      v10 = -2147024882;
      v23 = 2147942414LL;
      v24 = 456LL;
      goto LABEL_36;
    }
    memset_0(v27, 0, sizeof(v27));
    DSA_SetItem(v28, v13, v27);
    v11 = v28;
LABEL_24:
    if ( ++v13 >= v12 )
    {
      goto LABEL_12;
    }
  }
  *(_WORD *)v33 = 0;
  v21 = SHStringFromGUIDW((__int64)v32, (__int64)v33, 39LL);
  v10 = v21;
  v22 = retaddr;
  if ( v21 < 0 )
  {
    v23 = (unsigned int)v21;
    v24 = 451LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(v22, v24, (__int64)"shell\\shell32\\ovrlaymn.cpp", (const char *)v23);
    goto LABEL_38;
  }
  v10 = -2147019873;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x1C4,
    (__int64)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)0x8007139FLL,
    (int)"deleting icon overlay failed. The CLSID is %ws.",
    v33,
    &v28,
    v25[1],
    v26,
    1);
LABEL_38:
  if ( v28 )
  {
    DSA_DestroyCallback(v28, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
    v28 = 0LL;
  }
LABEL_15:
  CDSA_Base<int>::Destroy(&hdsa);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
  return v10;
}
