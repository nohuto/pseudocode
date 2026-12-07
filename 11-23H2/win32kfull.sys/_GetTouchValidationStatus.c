/*
 * XREFs of _GetTouchValidationStatus
 * Callers:
 *     ?_IsLegacyDevice@Edgy@@YAHPEAX@Z
 *     NtUserGetTouchValidationStatus
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTouchValidationStatus(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v4; // rax
  int v5; // ecx
  __int64 v6; // rax
  __int64 Lock; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 DeviceList; // rdx
  __int64 v13; // rax

  v3 = 3;
  if ( a1 )
  {
    if ( *(_BYTE *)(a1 + 48) == 2 )
    {
      v4 = *(_QWORD *)(a1 + 456);
      if ( *(_WORD *)(v4 + 42) == 13 && (unsigned __int16)(*(_WORD *)(v4 + 40) - 4) <= 1u )
      {
        v5 = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 360LL);
        if ( (v5 & 8) == 0 )
        {
          return 2 - (unsigned int)((v5 & 0x100) != 0);
        }
      }
    }
    return v3;
  }
  v6 = SGDGetUserSessionState(0LL, a2, a3);
  Lock = CBaseInput::TmpGetLock(*(_QWORD *)(v6 + 16848));
  CInpPushLock::LockShared(Lock);
  v11 = SGDGetUserSessionState(v9, v8, v10);
  DeviceList = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v11 + 16848));
  if ( !DeviceList )
  {
    goto LABEL_17;
  }
  while ( 1 )
  {
    if ( *(_BYTE *)(DeviceList + 48) != 2 )
    {
      goto LABEL_14;
    }
    if ( (*(_DWORD *)(DeviceList + 184) & 0x2000) != 0 )
    {
      goto LABEL_14;
    }
    v13 = *(_QWORD *)(DeviceList + 456);
    if ( *(_WORD *)(v13 + 42) != 13 || *(_WORD *)(v13 + 40) != 4 )
    {
      goto LABEL_14;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(DeviceList + 472) + 360LL) & 0x100) != 0 )
    {
      break;
    }
    v3 = 2;
LABEL_14:
    DeviceList = *(_QWORD *)(DeviceList + 56);
    if ( !DeviceList )
    {
      goto LABEL_17;
    }
  }
  v3 = 1;
LABEL_17:
  CInpPushLock::UnLockShared(Lock);
  return v3;
}
