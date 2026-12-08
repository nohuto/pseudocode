/*
 * XREFs of xxxMNKeyDown
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNChar
 *     xxxMNKeyDown
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?GetMenuInheritedContextHelpId@@YAKAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     _GetSubMenu
 *     HMValidateHandleNoRip
 *     HMValidateHandleNoSecure
 *     LockPopupMenu
 *     MNFindItemInColumn
 *     MNFindNextValidItem
 *     MNGetpItem
 *     UnlockPopupMenu
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNKeyDown
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetCapture
 *     xxxMNSwitchToAlternateMenu
 *     xxxSendHelpMessage
 *     xxxSendMessage
 */

_QWORD *__fastcall xxxMNKeyDown(__int64 **a1, __int64 a2, unsigned int a3)
{
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r8d
  int ValidItem; // r8d
  int v13; // esi
  unsigned int v14; // r12d
  __int64 v15; // rcx
  unsigned int v16; // eax
  int v17; // r9d
  int v18; // r8d
  int v19; // r15d
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // edx
  __int64 *v23; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 *v29; // r15
  __int64 v30; // rax
  __int64 v31; // r13
  int v32; // r14d
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 *v35; // rax
  __int64 *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 *v41; // rax
  __int64 *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  _QWORD *v46; // r8
  int v47; // ecx
  __int64 *v49[2]; // [rsp+30h] [rbp-A9h] BYREF
  int v50; // [rsp+40h] [rbp-99h]
  __int64 v51[2]; // [rsp+48h] [rbp-91h] BYREF
  __int64 v52; // [rsp+58h] [rbp-81h]
  __int64 v53[2]; // [rsp+60h] [rbp-79h] BYREF
  __int64 v54; // [rsp+70h] [rbp-69h] BYREF
  __int128 v55; // [rsp+78h] [rbp-61h]
  __int128 v56; // [rsp+88h] [rbp-51h] BYREF
  __int64 v57; // [rsp+98h] [rbp-41h]
  _QWORD v58[2]; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v59[3]; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v60; // [rsp+C8h] [rbp-11h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-1h]
  __int128 v62; // [rsp+E0h] [rbp+7h] BYREF
  __int64 v63; // [rsp+F0h] [rbp+17h]
  unsigned int v64; // [rsp+148h] [rbp+6Fh]
  BOOL v65; // [rsp+150h] [rbp+77h]
  int v66; // [rsp+158h] [rbp+7Fh]

  v56 = 0LL;
  v57 = 0LL;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v53, 0LL);
  v6 = *(_DWORD *)(a2 + 8);
  v64 = a3;
  if ( (v6 & 8) != 0 )
  {
    if ( a3 != 112 )
    {
      if ( (v6 & 0x80u) != 0 && a3 == 27 )
      {
        *(_DWORD *)(a2 + 8) = v6 | 0x2000;
      }
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
    }
    goto LABEL_18;
  }
  switch ( a3 )
  {
    case 0xDu:
      if ( *(_DWORD *)(**a1 + 80) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) + 44LL) )
      {
        v46 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 88LL) + 96LL * *(unsigned int *)(**a1 + 80));
        v47 = *(_DWORD *)(*v46 + 4LL) & 3;
        if ( v46[2] )
        {
          if ( !v47 )
          {
            goto LABEL_108;
          }
        }
        else if ( !v47 )
        {
          xxxMNDismissWithNotify(a2, (__int64)a1, (__int64)v46, *(_DWORD *)(**a1 + 80), 0LL);
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
        }
      }
      goto LABEL_111;
    case 0x12u:
LABEL_15:
      if ( (v6 & 0x100) == 0 )
      {
        xxxMNCancel(a2, 0, 0, 0LL);
        if ( a3 == 18 )
        {
          *(_DWORD *)(a2 + 8) &= ~0x20u;
        }
      }
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
    case 0x1Bu:
      if ( (*(_DWORD *)**a1 & 1) == 0
        && **a1 != *(_QWORD *)(**a1 + 64)
        && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 64) + 8LL) + 40LL) + 31LL) & 0x20) == 0 )
      {
        if ( (*(_DWORD *)**a1 & 2) != 0 && *(_QWORD *)(**a1 + 32) == *(_QWORD *)(**a1 + 8) )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(v49, *(_QWORD *)(**a1 + 64));
          **(_DWORD **)v49[0] &= ~0x400u;
          if ( (*(_DWORD *)(a2 + 8) & 0x100) != 0 )
          {
            xxxMNCancel(a2, 0, 0, 0LL);
          }
          else
          {
            xxxMNCloseHierarchy(*v49[0], a2);
          }
LABEL_53:
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v49);
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
        }
        ThreadLock(*(_QWORD *)(**a1 + 32), (__int64)&v56);
        v22 = 484;
        v21 = 0LL;
        goto LABEL_60;
      }
LABEL_111:
      xxxMNCancel(a2, 0, 0, 0LL);
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
  }
  if ( a3 != 37 )
  {
    if ( a3 == 38 )
    {
      goto LABEL_21;
    }
    if ( a3 != 39 )
    {
      if ( a3 != 40 )
      {
        if ( a3 == 112 )
        {
LABEL_18:
          v7 = MNGetpItem((__int64)a1, *(_DWORD *)(**a1 + 80));
          if ( !*(_QWORD *)(**a1 + 8) || !v7 )
          {
            return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
          }
          ThreadLockAlways(*(_QWORD *)(**a1 + 8), (__int64)&v56);
          GetMenuInheritedContextHelpId(a1);
          xxxSendHelpMessage(*(_QWORD *)(**a1 + 8));
LABEL_61:
          ThreadUnlock1(v9, v8, v10);
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
        }
        if ( a3 != 121 )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
        }
        goto LABEL_15;
      }
LABEL_21:
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
        v11 = -1;
        if ( a3 != 38 )
        {
          v11 = 1;
        }
        ValidItem = MNFindNextValidItem(*(_QWORD *)(**a1 + 40), *(_DWORD *)(**a1 + 80), v11, 0);
LABEL_25:
        xxxMNSelectItem(a1, a2, ValidItem);
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
      }
LABEL_108:
      xxxMNOpenHierarchy(a1, a2);
      return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
    }
  }
  v13 = 1;
  v14 = 39;
  v15 = **a1;
  v50 = (*(_DWORD *)v15 >> 22) & 1;
  v66 = (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 40LL) + 26LL) >> 6) & 1;
  if ( v66 != v50 )
  {
    v16 = 39;
    if ( a3 != 37 )
    {
      v16 = 37;
    }
    a3 = v16;
  }
  if ( (*(_DWORD *)**a1 & 1) != 0
    || a3 != 39
    || *(_QWORD *)(**a1 + 24)
    || xxxMNOpenHierarchy(a1, a2) != -1 && (*(_DWORD *)**a1 & 0x20) == 0 )
  {
    if ( *(_QWORD *)(**a1 + 24) )
    {
      v65 = 1;
      if ( a3 == 37 && (*(_DWORD *)**a1 & 1) == 0 )
      {
        xxxMNCloseHierarchy(**a1, a2);
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
      }
    }
    else
    {
      v65 = (*(_DWORD *)**a1 & 0x400) != 0;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(v53, **a1);
    if ( (*(_DWORD *)**a1 & 2) == 0 || (v17 = 1, **a1 != *(_QWORD *)(**a1 + 64)) )
    {
      v17 = 0;
    }
    v18 = -1;
    if ( a3 != 37 )
    {
      v18 = 1;
    }
    v19 = MNFindItemInColumn(*(_QWORD *)(**a1 + 40), *(_DWORD *)(**a1 + 80), v18, v17);
    if ( v19 != -1 )
    {
LABEL_56:
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
        if ( v19 == -1 )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
        }
        ValidItem = v19;
        goto LABEL_25;
      }
      if ( v19 == -1 )
      {
        if ( *(_QWORD *)(**a1 + 8) && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 30LL) & 8) != 0 )
        {
          v60 = 0LL;
          v55 = 0LL;
          v61 = 0LL;
          v63 = 0LL;
          v23 = *a1;
          v62 = 0LL;
          v24 = **a1;
          v25 = (*(_DWORD *)*v23 & 4) != 0 ? (_QWORD *)GetSubMenu(*(_QWORD *)(v24 + 40)) : *(_QWORD **)(v24 + 40);
          v54 = v25 ? *v25 : 0LL;
          ThreadLock(*(_QWORD *)(**a1 + 8), (__int64)&v56);
          xxxSendMessage(*(unsigned __int64 **)(**a1 + 8), 0x213u, v64, (__int128 *)&v54);
          ThreadUnlock1(v27, v26, v28);
          v29 = (__int64 *)HMValidateHandleNoSecure(SDWORD2(v55), 1);
          if ( v29 )
          {
            if ( v29[2] == gptiCurrent )
            {
              v30 = HMValidateHandleNoRip(v55, 2);
              v31 = v30;
              if ( v30 )
              {
                ThreadLock(v30, (__int64)&v60);
                ThreadLock((__int64)v29, (__int64)&v62);
                v32 = v65;
                if ( (*(_BYTE *)(v29[5] + 31) & 0x20) != 0 )
                {
                  v32 = 1;
                }
                xxxMNSelectItem(a1, a2, -1);
                *(_DWORD *)(a2 + 8) |= 2u;
                UnlockPopupMenu((__int64)a1, (__int64 *)(**a1 + 48));
                *(_DWORD *)**a1 &= ~0x80u;
                v33 = v29[20];
                if ( v33 && GetSubMenu(v33) == v31 )
                {
                  v31 = v29[20];
                }
                UnlockPopupMenu((__int64)a1, (__int64 *)(**a1 + 40));
                v34 = *a1;
                v49[1] = v29;
                v49[0] = (__int64 *)(*v34 + 8);
                HMAssignmentLock((__int64)v49, 0LL);
                v35 = *a1;
                v58[1] = v29;
                v58[0] = *v35 + 16;
                HMAssignmentLock((__int64)v58, 0LL);
                SmartObjStackRefBase<tagMENU>::Init(v59, v31);
                v36 = *a1;
                v59[2] = 0LL;
                LockPopupMenu((__int64)a1, (__int64 *)(*v36 + 40), (__int64)v59);
                SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v59);
                if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
                {
                  *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= ~0x100000u;
                  xxxMNSetCapture((__int64)a1, a2);
                }
                if ( (*(_BYTE *)(v29[5] + 31) & 0x40) == 0 )
                {
                  v38 = **a1;
                  if ( *(_QWORD *)(v38 + 40) )
                  {
                    v40 = v29[21];
                    if ( v40 == *(_QWORD *)(**a1 + 40) )
                    {
                      SmartObjStackRefBase<tagMENU>::Init(v51, v29[20]);
                      v41 = *a1;
                      v52 = 0LL;
                      LockPopupMenu((__int64)a1, (__int64 *)(*v41 + 48), (__int64)v51);
                      SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v51);
                      *(_DWORD *)(a2 + 8) &= ~2u;
                    }
                    else
                    {
                      SmartObjStackRefBase<tagMENU>::Init(v51, v40);
                      v42 = *a1;
                      v52 = 0LL;
                      LockPopupMenu((__int64)a1, (__int64 *)(*v42 + 48), (__int64)v51);
                      SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v51);
                    }
                  }
                }
                ThreadUnlock1(v38, v37, v39);
                ThreadUnlock1(v44, v43, v45);
                v19 = 0;
                *(_DWORD *)**a1 ^= (*(_DWORD *)**a1 ^ (2 * *(_DWORD *)(a2 + 8))) & 4;
LABEL_92:
                if ( *(_QWORD *)(*(_QWORD *)v53[0] + 24LL) )
                {
                  xxxMNCloseHierarchy(*(_QWORD *)v53[0], a2);
                }
                xxxMNSelectItem(a1, a2, v19);
                if ( v32 )
                {
                  goto LABEL_108;
                }
                return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
              }
            }
          }
        }
        if ( !(unsigned int)xxxMNSwitchToAlternateMenu(a1, a2) )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
        }
        if ( a3 != 39 )
        {
          v13 = -1;
        }
        v19 = MNFindNextValidItem(*(_QWORD *)(**a1 + 40), -1, v13, 0);
        if ( v19 == -1 )
        {
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
        }
      }
      v32 = v65;
      goto LABEL_92;
    }
    if ( (*(_DWORD *)**a1 & 2) != 0 && *(_QWORD *)(**a1 + 32) == *(_QWORD *)(**a1 + 8) )
    {
      if ( v66 != v50 )
      {
        if ( a3 != 37 )
        {
          v14 = 37;
        }
        a3 = v14;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v49, *(_QWORD *)(**a1 + 64));
      xxxMNKeyDown(v49, a2, a3);
      goto LABEL_53;
    }
    v20 = **a1;
    if ( v20 == *(_QWORD *)(v20 + 64) )
    {
      if ( (*(_DWORD *)v20 & 1) == 0 )
      {
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
      }
      goto LABEL_56;
    }
    ThreadLock(*(_QWORD *)(v20 + 32), (__int64)&v56);
    v21 = v64;
    v22 = 256;
LABEL_60:
    xxxSendMessage(*(unsigned __int64 **)(**a1 + 32), v22, v21, 0LL);
    goto LABEL_61;
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v53);
}
