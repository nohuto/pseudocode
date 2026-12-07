/*
 * XREFs of TtmpUpdateTerminalState
 * Callers:
 *     TtmiSessionTerminalListWorker
 * Callees:
 *     TtmiLogTerminalStateMachine
 *     TtmiResetInactivityTimer
 *     TtmpResetEvaluationTimer
 *     TtmpTsmIterate
 */

char __fastcall TtmpUpdateTerminalState(__int64 a1, __int64 a2, char *a3, char *a4)
{
  int v7; // eax
  int v8; // esi
  int v9; // eax
  __int64 v10; // rax
  int v11; // r8d
  unsigned int v12; // edx
  BOOL v13; // ecx
  char v14; // al
  int v15; // r8d
  int v16; // eax
  int v17; // ecx
  char v18; // dl
  __int128 v20; // [rsp+20h] [rbp-60h] BYREF
  __int128 v21; // [rsp+30h] [rbp-50h]
  int v22[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h]
  __int64 v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-28h]
  __int64 v26; // [rsp+60h] [rbp-20h]
  char v27; // [rsp+68h] [rbp-18h]
  bool v28; // [rsp+69h] [rbp-17h]
  __int16 v29; // [rsp+6Ah] [rbp-16h]
  int v30; // [rsp+6Ch] [rbp-14h]
  int v31; // [rsp+70h] [rbp-10h]

  v22[0] = *(_DWORD *)(a2 + 40);
  v23 = *(_QWORD *)(a2 + 80);
  v22[1] = 0;
  v29 = 0;
  v25 = *(_QWORD *)(a2 + 64);
  v26 = *(_QWORD *)(a2 + 72);
  v7 = *(_DWORD *)(a2 + 36);
  v31 = 0;
  v20 = 0LL;
  v24 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v21 = 0LL;
  if ( *(_DWORD *)(a2 + 32) || (v27 = 0, (v7 & 8) != 0) )
  {
    v27 = 1;
  }
  v8 = *(_DWORD *)(a2 + 56);
  v31 = v8;
  v28 = (v7 & 0x60) != 0;
  *(_DWORD *)(a2 + 36) = v7 & 0xFFFFFF9F;
  v9 = *(_DWORD *)(a2 + 52);
  *(_QWORD *)(a2 + 52) = 0LL;
  v30 = v9;
  TtmpTsmIterate((__int64)v22, (__int64)&v20);
  TtmiLogTerminalStateMachine(*(_DWORD *)(a2 + 28), v22, (int *)&v20);
  v10 = v21;
  *(_QWORD *)(a2 + 80) = v21;
  if ( v10 == *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
    TtmiResetInactivityTimer(v8);
  }
  v11 = v20;
  *(_DWORD *)(a2 + 40) = v20;
  if ( !BYTE4(v20)
    || (v12 = *(_DWORD *)(a2 + 36), *(_DWORD *)(a2 + 44) = DWORD2(v20), v13 = v11 != 1, ((v12 >> 4) & 1) == v13) )
  {
    v14 = 0;
  }
  else
  {
    v14 = 1;
    *(_DWORD *)(a2 + 36) = v12 & 0xFFFFFFEF | (16 * v13);
  }
  *a3 = v14;
  v15 = *(_DWORD *)(a2 + 44);
  if ( (*(_DWORD *)(a2 + 36) & 8) != 0 )
  {
    v16 = 0;
  }
  else
  {
    v16 = *(_DWORD *)(a2 + 40);
  }
  v17 = *(_DWORD *)(a2 + 276);
  if ( v17 == v16 )
  {
    v18 = 0;
  }
  else
  {
    if ( !v17 || !v16 )
    {
      v15 = 22;
    }
    v18 = 1;
    *(_DWORD *)(a2 + 280) = v15;
    v17 = v16;
    *(_DWORD *)(a2 + 276) = v16;
  }
  *a4 = v18;
  if ( v17 )
  {
    if ( v17 == 1 )
    {
      *(_DWORD *)(a2 + 48) = 2;
    }
    else
    {
      *(_DWORD *)(a2 + 48) = 0;
    }
  }
  else
  {
    *(_DWORD *)(a2 + 48) = 1;
  }
  return TtmpResetEvaluationTimer((char *)a2, *((__int64 *)&v21 + 1));
}
