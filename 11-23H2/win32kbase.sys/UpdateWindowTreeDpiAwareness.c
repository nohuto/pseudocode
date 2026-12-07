/*
 * XREFs of ?UpdateWindowTreeDpiAwareness@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 * Callers:
 *     NtUserSetProcessDpiAwarenessContext
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HMValidateSharedHandleNoRip
 */

void __fastcall UpdateWindowTreeDpiAwareness(struct tagPROCESSINFO *a1, struct tagWND *a2)
{
  __int64 v4; // r15
  __int64 v5; // rbx
  __int64 i; // rsi
  unsigned int v7; // edx
  char *v8; // rdi
  __int64 *v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rdx

  if ( qword_1C028E070 && (int)qword_1C028E070() >= 0 )
  {
    v4 = qword_1C028E078 ? qword_1C028E078(a2, 1LL, 0LL) : 0LL;
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 32);
      for ( i = v4 + 32; v5 != 1; i += 8LL )
      {
        PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( (unsigned __int64)(unsigned __int16)v5 < *((_QWORD *)gpsi + 1) )
        {
          v7 = dword_1C0285EB0 * (unsigned __int16)v5;
          LOWORD(v5) = WORD1(v5) & 0x7FFF;
          v8 = (char *)qword_1C0285EA8 + v7;
          v9 = (__int64 *)((char *)gpKernelHandleTable + 24 * ((__int64)v7 >> 5));
          if ( ((WORD1(v5) & 0x7FFF) == *((_WORD *)v8 + 13)
             || (_WORD)v5 == 0x7FFF
             || !(_WORD)v5 && PsGetCurrentProcessWow64Process())
            && (v8[25] & 1) == 0
            && v8[24] == 1 )
          {
            v10 = *v9;
            if ( *v9 )
            {
              if ( qword_1C028E080 )
              {
                if ( (int)qword_1C028E080() >= 0 && *(struct tagPROCESSINFO **)(*(_QWORD *)(v10 + 16) + 432LL) == a1 )
                {
                  *(_DWORD *)(*(_QWORD *)(v10 + 40) + 288LL) = *((_DWORD *)a1 + 70);
                  v11 = HMValidateSharedHandleNoRip(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 256LL));
                  if ( qword_1C028E088 )
                  {
                    qword_1C028E088(v10, v11);
                  }
                }
              }
            }
          }
        }
        v5 = *(_QWORD *)(i + 8);
      }
      if ( qword_1C028D768 )
      {
        qword_1C028D768(v4);
      }
    }
  }
}
