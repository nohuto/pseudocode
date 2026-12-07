/*
 * XREFs of ?StateCheckExpired@CAudioSession@@AEAA?AW4StateCheckExpirationResult@1@XZ
 * Callers:
 *     ?StateCheckExpiredCallback@CAudioSession@@AEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Sd
 */

__int64 __fastcall CAudioSession::StateCheckExpired(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 v3; // rsi
  unsigned int v4; // esi
  unsigned int v6; // [rsp+20h] [rbp-18h]

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 280);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 280));
  if ( *(_DWORD *)(a1 + 104) )
  {
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return 1LL;
  }
  else if ( *(int *)(a1 + 332) > 0 )
  {
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return 2LL;
  }
  else
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 728));
    v3 = (__int64)(*(_QWORD *)(a1 + 776) - *(_QWORD *)(a1 + 768)) >> 3;
    if ( a1 != -728 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 728));
    }
    if ( !v3 )
    {
LABEL_16:
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, 2LL);
      if ( v1 )
      {
        LeaveCriticalSection(v1);
      }
      return 0LL;
    }
    v4 = GetTickCount64() - *(_DWORD *)(a1 + 320);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v6 = v4;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
        *(const wchar_t **)(a1 + 720),
        v6);
    }
    if ( *(int *)(a1 + 328) <= 0 )
    {
      if ( v4 < *(_DWORD *)(a1 + 240) - 16 )
      {
        if ( v1 )
        {
          LeaveCriticalSection(v1);
        }
        return 4LL;
      }
      goto LABEL_16;
    }
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return 3LL;
  }
}
