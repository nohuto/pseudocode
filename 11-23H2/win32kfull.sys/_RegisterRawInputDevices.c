/*
 * XREFs of _RegisterRawInputDevices
 * Callers:
 *     NtUserRegisterRawInputDevices
 *     RegisterModernAppThreadForRawKeyboard
 *     UnregisterModernAppThreadForRawKeyboard
 * Callees:
 *     ?AdjustLegacyDeviceFlags@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?CleanupFreedTLCInfo@@YAXXZ
 *     ?HidRequestValidityCheck@@YAHQEAUtagRAWINPUTDEVICE@@PEBUtagPROCESS_HID_TABLE@@W4_REGISTER_RAW_INPUT_INTERNAL@@@Z
 *     ?IsLegacyDevice@@YAHGG@Z
 *     ?SearchProcessHidRequest@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESSINFO@@GGPEAK@Z
 *     ?SetProcDeviceRequest@@YAHPEAUtagPROCESSINFO@@PEAUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KW4_REGISTER_RAW_INPUT_INTERNAL@@@Z
 *     AllocateProcessHidTable
 *     FreeHidProcessRequest
 *     UserSetLastError
 */

__int64 __fastcall RegisterRawInputDevices(__int64 a1, unsigned int a2, int a3)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi
  __int128 *v10; // rsi
  __int64 v11; // rdx
  __int64 ProcessHidTable; // rax
  unsigned int v13; // esi
  _DWORD *v14; // rdi
  __int16 v15; // r8
  __int16 v16; // dx
  struct tagPROCESS_HID_REQUEST *v17; // rax
  unsigned int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rbx
  __int64 v23; // r10
  __int64 i; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 *v30; // r9
  __int16 v31; // r11
  __int64 *j; // rax
  __int128 v33; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v34; // [rsp+78h] [rbp+10h] BYREF

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v7 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v8 = *(_QWORD *)(v7 + 856);
  if ( v8 )
  {
    *(_QWORD *)(v8 + 88) = 0LL;
    *(_DWORD *)(v8 + 96) = 0;
  }
  v9 = 0;
  if ( a2 )
  {
    v10 = (__int128 *)a1;
    do
    {
      v11 = *(_QWORD *)(v7 + 856);
      v33 = *v10;
      if ( !(unsigned int)HidRequestValidityCheck((__int64)&v33, v11, a3) )
      {
        goto LABEL_22;
      }
      ++v9;
      ++v10;
    }
    while ( v9 < a2 );
  }
  if ( !*(_QWORD *)(v7 + 856) )
  {
    ProcessHidTable = AllocateProcessHidTable();
    *(_QWORD *)(v7 + 856) = ProcessHidTable;
    if ( !ProcessHidTable )
    {
      UserSetLastError(8);
LABEL_22:
      v18 = 0;
      goto LABEL_17;
    }
  }
  v13 = 0;
  if ( a2 )
  {
    v14 = (_DWORD *)(a1 + 4);
    do
    {
      v15 = *((_WORD *)v14 - 1);
      v16 = *((_WORD *)v14 - 2);
      v34 = 0;
      v17 = SearchProcessHidRequest((struct tagPROCESSINFO *)v7, v16, v15, &v34);
      if ( (*v14 & 1) != 0 )
      {
        if ( v17 )
        {
          FreeHidProcessRequest(v17, v34, *(struct tagPROCESS_HID_TABLE **)(v7 + 856));
        }
      }
      else if ( !(unsigned int)SetProcDeviceRequest(
                                 (struct tagPROCESS_HID_TABLE **)v7,
                                 (const struct tagRAWINPUTDEVICE *)(a1 + 16LL * v13),
                                 v17,
                                 v34,
                                 a3) )
      {
        goto LABEL_22;
      }
      ++v13;
      v14 += 4;
    }
    while ( v13 < a2 );
  }
  v18 = 1;
LABEL_17:
  if ( *(_QWORD *)(v7 + 856) )
  {
    AdjustLegacyDeviceFlags((struct tagPROCESSINFO *)v7);
    v22 = *(_QWORD *)(v7 + 856);
    v23 = v22 + 48;
    for ( i = *(_QWORD *)(v22 + 48); i != v23; i = *v30 )
    {
      if ( !(unsigned int)IsLegacyDevice(*(_WORD *)(i + 16), *(_WORD *)(i + 18)) )
      {
        for ( j = *(__int64 **)(v22 + 32); j != (__int64 *)(v22 + 32); j = (__int64 *)*j )
        {
          if ( *((_WORD *)j + 8) == v31 )
          {
            goto LABEL_32;
          }
        }
        j = 0LL;
LABEL_32:
        v20 = (unsigned int)-__CFSHR__(*((_DWORD *)v30 + 5), 4);
        if ( j )
        {
          if ( __CFSHR__(*((_DWORD *)v30 + 5), 4) )
          {
            --*(_DWORD *)(v30[3] + 40);
            *((_DWORD *)v30 + 5) &= ~8u;
          }
        }
        else if ( !__CFSHR__(*((_DWORD *)v30 + 5), 4) )
        {
          ++*(_DWORD *)(v30[3] + 40);
          *((_DWORD *)v30 + 5) |= 8u;
        }
      }
    }
    CleanupFreedTLCInfo(v20, v19, v21);
    v28 = SGDGetUserSessionState(v26, v25, v27);
    CHidInput::HandleDirectStartStopDeviceReadRequest(*(_QWORD *)(v28 + 16848));
  }
  return v18;
}
