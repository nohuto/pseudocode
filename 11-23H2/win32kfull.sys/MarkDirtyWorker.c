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

void __fastcall MarkDirtyWorker(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  PERESOURCE *v5; // rax
  int v6; // ebx
  tagObjLock **v7; // rdi
  __int64 Prop; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v10; // rax
  struct tagWND *i; // rbx
  __int128 v12; // [rsp+48h] [rbp-30h] BYREF
  char v13; // [rsp+58h] [rbp-20h]
  char v14; // [rsp+60h] [rbp-18h]

  if ( a1 )
  {
    v3 = CVisRgnTrackerProp::s_atom;
    v12 = 0LL;
    v13 = 0;
    v4 = *((_QWORD *)a1 + 18);
    v14 = 0;
    v5 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
    if ( ExIsResourceAcquiredExclusiveLite(*v5) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
    {
      v6 = 0;
      v14 = 1;
      if ( v4 == gObjDummyLock )
      {
        v4 = 0LL;
      }
      *(_QWORD *)&v12 = v4;
      v7 = (tagObjLock **)&v12;
      do
      {
        if ( *v7 )
        {
          tagObjLock::LockExclusive(*v7);
        }
        ++v6;
        ++v7;
      }
      while ( !v6 );
      v13 = 1;
    }
    Prop = RealGetProp(*((_QWORD *)a1 + 18), v3, 1LL);
    if ( v14 && v13 )
    {
      if ( (_QWORD)v12 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v12);
      }
      v13 = 0;
    }
    if ( Prop && !*(_BYTE *)(Prop + 73) )
    {
      *(_BYTE *)(Prop + 73) = 1;
      Flink = CVisRgnTrackerProp::s_DirtyList.Flink;
      v10 = (_LIST_ENTRY *)(Prop + 24);
      if ( CVisRgnTrackerProp::s_DirtyList.Flink->Blink != &CVisRgnTrackerProp::s_DirtyList )
      {
        __fastfail(3u);
      }
      v10->Flink = CVisRgnTrackerProp::s_DirtyList.Flink;
      *(_QWORD *)(Prop + 32) = &CVisRgnTrackerProp::s_DirtyList;
      Flink->Blink = v10;
      CVisRgnTrackerProp::s_DirtyList.Flink = (_LIST_ENTRY *)(Prop + 24);
    }
    for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      MarkDirtyWorker(i);
    }
  }
}
