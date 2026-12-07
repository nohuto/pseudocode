/*
 * XREFs of WmipProcessEvent
 * Callers:
 *     WmipEventNotification
 *     WmipGenerateBinaryMofNotification
 *     WmipGenerateMofResourceNotification
 *     WmipSendGuidUpdateNotifications
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 *     WmipDereferenceEvent
 *     WmipFindGEByGuid
 *     WmipIncludeStaticNames
 *     WmipUnreferenceEntry
 *     WmipWriteWnodeToObject
 */

__int64 __fastcall WmipProcessEvent(int *Src, char a2, char a3)
{
  char v3; // bp
  int *v4; // rsi
  int *v5; // rdi
  int *v6; // rbx
  volatile signed __int64 *GEByGuid; // r13
  unsigned int v8; // r15d
  volatile signed __int64 *v10; // r12
  char *v11; // rax
  _KEVENT *v12; // rbp
  void (__fastcall *v13)(int *, struct _LIST_ENTRY *); // rax
  char *v17; // [rsp+98h] [rbp+20h]

  v3 = a3;
  v4 = Src;
  if ( (Src[11] & 0x2000) == 0 )
  {
    v5 = 0LL;
    v6 = Src;
    v17 = 0LL;
LABEL_3:
    if ( (v6[11] & 0x80u) != 0 )
    {
      v6 = WmipIncludeStaticNames(v6, *v6);
    }
    GEByGuid = WmipFindGEByGuid((_QWORD *)v6 + 3, 1);
    if ( GEByGuid )
    {
      v8 = 0;
      KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
      v10 = (volatile signed __int64 *)*((_QWORD *)GEByGuid + 5);
      if ( v10 != GEByGuid + 5 )
      {
        do
        {
          v12 = (_KEVENT *)(v10 - 5);
          v10 = (volatile signed __int64 *)*v10;
          if ( ObReferenceObjectSafe(v12) )
          {
            if ( (HIDWORD(v12[6].Header.WaitListHead.Blink) & 2) != 0 )
            {
              v13 = *(void (__fastcall **)(int *, struct _LIST_ENTRY *))&v12[3].Header.Lock;
              if ( v13 )
              {
                v13(v6, v12[3].Header.WaitListHead.Flink);
              }
            }
            else if ( (int)WmipWriteWnodeToObject(v12, (unsigned int *)v6, a2) < 0 )
            {
              v8 = -1073741823;
            }
            ObfDereferenceObject(v12);
          }
        }
        while ( v10 != GEByGuid + 5 );
        v5 = (int *)v17;
        v4 = Src;
        v3 = a3;
      }
      KeReleaseMutex(&WmipSMMutex, 0);
      WmipUnreferenceEntry((__int64)&WmipGEChunkInfo, GEByGuid);
    }
    else
    {
      v8 = -1073741163;
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    if ( v6 != v4 && v6 != v5 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    return v8;
  }
  v11 = WmipDereferenceEvent((__int64)Src);
  v17 = v11;
  v5 = (int *)v11;
  if ( v11 )
  {
    v6 = (int *)v11;
    goto LABEL_3;
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return 3221225473LL;
}
