/*
 * XREFs of TppSetupNextWait
 * Callers:
 *     TppWaitCompletion
 *     TpSetWaitEx
 * Callees:
 *     TppRaiseHandleStatus
 *     TppSetTimer
 *     ZwAssociateWaitCompletionPacket
 */

__int64 __fastcall TppSetupNextWait(unsigned __int64 a1, void *a2, __int64 *a3)
{
  _RTL_SRWLOCK *v3; // rbp
  NTSTATUS v7; // eax
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  int v12; // ecx
  BOOLEAN v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_RTL_SRWLOCK **)(a1 + 144);
  *(_QWORD *)(a1 + 360) = a2;
  v7 = ZwAssociateWaitCompletionPacket(*(HANDLE *)(a1 + 368), v3[8].Ptr, a2, (PVOID)(a1 + 392), (PVOID)a1, 0, 0LL, &v13);
  if ( v7 >= 0 )
  {
    if ( !a3 || v13 )
    {
      return 1LL;
    }
    v9 = *a3;
    if ( *a3 >= 0 )
    {
      if ( v9 <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
      {
        LODWORD(v11) = 0;
        goto LABEL_12;
      }
      v10 = v9 - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    else
    {
      v10 = -v9;
    }
    v11 = v10 >> 16;
    v12 = 300;
    if ( v11 > 0x12C )
    {
LABEL_8:
      TppSetTimer(a1, v3 + 14, a3, 0, v12);
      return 2LL;
    }
LABEL_12:
    v12 = v11;
    goto LABEL_8;
  }
  *(_QWORD *)(a1 + 360) = 0LL;
  TppRaiseHandleStatus(v7, (unsigned __int64)a2, a1);
  return 0LL;
}
