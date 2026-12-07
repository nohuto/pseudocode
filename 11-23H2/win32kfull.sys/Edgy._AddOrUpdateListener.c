/*
 * XREFs of ?_AddOrUpdateListener@Edgy@@YAHPEAUtagDESKTOP@@PEAXW4tagEDGY_LOCATION@@PEAUHWND__@@@Z
 * Callers:
 *     NtUserRegisterEdgy
 * Callees:
 *     ?_AllocListener@Edgy@@YAPEAUtagEDGY_LISTENER@@AEAUtagEDGY_DATA@@PEAXW4tagEDGY_LOCATION@@@Z
 *     ?_FindListener@Edgy@@YAPEAUtagEDGY_LISTENER@@AEAUtagEDGY_DATA@@PEAXW4tagEDGY_LOCATION@@@Z
 *     ?_InitializeData@Edgy@@YAPEAUtagEDGY_DATA@@PEAUtagDESKTOP@@@Z
 */

__int64 __fastcall Edgy::_AddOrUpdateListener(Edgy *a1, struct tagDESKTOP *a2, int a3, __int64 a4)
{
  struct tagEDGY_DATA *v6; // rcx
  __int64 Listener; // rax
  struct tagEDGY_DATA *v10; // rdx
  __int64 v11; // rcx
  int v12; // r8d

  v6 = (struct tagEDGY_DATA *)*((_QWORD *)a1 + 31);
  if ( !v6 )
  {
    v6 = Edgy::_InitializeData(a1, a2);
    if ( !v6 )
    {
      return 0LL;
    }
  }
  Listener = Edgy::_FindListener((__int64)v6, (__int64)a2, a3);
  if ( !Listener )
  {
    Listener = Edgy::_AllocListener(v11, v10, v12);
    if ( !Listener )
    {
      return 0LL;
    }
  }
  *(_QWORD *)(Listener + 8) = a4;
  return 1LL;
}
