/*
 * XREFs of rimFindReferencedRimObj
 * Callers:
 *     RIMIDECreatePseudoHIDDevice
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimIsExplicitRimUsagesMatchingUsages
 *     RIMLockExclusive
 */

__int64 __fastcall rimFindReferencedRimObj(__int64 a1, __int16 a2, __int16 a3, _QWORD *a4)
{
  _QWORD *v5; // rdi
  unsigned int v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rbx
  int v15; // eax
  NTSTATUS v16; // ebx
  __int64 v17; // rax
  int v19; // r11d
  int v20; // r8d

  v5 = 0LL;
  v8 = a1;
  v9 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v9 + 240));
  v11 = *(_QWORD **)(SGDGetUserSessionState(v10) + 304);
  if ( v11 == (_QWORD *)(SGDGetUserSessionState(v12) + 304) )
  {
    goto LABEL_24;
  }
  while ( 1 )
  {
    v14 = v11 - 2;
    if ( !*((_BYTE *)v11 + 64) && !*((_BYTE *)v14 + 81) && !*((_BYTE *)v14 + 10) && (v8 & *((_DWORD *)v14 + 21)) != 0 )
    {
      if ( v8 <= 0x10 )
      {
        v15 = 65814;
        if ( _bittest(&v15, v8) )
        {
          if ( *((_DWORD *)v14 + 264) )
          {
            goto LABEL_9;
          }
          v20 = 472;
          goto LABEL_23;
        }
      }
      if ( v8 == 32 )
      {
        break;
      }
    }
LABEL_18:
    v11 = (_QWORD *)*v11;
    if ( v11 == (_QWORD *)(SGDGetUserSessionState(v13) + 304) )
    {
      goto LABEL_10;
    }
  }
  if ( !(unsigned int)rimIsExplicitRimUsagesMatchingUsages((__int64)(v11 - 2), a2, a3) )
  {
    if ( v19 )
    {
      v5 = v11 - 2;
    }
    goto LABEL_18;
  }
  if ( !v19 )
  {
    goto LABEL_9;
  }
  v20 = 482;
LABEL_23:
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v20);
LABEL_9:
  v5 = v11 - 2;
LABEL_10:
  if ( !v5 )
  {
LABEL_24:
    v16 = STATUS_NOT_SUPPORTED;
    goto LABEL_13;
  }
  v16 = ObReferenceObjectByPointer(v5, 3u, ExRawInputManagerObjectType, 1);
  if ( v16 >= 0 )
  {
    *a4 = v5;
  }
LABEL_13:
  v17 = SGDGetUserSessionState(v13);
  *(_QWORD *)(v17 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v17 + 240), 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v16;
}
