/*
 * XREFs of ExpressInitializeObffValue
 * Callers:
 *     PciDeviceStartWorker
 * Callees:
 *     PciEvaluateDsmMethodForObff
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DDL
 *     WPP_RECORDER_SF_DDLLL
 */

char __fastcall ExpressInitializeObffValue(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 v3; // rax
  int v4; // eax
  int v5; // ecx
  int MessageGuid; // [rsp+20h] [rbp-48h]
  __int128 v8; // [rsp+50h] [rbp-18h] BYREF

  v1 = (_DWORD *)(a1 + 52);
  v8 = 0LL;
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 && (*v1 & 0xC0000) != 0 )
  {
    LODWORD(v3) = (*(unsigned __int16 *)(a1 + 46) >> 13) & 3;
  }
  else
  {
    LODWORD(v3) = 0;
  }
  *(_DWORD *)(a1 + 1808) = v3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = PciSkipWppTracing[0];
    if ( !PciSkipWppTracing[0] )
    {
      LOBYTE(v3) = (_BYTE)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LOBYTE(v3) = WPP_RECORDER_SF_DDL(
                       *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 864LL),
                       5u,
                       4u,
                       0xBu,
                       (LPGUID)&WPP_b86bba52ac0b34c31442061fe7860a18_Traceguids,
                       *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 0x1F,
                       (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >> 5,
                       *(_DWORD *)(a1 + 1808));
      }
    }
  }
  switch ( *(_DWORD *)a1 )
  {
    case 0:
      goto LABEL_27;
    case 4:
      goto LABEL_13;
    case 5:
LABEL_27:
      v3 = *(_QWORD *)(a1 + 8);
      if ( *(_DWORD *)(v3 + 32) )
      {
        goto LABEL_42;
      }
      LODWORD(v3) = (*v1 >> 18) & 3;
      if ( (_DWORD)v3 )
      {
        LODWORD(v3) = v3 - 1;
        if ( (_DWORD)v3 )
        {
          LODWORD(v3) = v3 - 1;
          if ( (_DWORD)v3 )
          {
            if ( (_DWORD)v3 != 1 || !*(_DWORD *)(a1 + 1808) )
            {
              goto LABEL_42;
            }
            v3 = *(_QWORD *)(a1 + 32);
            v5 = *(_DWORD *)(v3 + 1488);
          }
          else
          {
            v3 = *(_QWORD *)(a1 + 32);
            v5 = 3;
            if ( *(_DWORD *)(v3 + 1488) != 3 )
            {
              v5 = 0;
            }
          }
          *(_DWORD *)(a1 + 1808) = v5;
          goto LABEL_42;
        }
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1488LL) == 1 )
        {
          *(_DWORD *)(a1 + 1808) = 1;
          goto LABEL_42;
        }
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1488LL) == 2 )
        {
          *(_DWORD *)(a1 + 1808) = 2;
          goto LABEL_42;
        }
      }
      *(_DWORD *)(a1 + 1808) = 0;
      goto LABEL_42;
  }
  if ( *(_DWORD *)a1 != 6 )
  {
    goto LABEL_42;
  }
LABEL_13:
  v4 = *v1 & 0xC0000;
  if ( v4 != 0x80000 )
  {
    if ( v4 != 0x40000 || *(_DWORD *)(a1 + 1808) != 3 )
    {
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a1 + 1808) != 3 )
  {
LABEL_18:
    *(_DWORD *)(a1 + 1808) = 0;
  }
LABEL_19:
  if ( (int)PciEvaluateDsmMethodForObff(*(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 8) + 128LL), &v8) >= 0
    && (BYTE4(v8) & 8) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing[0]
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 864LL),
        5u,
        4u,
        0xCu,
        (LPGUID)&WPP_b86bba52ac0b34c31442061fe7860a18_Traceguids);
    }
    *(_DWORD *)(a1 + 1808) = 3;
  }
  LOBYTE(v3) = -1;
  *(_WORD *)(a1 + 46) &= 0x9FFFu;
LABEL_42:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = PciSkipWppTracing[0];
    if ( !PciSkipWppTracing[0] )
    {
      LOBYTE(v3) = (_BYTE)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LOBYTE(v3) = WPP_RECORDER_SF_DDLLL(
                       *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 864LL),
                       (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >> 5,
                       (*v1 >> 18) & 3,
                       (*(unsigned __int16 *)(a1 + 46) >> 13) & 3,
                       MessageGuid,
                       *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 0x1F);
      }
    }
  }
  return v3;
}
