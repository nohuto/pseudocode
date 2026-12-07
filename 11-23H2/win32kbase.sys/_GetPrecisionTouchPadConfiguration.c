/*
 * XREFs of _GetPrecisionTouchPadConfiguration
 * Callers:
 *     NtUserGetPrecisionTouchPadConfiguration
 *     xxxSystemParametersInfo
 * Callees:
 *     IsLegacyTouchPad
 *     TryUpdatePTPConfigFromRegistry
 *     UpdateTPCurrentActiveState
 */

__int64 __fastcall GetPrecisionTouchPadConfiguration(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  unsigned __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 i; // rcx
  int v9; // edx
  int v10; // eax
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rax
  __int64 v17; // xmm0_8

  if ( a1 && *(_DWORD *)a1 )
  {
    return 0LL;
  }
  TryUpdatePTPConfigFromRegistry();
  v3 = SGDGetUserSessionState(v2);
  v4 = (_DWORD *)(v3 + 16800);
  *(_DWORD *)(v3 + 16812) &= 0xFFFFFFAE;
  *(_DWORD *)(v3 + 16820) &= ~0x80u;
  v6 = *(unsigned __int64 **)(*(_QWORD *)(SGDGetUserSessionState(v5) + 16840) + 1256LL);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v6, 0);
  for ( i = **(_QWORD **)(*(_QWORD *)(SGDGetUserSessionState(v7) + 16840) + 1264LL); i; i = *(_QWORD *)(v12 + 56) )
  {
    v9 = v4[3];
    if ( (v9 & 0x10) != 0 && (v9 & 0x40) != 0 )
    {
      break;
    }
    LOBYTE(v10) = IsLegacyTouchPad(i);
    if ( v10 )
    {
      v4[3] = v11 | 0x10;
    }
    else if ( (*(_DWORD *)(v12 + 200) & 0x80u) != 0 && *(_DWORD *)(*(_QWORD *)(v12 + 472) + 24LL) == 7 )
    {
      v4[3] = v11 | 0x40;
      if ( *(_DWORD *)(*(_QWORD *)(v12 + 472) + 768LL) >= 5u )
      {
        v4[5] |= 0x20u;
      }
      if ( (*(_DWORD *)(v12 + 200) & 0x400) != 0 )
      {
        v4[5] |= 0x80u;
      }
    }
  }
  ExReleasePushLockSharedEx(v6, 0);
  KeLeaveCriticalRegion();
  if ( *(_DWORD *)(SGDGetUserSessionState(v13) + 520) )
  {
    v4[3] |= 1u;
  }
  if ( a1 )
  {
    v16 = SGDGetUserSessionState(v14);
    v17 = *(_QWORD *)(v16 + 16816);
    *(_OWORD *)a1 = *(_OWORD *)(v16 + 16800);
    *(_QWORD *)(a1 + 16) = v17;
    if ( v4[2] == 4 )
    {
      v14 = (unsigned int)v4[3];
      if ( (v14 & 0x10) != 0 && (v14 & 0x40) == 0 )
      {
        *(_DWORD *)(a1 + 8) = 3;
      }
    }
  }
  UpdateTPCurrentActiveState(v14);
  return 1LL;
}
