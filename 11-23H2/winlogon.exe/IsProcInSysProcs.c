/*
 * XREFs of ?IsProcInSysProcs@@YAH_KPEAX@Z
 * Callers:
 *     ?TSJobCallback@@YAXPEAXE@Z
 * Callees:
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z
 *     __security_check_cookie
 *     WPP_SF_Di
 */

__int64 __fastcall IsProcInSysProcs(__int64 a1, void *a2)
{
  unsigned int v2; // ebx
  DWORD v4; // r8d
  DWORD i; // edi
  const wchar_t *v6; // rdx
  DWORD LastError; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  wchar_t String1[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( NumSysProcs )
  {
    if ( (unsigned int)GetProcessBaseName(a2, String1) )
    {
      v4 = NumSysProcs;
      for ( i = 0; i < v4; ++i )
      {
        v6 = SysProcs[i];
        if ( v6 )
        {
          if ( !_wcsicmp(String1, v6) )
          {
            return 1;
          }
          v4 = NumSysProcs;
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
           && WPP_GLOBAL_Control->Level >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_Di(WPP_GLOBAL_Control->Logger, v8, v9, LastError, a1);
    }
  }
  return v2;
}
