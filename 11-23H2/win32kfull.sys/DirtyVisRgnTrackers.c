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
  __int64 v7; // r8
  __int64 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // r14
  __int64 v12; // rax
  CVisRgnTrackerProp *Prop; // rax
  __int64 v14; // rdx
  void *v15; // r8
  __int64 v16; // rdi
  __int64 v17; // r15
  PERESOURCE *v18; // rax
  int v19; // esi
  tagObjLock **v20; // rdi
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
          v7 = v1[13];
          v8 = v1 + 3;
          if ( !v7 )
          {
            goto LABEL_17;
          }
          v9 = 0LL;
          if ( *v8 )
          {
            v10 = *(_QWORD *)(*v8 + 8);
            if ( v10 )
            {
              v9 = *(_QWORD *)(v10 + 24);
            }
          }
          if ( v7 == v9 )
          {
            v11 = 1;
          }
          else
          {
LABEL_17:
            v11 = 0;
            if ( (!*v8 || (v12 = *(_QWORD *)(*v8 + 8)) == 0 || v1 != *(__int64 **)(v12 + 24))
              && (*(_BYTE *)(v3[5] + 31) & 2) != 0 )
            {
              Prop = (CVisRgnTrackerProp *)GetProp((__int64)v3, CVisRgnTrackerProp::s_atom, 1u);
              if ( Prop )
              {
                CVisRgnTrackerProp::MarkDirty(Prop, v14, v15);
              }
            }
          }
          v16 = v1[18];
          v17 = CVisRgnTrackerProp::s_atom;
          v25 = 0LL;
          v26 = 0;
          v27 = 0;
          v18 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
          if ( ExIsResourceAcquiredExclusiveLite(*v18) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
          {
            v27 = 1;
            if ( v16 == gObjDummyLock )
            {
              v16 = 0LL;
            }
            *(_QWORD *)&v25 = v16;
            v19 = 0;
            v20 = (tagObjLock **)&v25;
            do
            {
              if ( *v20 )
              {
                tagObjLock::LockExclusive(*v20);
              }
              ++v19;
              ++v20;
            }
            while ( !v19 );
            v26 = 1;
          }
          v21 = RealGetProp(v1[18], v17, 1LL);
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
            MarkDirtyWorker(i);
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
                MarkDirtyWorker((struct tagWND *)v1);
              }
            }
          }
        }
      }
    }
  }
}
