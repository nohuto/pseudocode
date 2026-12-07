/*
 * XREFs of UpdateKeyLights
 * Callers:
 *     ?ApplyGatheredKeyboardDeviceCount@CKeyboardProcessor@@QEAAXK@Z
 *     xxxChangeForegroundKeyboardTable
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     ?UpdateKeyboardLEDs@CKeyboardSensor@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall UpdateKeyLights(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax

  v1 = a1;
  *(_WORD *)(SGDGetUserSessionState(a1) + 12598) = 0;
  if ( (*(_BYTE *)(SGDGetUserSessionState(v2) + 13997) & 2) != 0 )
  {
    v17 = SGDGetUserSessionState(v3);
    *(_WORD *)(v17 + 12598) |= 4u;
    v19 = SGDGetUserSessionState(v18);
    *(_BYTE *)(v19 + 14061) |= 2u;
  }
  else
  {
    v4 = SGDGetUserSessionState(v3);
    *(_BYTE *)(v4 + 14061) &= ~2u;
  }
  if ( (*(_BYTE *)(SGDGetUserSessionState(v5) + 14028) & 2) != 0 )
  {
    v20 = SGDGetUserSessionState(v6);
    *(_WORD *)(v20 + 12598) |= 2u;
    v22 = SGDGetUserSessionState(v21);
    *(_BYTE *)(v22 + 14092) |= 2u;
  }
  else
  {
    v7 = SGDGetUserSessionState(v6);
    *(_BYTE *)(v7 + 14092) &= ~2u;
  }
  if ( (*(_BYTE *)(SGDGetUserSessionState(v8) + 14028) & 8) != 0 )
  {
    v23 = SGDGetUserSessionState(v9);
    *(_WORD *)(v23 + 12598) |= 1u;
    v25 = SGDGetUserSessionState(v24);
    *(_BYTE *)(v25 + 14092) |= 8u;
  }
  else
  {
    v10 = SGDGetUserSessionState(v9);
    *(_BYTE *)(v10 + 14092) &= ~8u;
  }
  if ( *(_BYTE *)(SGDGetUserSessionState(v11) + 12568) == 7
    || qword_1C028E2C0 && (unsigned int)qword_1C028E2C0() && (_DWORD)gRemoteClientKeyboardType == 7 )
  {
    if ( (*(_BYTE *)(SGDGetUserSessionState(v12) + 13997) & 8) != 0 )
    {
      v27 = SGDGetUserSessionState(v26);
      *(_WORD *)(v27 + 12598) |= 8u;
      v29 = SGDGetUserSessionState(v28);
      *(_BYTE *)(v29 + 14061) |= 8u;
    }
    else
    {
      v30 = SGDGetUserSessionState(v26);
      *(_BYTE *)(v30 + 14061) &= ~8u;
    }
  }
  if ( qword_1C028E2C0 && (unsigned int)qword_1C028E2C0() )
  {
    v16 = SGDGetUserSessionState(v12);
    if ( v1 )
    {
      v12 = 0x8000LL;
      *(_WORD *)(v16 + 12598) |= 0x8000u;
    }
    else
    {
      v12 = 0x7FFFLL;
      *(_WORD *)(v16 + 12598) &= ~0x8000u;
    }
  }
  v13 = SGDGetUserSessionState(v12);
  *(_DWORD *)(v13 + 12616) |= 2u;
  v15 = SGDGetUserSessionState(v14);
  CKeyboardSensor::UpdateKeyboardLEDs(*(CKeyboardSensor **)(v15 + 12672));
}
