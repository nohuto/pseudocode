/*
 * XREFs of ?RemoveNotify@@YAXPEAUtagNOTIFY@@@Z
 * Callers:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     FreeThreadsWinEvents
 *     xxxProcessNotifyWinEvent
 *     xxxProcessTSFEvent
 * Callees:
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 */

void __fastcall RemoveNotify(struct tagNOTIFY ***a1)
{
  struct tagNOTIFY **v2; // rax
  struct tagNOTIFY **v3; // rcx

  if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
  {
    __int2c();
  }
  v2 = *a1;
  if ( (*a1)[1] != (struct tagNOTIFY *)a1 || (v3 = a1[1], *v3 != (struct tagNOTIFY *)a1) )
  {
    __fastfail(3u);
  }
  *v3 = (struct tagNOTIFY *)v2;
  v2[1] = (struct tagNOTIFY *)v3;
  a1[1] = (struct tagNOTIFY **)a1;
  *a1 = (struct tagNOTIFY **)a1;
  if ( !*((_DWORD *)a1 + 6) )
  {
    HMAssignmentUnlock((__int64)(a1 + 2));
  }
  if ( a1 == (struct tagNOTIFY ***)&qword_1C03653C0 )
  {
    dword_1C0364170 = 0;
  }
  else
  {
    Win32FreePool(a1);
  }
}
