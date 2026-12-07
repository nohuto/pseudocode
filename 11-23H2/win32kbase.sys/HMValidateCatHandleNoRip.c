/*
 * XREFs of HMValidateCatHandleNoRip
 * Callers:
 *     UserGetWindowThreadProcessId
 * Callees:
 *     ValidateHandleSecure
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall HMValidateCatHandleNoRip(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // r14
  char *v4; // rdi
  __int64 v5; // rbp
  __int16 v6; // ax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v12; // r8
  __int16 v13; // ax
  _QWORD *v14; // rax
  __int64 v15; // rax

  v2 = 0LL;
  W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( (unsigned __int64)(unsigned __int16)a1 < *((_QWORD *)gpsi + 1) )
  {
    v3 = gpKernelHandleTable;
    v4 = (char *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)a1;
    v5 = 3 * ((__int64)(dword_1C0285EB0 * (unsigned int)(unsigned __int16)a1) >> 5);
    v6 = WORD1(a1) & 0x7FFF;
    if ( (WORD1(a1) & 0x7FFF) == *((_WORD *)v4 + 13) || v6 == 0x7FFF || !v6 && PsGetCurrentProcessWow64Process() )
    {
      if ( v4[24] == 23 )
      {
        v2 = v3[v5];
      }
      if ( (*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 496) & 0x20000000) != 0 )
      {
        if ( !(unsigned int)ValidateHandleSecure(a1, 3, v7) )
        {
          v2 = 0LL;
        }
      }
      else
      {
        v9 = -(__int64)((unsigned int)ValidateHandleSecure(a1, 2, v7) != 0);
        v2 &= v9;
      }
      if ( v4[25] < 0 )
      {
        CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v9, v8, v10);
        v12 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          if ( *CurrentProcessWin32Process )
          {
            v13 = *((_WORD *)&unk_1C0239D6C + 12 * (unsigned __int8)v4[24]);
            if ( (v13 & 2) != 0 )
            {
              v14 = (_QWORD *)v3[v5 + 1];
            }
            else
            {
              if ( (v13 & 1) == 0 )
              {
                return v2;
              }
              v15 = v3[v5 + 1];
              if ( !v15 )
              {
                return v2;
              }
              v14 = *(_QWORD **)(v15 + 432);
            }
            if ( v14 && v14 != v12 )
            {
              return 0LL;
            }
          }
        }
      }
    }
  }
  return v2;
}
