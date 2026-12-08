/*
 * XREFs of ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z
 * Callers:
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_
 */

unsigned __int16 *__fastcall AllocAndExpandEnvironmentStrings(LPCWSTR lpSrc)
{
  __int64 v1; // rbx
  DWORD v3; // ebx
  WCHAR *v4; // rax
  WCHAR *v5; // rdi
  DWORD i; // eax
  WCHAR *v8; // rax
  DWORD v9; // ebp
  WCHAR *v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = -1LL;
  do
  {
    ++v1;
  }
  while ( lpSrc[v1] );
  v3 = v1 + 60;
  v4 = (WCHAR *)WLAlloc(2LL * v3);
  v10 = v4;
  v5 = v4;
  if ( v4 )
  {
    for ( i = ExpandEnvironmentStringsW(lpSrc, v4, v3); ; i = ExpandEnvironmentStringsW(lpSrc, v8, v9) )
    {
      v9 = i;
      if ( !i )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
        }
        UHHeapFree((void **)&v10);
        return v10;
      }
      if ( i <= v3 )
      {
        return v5;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
      }
      UHHeapFree((void **)&v10);
      v8 = (WCHAR *)WLAlloc(2LL * v9);
      v10 = v8;
      v5 = v8;
      v3 = v9;
      if ( !v8 )
      {
        break;
      }
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
    return v5;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
    return 0LL;
  }
}
