/*
 * XREFs of FindQMsg
 * Callers:
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 *     xxxFreeWindow
 * Callees:
 *     ?CheckRemoveHotkeyBit@@YAXPEAUtagTHREADINFO@@PEAUtagMLIST@@@Z
 *     DelQEntry
 *     FreeDdeXact
 *     HMValidateHandleNoRip
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 */

__int64 *__fastcall FindQMsg(
        struct tagTHREADINFO *a1,
        __int64 **a2,
        _QWORD *a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  __int64 *v6; // rdi
  __int64 *result; // rax
  __int64 **v10; // rsi
  struct tagTHREADINFO *v11; // r14
  _QWORD *v12; // rbx
  __int64 v13; // rbp
  __int64 v14; // rsi
  _QWORD *v15; // r14
  int v16; // eax
  unsigned int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // dl
  __int64 v21; // rax
  __int64 *v23; // [rsp+60h] [rbp-48h]

  v6 = *a2;
  result = 0LL;
  v23 = 0LL;
  v10 = a2;
  v11 = a1;
  if ( *a2 )
  {
    while ( 1 )
    {
      v12 = 0LL;
      v13 = v6[2];
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( (unsigned __int64)(unsigned __int16)v13 < *(_QWORD *)(gpsi + 8LL) )
      {
        v14 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v13;
        v15 = (_QWORD *)HMPkheFromPhe(v14);
        LOWORD(v13) = WORD1(v13) & 0x7FFF;
        if ( ((WORD1(v13) & 0x7FFF) == *(_WORD *)(v14 + 26)
           || (_WORD)v13 == 0x7FFF
           || !(_WORD)v13 && PsGetCurrentProcessWow64Process())
          && (*(_BYTE *)(v14 + 25) & 1) == 0
          && *(_BYTE *)(v14 + 24) == 1 )
        {
          v12 = (_QWORD *)*v15;
          if ( *v15 )
          {
            goto LABEL_7;
          }
        }
        v10 = a2;
        v11 = a1;
      }
      if ( v6[2] )
      {
        if ( *((_DWORD *)v6 + 6) == 786 )
        {
          CheckRemoveHotkeyBit(v11, v10);
        }
        v18 = *((_QWORD *)v11 + 55);
        if ( *(__int64 **)(v18 + 80) == v6 && *(struct tagTHREADINFO **)(v18 + 72) == v11 )
        {
          EtwTraceInputQueueUnLocked();
          v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          if ( v20 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qqq(
              WPP_GLOBAL_Control->Logger,
              v20,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              4u,
              0x12u,
              0x16u,
              (GUID *)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
              *((_QWORD *)v11 + 55),
              gptiCurrent,
              *(_QWORD *)(*((_QWORD *)v11 + 55) + 72LL));
          }
          *(_QWORD *)(*((_QWORD *)v11 + 55) + 72LL) = 0LL;
        }
        goto LABEL_41;
      }
LABEL_7:
      if ( a6 )
      {
        v19 = a3 ? *a3 : 0LL;
        if ( v19 == v6[2] && *((_DWORD *)v6 + 6) == -2147482652 )
        {
          v21 = HMValidateHandleNoRip(v6[5], 11);
          if ( v21 && (*(_DWORD *)(v21 + 64) & 0x200) != 0 )
          {
            FreeDdeXact(v21);
            v10 = a2;
            v11 = a1;
LABEL_41:
            DelQEntry((__int64)v10, (__int64)v6, 1);
            v6 = *v10;
            goto LABEL_28;
          }
        }
      }
      if ( a3 && a3 != v12 && (a3 != (_QWORD *)1 || v12) )
      {
        if ( v12 )
        {
          while ( (*(_BYTE *)(v12[5] + 31LL) & 0xC0) == 0x40 )
          {
            v12 = (_QWORD *)v12[13];
            if ( a3 == v12 )
            {
              v16 = 1;
              goto LABEL_14;
            }
            if ( !v12 )
            {
              break;
            }
          }
        }
        v16 = 0;
LABEL_14:
        if ( !v16 )
        {
          goto LABEL_27;
        }
      }
      v17 = *((_DWORD *)v6 + 6);
      if ( v17 + 2147482655 <= 7 )
      {
        v17 &= ~0x80000000;
      }
      if ( !a4 )
      {
        if ( a5 == -1 )
        {
          goto LABEL_19;
        }
LABEL_24:
        if ( v17 <= a5 )
        {
          goto LABEL_19;
        }
        goto LABEL_27;
      }
      if ( a4 <= a5 )
      {
        if ( v17 < a4 )
        {
          goto LABEL_27;
        }
        goto LABEL_24;
      }
      if ( v17 < a5 || v17 > a4 )
      {
LABEL_19:
        if ( !a6 )
        {
          return v6;
        }
        if ( !v23 )
        {
          v23 = v6;
        }
      }
LABEL_27:
      v6 = (__int64 *)*v6;
      v10 = a2;
      v11 = a1;
LABEL_28:
      if ( !v6 )
      {
        return v23;
      }
    }
  }
  return result;
}
