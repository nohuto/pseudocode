/*
 * XREFs of ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     DirtyVisRgnTrackers
 *     LinkWindow
 *     UnlinkWindow
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     __security_check_cookie
 */

void __fastcall MarkDirtyWorker(struct tagWND *a1)
{
  __int64 v2; // rbp
  __int64 v3; // rdi
  PERESOURCE *v4; // rax
  int v5; // ebx
  tagObjLock **v6; // rdi
  __int64 Prop; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v9; // rax
  struct tagWND *i; // rbx
  __int128 v11; // [rsp+48h] [rbp-30h] BYREF
  char v12; // [rsp+58h] [rbp-20h]
  char v13; // [rsp+60h] [rbp-18h]

  if ( a1 )
  {
    v2 = CVisRgnTrackerProp::s_atom;
    v11 = 0LL;
    v12 = 0;
    v3 = *((_QWORD *)a1 + 18);
    v13 = 0;
    v4 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredExclusiveLite(*v4) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
    {
      v5 = 0;
      v13 = 1;
      if ( v3 == gObjDummyLock )
      {
        v3 = 0LL;
      }
      *(_QWORD *)&v11 = v3;
      v6 = (tagObjLock **)&v11;
      do
      {
        if ( *v6 )
        {
          tagObjLock::LockExclusive(*v6);
        }
        ++v5;
        ++v6;
      }
      while ( !v5 );
      v12 = 1;
    }
    Prop = RealGetProp(*((_QWORD *)a1 + 18), v2, 1LL);
    if ( v13 && v12 )
    {
      if ( (_QWORD)v11 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v11);
      }
      v12 = 0;
    }
    if ( Prop && !*(_BYTE *)(Prop + 73) )
    {
      *(_BYTE *)(Prop + 73) = 1;
      Flink = CVisRgnTrackerProp::s_DirtyList.Flink;
      v9 = (_LIST_ENTRY *)(Prop + 24);
      if ( CVisRgnTrackerProp::s_DirtyList.Flink->Blink != &CVisRgnTrackerProp::s_DirtyList )
      {
        __fastfail(3u);
      }
      v9->Flink = CVisRgnTrackerProp::s_DirtyList.Flink;
      *(_QWORD *)(Prop + 32) = &CVisRgnTrackerProp::s_DirtyList;
      Flink->Blink = v9;
      CVisRgnTrackerProp::s_DirtyList.Flink = (_LIST_ENTRY *)(Prop + 24);
    }
    for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      MarkDirtyWorker(i);
    }
  }
}
