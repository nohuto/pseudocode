/*
 * XREFs of xxxMNSetTop
 * Callers:
 *     ?xxxMNDoScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@IH@Z
 *     xxxMNInvertItem
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     MNDrawArrow
 *     MNGetpItemFromIndex
 *     ThreadLockExchange
 *     xxxInvalidateRect
 *     xxxMNDrawFullNC
 *     xxxScrollWindowEx
 */

__int64 __fastcall xxxMNSetTop(HDC **a1, signed int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // r9
  int v8; // esi
  int v9; // eax
  int v10; // r8d
  __int64 v11; // rcx
  struct tagWND *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rcx
  int v22; // r8d
  HDC v23; // rcx
  __int64 v24[2]; // [rsp+48h] [rbp+7h] BYREF
  __int64 v25; // [rsp+58h] [rbp+17h]
  __int128 v26; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+70h] [rbp+2Fh]
  __int128 v28; // [rsp+78h] [rbp+37h] BYREF
  __int64 v29; // [rsp+88h] [rbp+47h]

  SmartObjStackRefBase<tagMENU>::Init(v24, *((_QWORD *)**a1 + 5));
  v25 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v24) )
  {
    goto LABEL_28;
  }
  if ( a2 >= 0 )
  {
    if ( a2 > *(_DWORD *)(*(_QWORD *)v24[0] + 120LL) )
    {
      a2 = *(_DWORD *)(*(_QWORD *)v24[0] + 120LL);
    }
  }
  else
  {
    a2 = 0;
  }
  if ( a2 == *(_DWORD *)(*(_QWORD *)v24[0] + 116LL) )
  {
    goto LABEL_28;
  }
  if ( v25 )
  {
    v4 = v25;
  }
  else
  {
    v4 = *(_QWORD *)v24[0];
  }
  MNGetpItemFromIndex(v4, *(_DWORD *)(v4 + 116));
  if ( !v5 )
  {
    v5 = *(_QWORD *)v24[0];
  }
  v6 = MNGetpItemFromIndex(v5, a2);
  if ( !v7 || !v6 )
  {
    goto LABEL_28;
  }
  v8 = *(_DWORD *)(*(_QWORD *)v7 + 68LL) - *(_DWORD *)(*(_QWORD *)v6 + 68LL);
  v9 = *(_DWORD *)(*(_QWORD *)v24[0] + 124LL);
  if ( (v9 & 3) == 2 )
  {
    *(_DWORD *)(*(_QWORD *)v24[0] + 124LL) = v9 & 0xFFFFFFFC | 1;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24[0] + 40LL) + 24LL) )
    {
      goto LABEL_21;
    }
    v10 = -3;
    goto LABEL_20;
  }
  if ( (v9 & 3) == 3 )
  {
    *(_DWORD *)(*(_QWORD *)v24[0] + 124LL) = *(_DWORD *)(*(_QWORD *)v24[0] + 124LL) & 0xFFFFFFFC | 1;
    if ( !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24[0] + 40LL) + 24LL) )
    {
      v10 = -4;
LABEL_20:
      MNDrawArrow(0LL, (__int64)a1, v10);
    }
  }
LABEL_21:
  ThreadLock(*((_QWORD *)**a1 + 2), (__int64)&v26);
  v11 = v25;
  if ( !v25 )
  {
    v11 = *(_QWORD *)v24[0];
  }
  ThreadLock(v11, (__int64)&v28);
  v12 = (struct tagWND *)*((_QWORD *)**a1 + 2);
  if ( (signed int)abs32(v8) <= *(_DWORD *)(*(_QWORD *)v24[0] + 68LL) )
  {
    xxxScrollWindowEx(v12, 0, v8, 0LL, 0LL, 0LL, 0LL, 6);
  }
  else
  {
    xxxInvalidateRect(v12, 0LL, 1);
  }
  v16 = ThreadUnlock1(v14, v13, v15);
  v25 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v24, v16);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v24) )
  {
    ThreadUnlock1(v18, v17, v19);
LABEL_28:
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v24);
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)v24[0] + 116LL) = a2;
  v21 = *(_QWORD *)v24[0];
  if ( a2 )
  {
    if ( a2 != *(_DWORD *)(v21 + 120) )
    {
      goto LABEL_36;
    }
    *(_DWORD *)(*(_QWORD *)v24[0] + 124LL) |= 3u;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24[0] + 40LL) + 24LL) )
    {
      goto LABEL_36;
    }
    v22 = -4;
    goto LABEL_35;
  }
  *(_DWORD *)(v21 + 124) = *(_DWORD *)(v21 + 124) & 0xFFFFFFFC | 2;
  if ( !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24[0] + 40LL) + 24LL) )
  {
    v22 = -3;
LABEL_35:
    MNDrawArrow(0LL, (__int64)a1, v22);
  }
LABEL_36:
  v23 = *(HDC *)v24[0];
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24[0] + 40LL) + 24LL) )
  {
    v23 = **a1;
    if ( *((_QWORD *)v23 + 2) )
    {
      ThreadLockExchange(*((_QWORD *)**a1 + 2), (__int64)&v26);
      xxxMNDrawFullNC(*((struct tagWND **)**a1 + 2), 0LL, a1);
    }
  }
  ThreadUnlock1(v23, v17, v19);
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v24);
  return 1LL;
}
