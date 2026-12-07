/*
 * XREFs of _ChangeWindowMessageFilterEx
 * Callers:
 *     NtUserChangeWindowMessageFilterEx
 * Callees:
 *     ?AddMessageToFilter@@YAHPEAPEAPEAXIPEAH@Z
 *     ?GetWindowMessageFilter@@YAPEAPEAXPEAUtagWND@@@Z
 *     ?IsMessageAllowedByFilterEx@@YAHPEBQEAXIPEAPEAPEAX1@Z
 *     ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 *     ?RemoveMessageFromFilter@@YAHPEAPEAPEAXIPEAH@Z
 *     ?ValidateChangeMessageFilter@@YAHPEAUtagPROCESSINFO@@I@Z
 *     ?VWPLAddBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@KH@Z
 *     ?VWPLRemoveBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@HPEA_K@Z
 *     FreeWindowMessageFilter
 */

__int64 __fastcall ChangeWindowMessageFilterEx(struct tagWND *a1, unsigned int a2, int a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  void **v15; // r12
  __int64 v16; // r9
  struct tagVWPL **v17; // rcx
  void **v19[7]; // [rsp+30h] [rbp-38h] BYREF
  int v20; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v20 = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v11 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  *(_DWORD *)(a4 + 4) = 0;
  if ( (unsigned __int8)Enforced(v10) )
  {
    if ( !(unsigned int)ValidateChangeMessageFilter((struct tagPROCESSINFO *)v11, a2) )
    {
      return 0LL;
    }
    if ( a3 )
    {
      v19[0] = GetWindowMessageFilter(a1);
      v15 = v19[0];
      if ( a3 == 1 )
      {
        v4 = AddMessageToFilter(v19, a2, &v20);
        if ( v4 && v20 )
        {
          *(_DWORD *)(a4 + 4) = 1;
        }
      }
      else
      {
        if ( a3 != 2 )
        {
          return v4;
        }
        v4 = RemoveMessageFromFilter((void *const **)v19, a2, &v20);
        if ( v4 )
        {
          if ( (unsigned int)IsMessageAllowedByFilterEx(*(void *const **)(v11 + 872), a2, 0LL, 0LL)
            || (unsigned int)IsMessageAlwaysAllowedAcrossIL(a2) )
          {
            *(_DWORD *)(a4 + 4) = 3;
          }
          else if ( v20 )
          {
            *(_DWORD *)(a4 + 4) = 2;
          }
        }
      }
      if ( v15 != v19[0] )
      {
        v17 = (struct tagVWPL **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 880LL);
        if ( v19[0] )
        {
          return (unsigned int)VWPLAddBase(v17, (__int64)v19[0], a1, 5u);
        }
        else
        {
          VWPLRemoveBase(v17, 0LL, a1, v16, 0LL);
        }
      }
      return v4;
    }
    FreeWindowMessageFilter(a1, v12, v13, v14);
  }
  return 1LL;
}
