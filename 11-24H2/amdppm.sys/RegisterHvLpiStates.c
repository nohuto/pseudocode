/*
 * XREFs of RegisterHvLpiStates
 * Callers:
 *     RegisterHvIdleStates
 * Callees:
 *     _guard_dispatch_icall
 *     DecodeAcpiIdleState
 *     RegisterHvPepContext
 *     RegisterIdleComplete
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall RegisterHvLpiStates(__int64 a1)
{
  __int64 v1; // rbx
  _DWORD *Pool2; // rsi
  NTSTATUS v4; // ebx
  __int64 v5; // rbp
  unsigned int v6; // eax
  __int64 v7; // r9
  unsigned __int64 *v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  char v13[8]; // [rsp+28h] [rbp-30h]
  _DWORD v14[2]; // [rsp+40h] [rbp-18h] BYREF
  _DWORD *v15; // [rsp+48h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 544);
  if ( v1 && *(_DWORD *)(v1 + 16) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x208uLL, (ULONG)1919119952);
    if ( Pool2 )
    {
      v5 = 0LL;
      v14[1] = *(_DWORD *)(a1 + 48);
      v14[0] = 82;
      v15 = Pool2;
      for ( *Pool2 = 1; (unsigned int)v5 < *(_DWORD *)(v1 + 16); v5 = (unsigned int)(v5 + 1) )
      {
        v6 = Pool2[1];
        if ( v6 >= 0x10 )
        {
          break;
        }
        v7 = 80 * v5;
        v8 = (unsigned __int64 *)&Pool2[8 * v6 + 2];
        if ( (*(_DWORD *)(80 * v5 + v1 + 32) & 1) != 0 )
        {
          v9 = v5 + 1;
          if ( (unsigned int)v5 >= 3 )
          {
            v9 = 3;
          }
          *((_DWORD *)v8 + 2) = v9;
          v10 = *(_DWORD *)(v7 + v1 + 28);
          *((_DWORD *)v8 + 4) = 0;
          *((_DWORD *)v8 + 3) = v10;
          *((_DWORD *)v8 + 6) = *(_DWORD *)(v7 + v1 + 24);
          if ( (int)DecodeAcpiIdleState(
                      a1,
                      (char *)(v7 + v1 + 48),
                      0xFFFFFFFF,
                      *(unsigned int *)(v7 + v1 + 36),
                      v8,
                      0LL,
                      0LL,
                      0LL) < 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x80000u);
          }
          else
          {
            ++Pool2[1];
          }
        }
      }
      if ( Pool2[1] )
      {
        if ( qword_140015948 )
        {
          v11 = qword_140015948(v14);
        }
        else
        {
          v11 = -1073741822;
        }
        v4 = 0;
        if ( v11 != -1073741637 )
        {
          v4 = v11;
        }
        if ( v4 >= 0 )
        {
          v4 = RegisterHvPepContext(a1);
          if ( v4 >= 0 )
          {
            if ( !*(_BYTE *)(a1 + 720) )
            {
              *(_BYTE *)(a1 + 720) = 1;
              RegisterIdleComplete(a1);
            }
            v4 = 0;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v13 = v4;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)3,
            0xEu,
            (LPGUID)&WPP_a233770b61303cb7b038d705208677fa_Traceguids,
            *(_QWORD *)v13);
        }
      }
      else
      {
        v4 = STATUS_UNSUCCESSFUL;
      }
      ExFreePoolWithTag(Pool2, (ULONG)1919119952);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v4;
}
