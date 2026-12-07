/*
 * XREFs of xxxUpdateShadowZorder
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 *     SetOrClrWF
 *     SetWindowGroupBand
 *     xxxSetWindowPos
 */

struct tagSHADOW *__fastcall xxxUpdateShadowZorder(struct tagWND *a1)
{
  struct tagSHADOW *result; // rax
  __int64 v3; // rcx
  struct tagWND *v4; // rbx
  __int64 v5; // rdx
  int v6; // ecx
  unsigned int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]

  v11 = 0LL;
  v12 = 0LL;
  result = FindShadow(a1);
  if ( !result )
  {
    return result;
  }
  v4 = (struct tagWND *)*((_QWORD *)result + 1);
  v5 = *((_QWORD *)v4 + 5);
  if ( (*(_BYTE *)(*(_QWORD *)(v3 + 40) + 24LL) & 8) != 0 )
  {
    if ( (*(_BYTE *)(v5 + 24) & 8) == 0 )
    {
      v6 = 1;
LABEL_7:
      SetOrClrWF(v6, v4, 0x808u, 1);
    }
  }
  else if ( (*(_BYTE *)(v5 + 24) & 8) != 0 )
  {
    v6 = 0;
    goto LABEL_7;
  }
  v7 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
  if ( *(_DWORD *)(*((_QWORD *)v4 + 5) + 236LL) != v7 )
  {
    SetWindowGroupBand(v4, v7, 0);
  }
  ThreadLock((__int64)v4, (__int64)&v11);
  xxxSetWindowPos(v4, 0, 0, 19);
  return (struct tagSHADOW *)ThreadUnlock1(v9, v8, v10);
}
