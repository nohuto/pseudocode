/*
 * XREFs of EditionChangeForegroundQueueForMouseInput
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     GetNonChildAncestor
 */

__int64 __fastcall EditionChangeForegroundQueueForMouseInput(__int64 a1, __int64 a2)
{
  __int64 *v3; // rdi
  char v4; // si
  struct tagWND *CompositionInputWindowUIOwner; // rbx
  __int64 NonChildAncestor; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]

  v3 = *(__int64 **)(a1 + 80);
  if ( a2 )
  {
    v4 = 1;
    if ( !(unsigned __int8)CheckAccess(a2, *(_QWORD *)(v3[2] + 440) + 432LL) )
    {
      LODWORD(v13) = 1;
      EtwTraceUIPIInputError(
        gptiCurrent,
        v3[2],
        *(_QWORD *)(v3[2] + 440),
        *(_QWORD *)(*(_QWORD *)(v3[2] + 440) + 432LL),
        v13);
      return 0LL;
    }
  }
  else
  {
    v4 = 0;
  }
  CompositionInputWindowUIOwner = (struct tagWND *)v3;
  if ( (unsigned int)IsIndependentInputWindow((const struct tagWND *)v3) )
  {
    CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner((const struct tagWND *)v3);
    if ( !CompositionInputWindowUIOwner )
    {
      return 0LL;
    }
  }
  if ( (*((_DWORD *)CompositionInputWindowUIOwner + 80) & 0x2000) == 0 )
  {
    NonChildAncestor = GetNonChildAncestor((__int64)CompositionInputWindowUIOwner);
    if ( (*(_BYTE *)(*(_QWORD *)(NonChildAncestor + 40) + 27LL) & 8) == 0 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(NonChildAncestor + 136) + 8LL);
      if ( *(_WORD *)v8 != *(_WORD *)(gpsi + 898LL)
        && (*(_BYTE *)(v8 + 10) & 1) == 0
        && !(unsigned __int8)IsKeyboardDelegationTarget(*((_QWORD *)CompositionInputWindowUIOwner + 2)) )
      {
        v15 = 0LL;
        v14 = 0LL;
        if ( CompositionInputWindowUIOwner != (struct tagWND *)v3 )
        {
          ThreadLockAlways((__int64)CompositionInputWindowUIOwner, (__int64)&v14);
        }
        xxxForceForegroundWindowNoRestoreFocus((__int64)CompositionInputWindowUIOwner, 0LL, v9);
        if ( CompositionInputWindowUIOwner != (struct tagWND *)v3 )
        {
          ThreadUnlock1(v11, v10, v12);
        }
        if ( v4 && gpqForeground && !(unsigned __int8)CheckAccess(a2, gpqForeground + 432LL) )
        {
          MSGLUA_GPQFOREGROUND();
          return 0LL;
        }
      }
    }
  }
  return 1LL;
}
