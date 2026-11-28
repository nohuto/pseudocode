/*
 * XREFs of sub_18013AE44 @ 0x18013AE44
 * Callers:
 *     WilFailureWatcherUnsubscribe @ 0x18013B260 (WilFailureWatcherUnsubscribe.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_18013A888 @ 0x18013A888 (sub_18013A888.c)
 */

void __fastcall sub_18013AE44(_RTL_SRWLOCK *a1, int a2, unsigned __int16 *a3, int a4)
{
  _RTL_SRWLOCK *v5; // rdi
  int v6; // r11d
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  HANDLE v11; // rax
  unsigned __int16 *Ptr; // rax
  _QWORD *v13; // rcx
  HANDLE ProcessHeap; // rax
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  SRWLock = a1;
  v5 = (_RTL_SRWLOCK *)qword_180383B08;
  v6 = a2;
  if ( *((_DWORD *)a3 + 5) )
    sub_18013A888(qword_180383B08, a2, a3 + 8, a4);
  v7 = *((_QWORD *)a3 + 11);
  if ( !v7 )
  {
    sub_180041F1C(&SRWLock, v5 + 10);
    Ptr = (unsigned __int16 *)v5[11].Ptr;
    if ( Ptr == a3 )
    {
      v5[11].Ptr = *(PVOID *)(a3 + 40);
LABEL_23:
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, a3);
    }
    else
    {
      while ( Ptr )
      {
        v13 = Ptr + 40;
        Ptr = (unsigned __int16 *)*((_QWORD *)Ptr + 10);
        if ( Ptr == a3 )
        {
          *v13 = *((_QWORD *)a3 + 10);
          goto LABEL_23;
        }
      }
    }
    goto LABEL_24;
  }
  if ( *(_DWORD *)(v7 + 16) != v6 )
  {
    sub_180041F1C(&SRWLock, (_RTL_SRWLOCK *)(v7 + 24));
    *(_QWORD *)a3 = -1LL;
LABEL_24:
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return;
  }
  if ( (*(_BYTE *)(v7 + 32) & 1) != 0 )
  {
    *(_QWORD *)a3 = -1LL;
  }
  else
  {
    v8 = *(unsigned __int16 **)v7;
    if ( *(unsigned __int16 **)v7 == a3 )
    {
      *(_QWORD *)v7 = *((_QWORD *)a3 + 10);
LABEL_13:
      v10 = *((_QWORD *)a3 + 11);
      if ( *(_QWORD *)(v10 + 8) )
      {
        *((_QWORD *)a3 + 11) = 0LL;
        v11 = GetProcessHeap();
        RtlFreeHeap(v11, 0, a3);
      }
      else
      {
        *(_QWORD *)(v10 + 8) = a3;
      }
    }
    else
    {
      while ( v8 )
      {
        v9 = v8 + 40;
        v8 = (unsigned __int16 *)*((_QWORD *)v8 + 10);
        if ( v8 == a3 )
        {
          *v9 = *((_QWORD *)a3 + 10);
          goto LABEL_13;
        }
      }
    }
  }
}
