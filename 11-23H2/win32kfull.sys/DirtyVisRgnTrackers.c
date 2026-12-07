/*
 * XREFs of DirtyVisRgnTrackers
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ComposeWindowIfNeeded
 *     CreateVisRgnTracker
 *     DecomposeWindowIfNeeded
 *     InternalInvalidate3
 *     LinkWindow
 *     NtUserEndPaint
 *     OffsetChildren
 *     SelectWindowRgn
 *     SetOrClrWF
 *     xxxBeginPaint
 *     xxxCalcClientRect
 *     xxxCreateWindowEx
 *     xxxDispatchMessage
 *     xxxDoPaint
 *     xxxEnableMenuItem
 *     xxxGetSystemMenu
 *     xxxInternalDoSyncPaint
 *     xxxRealDefWindowProc
 *     xxxSetClassData
 *     xxxSetWindowData
 *     xxxSetWindowStyle
 *     xxxSimpleDoSyncPaint
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?MarkDirty@CVisRgnTrackerProp@@QEAAXXZ
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     __security_check_cookie
 *     _GetProp
 */

void __fastcall DirtyVisRgnTrackers(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rax
  __int64 *v3; // rdi
  __int64 *v4; // rdx
  __int64 v5; // rcx
  char v6; // al
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 *v9; // rax
  __int64 v10; // rcx
  char v11; // r14
  __int64 v12; // rax
  CVisRgnTrackerProp *Prop; // rax
  void *v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r15
  PERESOURCE *v17; // rax
  int v18; // esi
  tagObjLock **v19; // rdi
  struct _LIST_ENTRY *v20; // rdx
  __int64 v21; // rdi
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v23; // rax
  struct tagWND *i; // rdi
  __int128 v25; // [rsp+50h] [rbp-30h] BYREF
  char v26; // [rsp+60h] [rbp-20h]
  char v27; // [rsp+68h] [rbp-18h]

  if ( a1 )
  {
    v1 = (__int64 *)a1;
    v2 = *(_QWORD *)(gptiCurrent + 464LL);
    if ( v2 )
    {
      if ( (*(_DWORD *)(**(_QWORD **)(v2 + 8) + 64LL) & 1) != 0 && (*(_DWORD *)(a1 + 320) & 0x2000000) != 0 )
      {
        v3 = *(__int64 **)(a1 + 104);
        v4 = v3;
        if ( v3 )
        {
          while ( 1 )
          {
            v5 = v4[5];
            v6 = *(_BYTE *)(v5 + 31);
            if ( (v6 & 0x10) == 0 || (v6 & 0x20) != 0 && v4 != v3 )
            {
              break;
            }
            if ( (*(_WORD *)(v5 + 42) & 0x2FFF) != 0x29D )
            {
              v4 = (__int64 *)v4[13];
              if ( v4 )
              {
                continue;
              }
            }
            goto LABEL_11;
          }
        }
        else
        {
LABEL_11:
          EtwTraceDwmVisRgnDirty(*v1, *v3);
          v8 = v1[13];
          v9 = v1 + 3;
          if ( !v8 )
          {
            goto LABEL_17;
          }
          v10 = *v9;
          v7 = 0LL;
          if ( *v9 )
          {
            v10 = *(_QWORD *)(v10 + 8);
            if ( v10 )
            {
              v7 = *(_QWORD *)(v10 + 24);
            }
          }
          if ( v8 == v7 )
          {
            v11 = 1;
          }
          else
          {
LABEL_17:
            v10 = *v9;
            v11 = 0;
            if ( (!*v9 || (v12 = *(_QWORD *)(v10 + 8)) == 0 || v1 != *(__int64 **)(v12 + 24))
              && (*(_BYTE *)(v3[5] + 31) & 2) != 0 )
            {
              Prop = (CVisRgnTrackerProp *)GetProp((__int64)v3, CVisRgnTrackerProp::s_atom, 1u);
              if ( Prop )
              {
                CVisRgnTrackerProp::MarkDirty(Prop, v7, v14);
              }
            }
          }
          v15 = v1[18];
          v16 = CVisRgnTrackerProp::s_atom;
          v25 = 0LL;
          v26 = 0;
          v27 = 0;
          v17 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v10, v7);
          if ( ExIsResourceAcquiredExclusiveLite(*v17) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
          {
            v27 = 1;
            if ( v15 == gObjDummyLock )
            {
              v15 = 0LL;
            }
            *(_QWORD *)&v25 = v15;
            v18 = 0;
            v19 = (tagObjLock **)&v25;
            do
            {
              if ( *v19 )
              {
                tagObjLock::LockExclusive(*v19);
              }
              ++v18;
              ++v19;
            }
            while ( !v18 );
            v26 = 1;
          }
          v21 = RealGetProp(v1[18], v16, 1LL);
          if ( v27 && v26 )
          {
            if ( (_QWORD)v25 )
            {
              tagObjLock::UnLockExclusive((tagObjLock *)v25);
            }
            v26 = 0;
          }
          if ( v21 && !*(_BYTE *)(v21 + 73) )
          {
            *(_BYTE *)(v21 + 73) = 1;
            v20 = &CVisRgnTrackerProp::s_DirtyList;
            Flink = CVisRgnTrackerProp::s_DirtyList.Flink;
            v23 = (_LIST_ENTRY *)(v21 + 24);
            if ( CVisRgnTrackerProp::s_DirtyList.Flink->Blink != &CVisRgnTrackerProp::s_DirtyList )
            {
              __fastfail(3u);
            }
            v23->Flink = CVisRgnTrackerProp::s_DirtyList.Flink;
            *(_QWORD *)(v21 + 32) = &CVisRgnTrackerProp::s_DirtyList;
            Flink->Blink = v23;
            CVisRgnTrackerProp::s_DirtyList.Flink = (_LIST_ENTRY *)(v21 + 24);
          }
          for ( i = (struct tagWND *)v1[14]; i; i = (struct tagWND *)*((_QWORD *)i + 11) )
          {
            MarkDirtyWorker(i, (__int64)v20);
          }
          if ( !v11 )
          {
            while ( 1 )
            {
              v1 = (__int64 *)v1[11];
              if ( !v1 )
              {
                break;
              }
              if ( (*(_BYTE *)(v1[5] + 31) & 0x14) == 0x14 )
              {
                MarkDirtyWorker((struct tagWND *)v1, (__int64)v20);
              }
            }
          }
        }
      }
    }
  }
}
