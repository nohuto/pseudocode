/*
 * XREFs of EtwpSendDataBlock
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpEnableGuid
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueueNotification
 *     KeQueryTimeIncrement
 *     MmAttachSession
 *     MmDetachSession
 *     MmGetSessionById
 *     ObfDereferenceObject
 */

__int64 __fastcall EtwpSendDataBlock(__int64 a1, __int64 a2)
{
  __int16 v2; // ax
  __int128 *v5; // r10
  _KPROCESS *v6; // rbx
  int v7; // r14d
  __int64 v9; // rdx
  unsigned int v10; // r11d
  __int64 v11; // r8
  char v12; // r12
  __int64 v13; // r9
  unsigned int v14; // edx
  __int64 v15; // r13
  int *v16; // rax
  __int64 v17; // r11
  __int64 v18; // r9
  unsigned __int8 v19; // cl
  int v20; // r8d
  int v21; // r10d
  void (__fastcall *v22)(__int64, __int64, void (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, __int128 *, __int64), __int64); // rax
  _KPROCESS *SessionById; // rax
  int v24; // eax
  __int64 v25; // [rsp+40h] [rbp-99h]
  void (__fastcall *v26)(__int64, _QWORD, __int64, __int64, __int64, __int128 *, __int64); // [rsp+48h] [rbp-91h] BYREF
  int v27; // [rsp+50h] [rbp-89h]
  int v28; // [rsp+54h] [rbp-85h]
  __int128 v29; // [rsp+58h] [rbp-81h] BYREF
  _OWORD v30[3]; // [rsp+68h] [rbp-71h] BYREF

  v2 = *(_WORD *)(a1 + 98);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  memset(v30, 0, sizeof(v30));
  v29 = 0LL;
  if ( (v2 & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 80);
    v25 = v9;
    if ( *(_QWORD *)(a1 + 88) )
    {
      if ( (*(_BYTE *)(a1 + 98) & 0x10) != 0 )
      {
        SessionById = (_KPROCESS *)MmGetSessionById(*(_DWORD *)(a1 + 56));
        v6 = SessionById;
        if ( !SessionById )
        {
          return (unsigned int)-1073741275;
        }
        v7 = MmAttachSession(SessionById, (__int64)v30);
        if ( v7 < 0 )
        {
          ObfDereferenceObject(v6);
          return (unsigned int)v7;
        }
        v9 = v25;
        v5 = 0LL;
      }
      if ( *(_DWORD *)a2 == 3 )
      {
        if ( (*(_BYTE *)(a1 + 98) & 8) != 0 )
        {
          v17 = *(_QWORD *)(a1 + 32);
          v18 = v9;
          LOBYTE(v9) = *(_BYTE *)(a2 + 112);
          v19 = *(_BYTE *)(v17 + 90);
          v20 = *(_DWORD *)(v17 + 80);
          v21 = *(_DWORD *)(v17 + 84);
          LOWORD(v26) = *(_WORD *)(v17 + 88);
          v22 = *(void (__fastcall **)(__int64, __int64, void (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, __int128 *, __int64), __int64))(a1 + 88);
          WORD1(v26) = v19;
          HIDWORD(v26) = v20;
          v27 = v21;
          v28 = 0;
          v22(v17 + 40, v9, &v26, v18);
        }
        else
        {
          v10 = *(_DWORD *)(a2 + 72);
          v11 = *(unsigned int *)(a2 + 116);
          v26 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, __int128 *, __int64))(a1 + 88);
          v12 = v10 != 0 ? *(_BYTE *)(a2 + 76) : 0;
          v13 = *(_QWORD *)(a2 + 96) & -(__int64)(v10 != 0);
          v14 = 0;
          v15 = *(_QWORD *)(a2 + 88) & -(__int64)(v10 != 0);
          if ( (_DWORD)v11 )
          {
            v16 = (int *)(a2 + 132);
            while ( *v16 < 0 && *v16 != 0x80000000 )
            {
              ++v14;
              v16 += 4;
              if ( v14 >= (unsigned int)v11 )
              {
                goto LABEL_10;
              }
            }
            v24 = *(_DWORD *)(a2 + 16LL * v14 + 128);
            *(_QWORD *)&v29 = a2 + *(_QWORD *)(a2 + 16LL * v14 + 120);
            v5 = &v29;
            HIDWORD(v29) = *(_DWORD *)(a2 + 16LL * v14 + 132);
            DWORD2(v29) = v24;
          }
LABEL_10:
          LOBYTE(v11) = v12;
          v26(a2 + 56, v10, v11, v15, v13, v5, v25);
        }
      }
      else
      {
        v7 = -1073741811;
      }
      if ( v6 )
      {
        MmDetachSession((__int64)v6, (__int64 *)v30);
        ObfDereferenceObject(v6);
      }
      KeQueryTimeIncrement();
    }
  }
  else if ( (v2 & 2) != 0 )
  {
    return (unsigned int)EtwpQueueNotification(*(_QWORD *)(a1 + 80), a2, a1);
  }
  return (unsigned int)v7;
}
