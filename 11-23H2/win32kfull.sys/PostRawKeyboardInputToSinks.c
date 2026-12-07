/*
 * XREFs of ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 * Callers:
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 * Callees:
 *     AllocateHidData
 *     FreeHidData
 *     PostInputMessage
 *     PtiKbdFromQ
 */

void __fastcall PostRawKeyboardInputToSinks(
        unsigned int a1,
        void *a2,
        struct _KEYBOARD_INPUT_DATA *a3,
        int a4,
        unsigned __int16 a5,
        int a6)
{
  __int64 v6; // rbp
  __int64 v10; // rcx
  __int64 *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 i; // rsi
  _QWORD *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 HidData; // rax
  __int64 v20; // rdi
  __int64 v21; // [rsp+20h] [rbp-98h]
  __int64 v22; // [rsp+80h] [rbp-38h] BYREF

  v6 = 0LL;
  v22 = 0LL;
  v10 = gpqForeground;
  if ( gpqForeground )
  {
    v6 = *(_QWORD *)(PtiKbdFromQ(gpqForeground) + 432);
    v22 = *(_QWORD *)(v10 + 432);
  }
  v11 = *(__int64 **)(SGDGetUserSessionState(v10, a2, a3) + 416);
  for ( i = SGDGetUserSessionState(v13, v12, v14) + 416; v11 != (__int64 *)i; v11 = (__int64 *)*v11 )
  {
    if ( (*((_DWORD *)v11 + 25) & 0x40) != 0 )
    {
      v16 = (_QWORD *)v11[9];
      if ( v16 )
      {
        v17 = v16[5];
        if ( *(char *)(v17 + 20) >= 0 && *(char *)(v17 + 19) >= 0 && v16[3] == grpdeskRitInput )
        {
          if ( !v6
            || (unsigned __int8)CheckAccess(*(_QWORD *)(v16[2] + 432LL) + 896LL, (__int64)&v22)
            || (v18 = *(_QWORD *)(v11[9] + 16), *(int *)(*(_QWORD *)(v18 + 432) + 12LL) < 0) )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v11[9] + 16) + 432LL) != v6 && ((*((_DWORD *)v11 + 25) & 0x80u) == 0 || !a6) )
            {
              HidData = AllocateHidData((__int64)a2, 1, 16LL, 1LL, v11[9]);
              v20 = HidData;
              if ( !HidData )
              {
                return;
              }
              *(_WORD *)(HidData + 56) = a3->MakeCode;
              *(_WORD *)(HidData + 58) = a3->Flags;
              *(_WORD *)(HidData + 60) = a3->Reserved;
              *(_DWORD *)(HidData + 64) = a4;
              *(_WORD *)(HidData + 62) = a5;
              *(_DWORD *)(HidData + 68) = a3->ExtraInformation;
              if ( !(unsigned int)PostInputMessage(
                                    *(struct tagQ **)(*(_QWORD *)(v11[9] + 16) + 440LL),
                                    (struct tagWND *)v11[9],
                                    0xFFu,
                                    1uLL,
                                    *(_QWORD *)HidData,
                                    a1,
                                    0LL,
                                    a3->ExtraInformation,
                                    0,
                                    0LL,
                                    a2,
                                    0LL,
                                    0,
                                    0,
                                    0LL) )
              {
                FreeHidData(v20);
              }
            }
          }
          else
          {
            LODWORD(v21) = 5;
            EtwTraceUIPIInputError(v18, 0LL, gpqForeground, v22, v21);
          }
        }
      }
    }
  }
}
