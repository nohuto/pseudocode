/*
 * XREFs of ?_UpdateLastInputTime@CInputGlobals@@AEAAX_KW4_LINP_SOURCE@@@Z
 * Callers:
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 * Callees:
 *     McTemplateK0qhq_EtwWriteTransfer
 */

char __fastcall CInputGlobals::_UpdateLastInputTime(__int64 a1, __int64 a2, int a3)
{
  int *v3; // rax
  __int64 v4; // r15
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  unsigned __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  int v17; // ebx
  char v18; // si
  __int64 v19; // rcx
  int *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v3 = (int *)&retaddr;
  v4 = *(_QWORD *)(a1 + 16);
  if ( (W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0 )
  {
    LOBYTE(v3) = byte_1C0279068 - 1;
    if ( (unsigned __int8)(byte_1C0279068 - 1) > 2u && (qword_1C0279050 & 0x2000000000008000LL) != 0 )
    {
      LOBYTE(v3) = 0;
      if ( (qword_1C0279058 & 0x2000000000008000LL) == qword_1C0279058 )
      {
        v3 = (int *)SGDGetUserSessionState(a1);
        if ( v3[716] > 0 )
        {
          v14 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
          v15 = (v14 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
          v3 = (int *)SGDGetUserSessionState(v14);
          v16 = v3[716];
          if ( v15 - v4 > v16 && (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
          {
            v17 = *(_DWORD *)(SGDGetUserSessionState(v16) + 2864);
            v18 = gProtocolType == 0;
            v20 = (int *)SGDGetUserSessionState(v19);
            LOBYTE(v3) = McTemplateK0qhq_EtwWriteTransfer(v21, &DisplayTimeoutResetEvent, v22, *v20, v18, v17);
          }
        }
      }
    }
  }
  *(_QWORD *)(a1 + 16) = a2;
  if ( a3 > 11 )
  {
    v12 = a3 - 13;
    if ( !v12 )
    {
      goto LABEL_5;
    }
    v13 = v12 - 1;
    if ( !v13 || (unsigned int)(v13 - 2) <= 1 )
    {
      goto LABEL_5;
    }
  }
  else if ( a3 == 11
         || (v8 = a3 - 1) == 0
         || (v9 = v8 - 2) == 0
         || (v10 = v9 - 1) == 0
         || (v11 = v10 - 1) == 0
         || v11 == 4 )
  {
LABEL_5:
    *(_QWORD *)(a1 + 24) = a2;
  }
  return (char)v3;
}
