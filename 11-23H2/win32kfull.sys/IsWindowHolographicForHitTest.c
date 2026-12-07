/*
 * XREFs of ?IsWindowHolographicForHitTest@@YAHQEAUtagWND@@@Z
 * Callers:
 *     ?IsCompositionInputWindowForHitTest@@YAHPEAUtagWND@@@Z
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _IsTopLevelWindow
 */

_BOOL8 __fastcall IsWindowHolographicForHitTest(struct tagWND *const a1)
{
  struct tagWND *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // r14
  _DWORD *Prop; // rdi
  int v10; // edi
  tagObjLock **v12; // rsi
  int v13; // r12d
  __int128 v14; // [rsp+48h] [rbp-41h] BYREF
  char v15; // [rsp+58h] [rbp-31h]
  char v16; // [rsp+60h] [rbp-29h]
  __int128 v17; // [rsp+70h] [rbp-19h]

  v1 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  v17 = 0LL;
  while ( 1 )
  {
    v2 = *((_QWORD *)v1 + 13);
    if ( !v2 )
    {
      return 0LL;
    }
    v3 = *((_QWORD *)v1 + 3);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 8);
      if ( v4 )
      {
        if ( v2 == *(_QWORD *)(v4 + 24) )
        {
          break;
        }
      }
    }
    v1 = (struct tagWND *)*((_QWORD *)v1 + 13);
  }
  if ( !v1 )
  {
    return 0LL;
  }
  v5 = 0;
  if ( !IsTopLevelWindow((__int64)v1) && ((*(_BYTE *)(*((_QWORD *)v1 + 5) + 26LL) & 8) == 0 || !GetTopLevelWindow(v6)) )
  {
    goto LABEL_13;
  }
  v7 = *((_QWORD *)v1 + 18);
  v14 = 0LL;
  v15 = 0;
  v8 = atomDWMProp;
  v16 = 0;
  if ( !IS_USERCRIT_OWNED_EXCLUSIVE() && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v16 = 1;
    if ( v7 == gObjDummyLock )
    {
      v7 = 0LL;
    }
    *(_QWORD *)&v14 = v7;
    v12 = (tagObjLock **)&v14;
    v13 = 0;
    do
    {
      if ( *v12 )
      {
        tagObjLock::LockExclusive(*v12);
      }
      ++v13;
      ++v12;
    }
    while ( !v13 );
    v15 = 1;
  }
  Prop = (_DWORD *)RealGetProp(*((_QWORD *)v1 + 18), v8, 1LL);
  if ( v16 && v15 )
  {
    if ( (_QWORD)v14 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v14);
    }
    v15 = 0;
  }
  v5 = 1;
  if ( Prop )
  {
    v10 = *Prop & 0x7FFFF;
  }
  else
  {
LABEL_13:
    LOWORD(v10) = 0;
    if ( !*((_QWORD *)v1 + 2) )
    {
      PtiCurrentShared();
    }
    if ( !v5 )
    {
      return 0LL;
    }
  }
  return (v10 & 0x2000) != 0;
}
