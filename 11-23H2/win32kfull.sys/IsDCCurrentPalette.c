/*
 * XREFs of IsDCCurrentPalette
 * Callers:
 *     xxxRealizePalette
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall IsDCCurrentPalette(__int64 a1)
{
  unsigned int v1; // ebx
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  __int64 v3; // r9
  struct Gre::Base::SESSION_GLOBALS *v4; // rdi
  __int64 v5; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  _QWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[40]; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v9, a1);
  if ( v9[0] )
  {
    v2 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v9);
    v3 = v9[0];
    v4 = v2;
    if ( *(_QWORD *)(v9[0] + 80LL) == *((_QWORD *)v2 + 479) )
    {
      goto LABEL_8;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v9[0] + 976LL) + 208LL) == 1 )
    {
      v5 = (unsigned __int16)*(_DWORD *)(v9[0] + 80LL) | (*(_DWORD *)(v9[0] + 80LL) >> 8) & 0xFF0000u;
      if ( (_DWORD)v5 == ((unsigned __int16)*((_DWORD *)v2 + 958) | (*((_DWORD *)v2 + 958) >> 8) & 0xFF0000) )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
        v7 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        }
        v3 = v9[0];
        if ( *((_QWORD *)v4 + 480) == v7 )
        {
LABEL_8:
          v1 = 1;
        }
      }
    }
    if ( v3 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v9);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v10);
  return v1;
}
