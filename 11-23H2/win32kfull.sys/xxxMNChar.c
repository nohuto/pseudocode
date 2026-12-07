/*
 * XREFs of xxxMNChar
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNChar
 *     xxxMNKeyFilter
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     MNGetpItemFromIndex
 *     ThreadLockExchange
 *     xxxMessageBeep
 *     xxxMNCancel
 *     xxxMNChar
 *     xxxMNFindChar
 *     xxxMNKeyDown
 *     xxxMNSelectItem
 *     xxxMNSwitchToAlternateMenu
 *     xxxSendMessage
 */

_QWORD *__fastcall xxxMNChar(__int64 **a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v6; // rsi
  __int64 *v7; // rax
  int v8; // r13d
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // ebx
  unsigned int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // r14d
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // ebx
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 *v31[2]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v32; // [rsp+30h] [rbp-49h]
  __int128 v33; // [rsp+38h] [rbp-41h] BYREF
  __int64 v34; // [rsp+48h] [rbp-31h]
  __int64 *v35[3]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v36; // [rsp+68h] [rbp-11h] BYREF
  __int64 v37; // [rsp+78h] [rbp-1h]
  __int128 v38; // [rsp+80h] [rbp+7h] BYREF
  __int64 v39; // [rsp+90h] [rbp+17h]
  unsigned int v40; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int64 v41; // [rsp+F8h] [rbp+7Fh]

  SmartObjStackRefBase<tagMENU>::Init(v31, 0LL);
  v39 = 0LL;
  v37 = 0LL;
  v34 = 0LL;
  v6 = 0LL;
  v7 = *a1;
  v8 = 0;
  v32 = 0LL;
  v38 = 0LL;
  v41 = 0LL;
  v36 = 0LL;
  v40 = 0;
  v33 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v31, *(_QWORD *)(*v7 + 40));
  if ( (*(_DWORD *)**a1 & 0x8000) == 0 )
  {
    v9 = v32;
    if ( !v32 )
    {
      v9 = *v31[0];
    }
    ThreadLock(v9, (__int64)&v36);
    ThreadLock(*(_QWORD *)(**a1 + 48), (__int64)&v33);
    v10 = xxxMNFindChar(v31, a3, *(_DWORD *)(**a1 + 80), &v40);
    v11 = 0xFFFFFFFFLL;
    v12 = v10;
    if ( v10 != -1 )
    {
      v13 = v10;
      while ( 1 )
      {
        v14 = v32;
        if ( !v32 )
        {
          v14 = *v31[0];
        }
        v15 = MNGetpItemFromIndex(v14, v12);
        if ( !v15 || (*(_DWORD *)(*(_QWORD *)v15 + 4LL) & 3) == 0 )
        {
          break;
        }
        v12 = xxxMNFindChar(v31, a3, v12, &v40);
        if ( v12 == v13 )
        {
          goto LABEL_53;
        }
      }
      v16 = v12;
      do
      {
        v17 = xxxMNFindChar(v31, a3, v12, &v40);
        v18 = v32;
        v12 = v17;
        if ( !v32 )
        {
          v18 = *v31[0];
        }
        v19 = MNGetpItemFromIndex(v18, v17);
      }
      while ( v19 && (*(_DWORD *)(*(_QWORD *)v19 + 4LL) & 3) != 0 && v12 != v13 );
      if ( v13 == v12 || v12 == v16 )
      {
        v8 = 1;
      }
      v6 = v41;
      v12 = v16;
      v11 = 0xFFFFFFFFLL;
    }
    if ( v12 != -1 )
    {
      goto LABEL_45;
    }
    if ( (*(_DWORD *)**a1 & 1) != 0 && a3 == 32 )
    {
      if ( (*(_DWORD *)**a1 & 4) != 0 )
      {
        v12 = 0;
        v8 = 1;
        goto LABEL_45;
      }
      if ( *(_QWORD *)(**a1 + 48) )
      {
        goto LABEL_56;
      }
    }
    if ( (*(_DWORD *)**a1 & 1) != 0 )
    {
      if ( *(_QWORD *)(**a1 + 48) )
      {
        ThreadLockExchange(*(_QWORD *)(**a1 + 48), (__int64)&v33);
        SmartObjStackRefBase<tagMENU>::Init(v35, *(_QWORD *)(**a1 + 48));
        v35[2] = 0LL;
        v20 = xxxMNFindChar(v35, a3, 0, &v40);
        SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v35);
        v11 = 0xFFFFFFFFLL;
        if ( v20 != -1 )
        {
LABEL_56:
          if ( (unsigned int)xxxMNSwitchToAlternateMenu(a1, a2) )
          {
            xxxMNChar(a1, a2, a3);
          }
          goto LABEL_47;
        }
      }
    }
    v23 = ((*(_DWORD *)**a1 & 4) << 11) | 0x10;
    if ( (*(_DWORD *)**a1 & 1) != 0 )
    {
      v23 = (*(_DWORD *)**a1 & 4) << 11;
    }
    if ( *(_QWORD *)(**a1 + 8) )
    {
      ThreadLockAlways(*(_QWORD *)(**a1 + 8), (__int64)&v38);
      v6 = xxxSendMessage(
             *(_QWORD *)(**a1 + 8),
             288LL,
             (unsigned __int16)a3 | (unsigned __int64)(unsigned int)(v23 << 16));
      ThreadUnlock1(v25, v24, v26);
      v11 = 0xFFFFFFFFLL;
    }
    v22 = v6 >> 16;
    if ( WORD1(v6) )
    {
      if ( WORD1(v6) != 1 )
      {
        v21 = (unsigned int)WORD1(v6) - 2;
        if ( WORD1(v6) == 2 )
        {
          v8 = 1;
        }
        else if ( WORD1(v6) != 3 )
        {
          goto LABEL_47;
        }
        v21 = (unsigned __int16)v6;
        v12 = (__int16)v6;
        v22 = *(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL);
        if ( (unsigned int)(unsigned __int16)v6 < *(_DWORD *)(v22 + 44) && (__int16)v6 != -1 )
        {
LABEL_45:
          xxxMNSelectItem(a1, a2, v12);
          if ( v8 )
          {
            xxxMNKeyDown(a1, a2, 0xDu);
          }
        }
LABEL_47:
        ThreadUnlock1(v22, v21, v11);
        ThreadUnlock1(v28, v27, v29);
        return SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v31);
      }
    }
    else
    {
      if ( !*(_QWORD *)(**a1 + 8)
        || (v21 = **a1, v22 = gptiCurrent, *(_QWORD *)(gptiCurrent + 1440LL) != *(_QWORD *)(v21 + 8)) )
      {
        xxxMessageBeep(0LL);
      }
      if ( (v23 & 0x10) != 0 )
      {
        goto LABEL_47;
      }
    }
LABEL_53:
    xxxMNCancel(a2, 0, 0, 0LL);
    goto LABEL_47;
  }
  return SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v31);
}
