/*
 * XREFs of ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 * Callers:
 *     xxxDDETrackWindowDying
 *     xxxFreeDdeConv
 * Callees:
 *     _GetProp
 *     InternalRemoveProp
 *     InternalSetProp
 */

struct tagDDECONV *__fastcall UnlinkConv(struct tagDDECONV *a1)
{
  __int64 v2; // rcx
  __int64 Prop; // rax
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 v6; // rcx
  struct tagDDECONV *v7; // rbx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)a1 + 20) |= 0x1000u;
  v2 = *((_QWORD *)a1 + 5);
  if ( !v2 )
  {
    return 0LL;
  }
  Prop = GetProp(v2, (unsigned __int16)atomDDETrack, 1u);
  if ( !Prop )
  {
    return 0LL;
  }
  v4 = 0LL;
  while ( (struct tagDDECONV *)Prop != a1 )
  {
    v4 = Prop;
    Prop = *(_QWORD *)(Prop + 24);
    if ( !Prop )
    {
      return 0LL;
    }
  }
  v5 = (__int64 *)((char *)a1 + 24);
  if ( v4 )
  {
    v9[0] = v4 + 24;
    v9[1] = *v5;
    HMAssignmentLock((__int64)v9, 0LL);
  }
  else
  {
    v6 = *((_QWORD *)a1 + 5);
    if ( *v5 )
    {
      InternalSetProp(v6, (unsigned __int16)atomDDETrack, *v5, 1u);
    }
    else
    {
      InternalRemoveProp(v6, (unsigned __int16)atomDDETrack, 1u);
    }
  }
  v7 = (struct tagDDECONV *)HMAssignmentUnlock((__int64)a1 + 24);
  HMUnlockObject((__int64)a1);
  return v7;
}
