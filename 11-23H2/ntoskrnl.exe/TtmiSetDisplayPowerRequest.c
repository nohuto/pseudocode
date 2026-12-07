/*
 * XREFs of TtmiSetDisplayPowerRequest
 * Callers:
 *     TtmpDispatchSetDisplayPowerRequest
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     TtmiGetTerminalById
 *     TtmiLogDisplayPowerRequestSet
 *     TtmiLogError
 *     TtmiScheduleSessionWorker
 *     TtmiSetPendingOnOffRequest
 *     TtmpFindPowerRequestEntryById
 */

__int64 __fastcall TtmiSetDisplayPowerRequest(__int64 a1, _DWORD *a2, int a3, int a4)
{
  unsigned int v4; // ebx
  int v9; // edx
  __int64 v10; // rsi
  __int64 i; // r10
  __int64 *v12; // r10
  int v13; // ecx
  _DWORD *Pool2; // rax
  int v15; // r8d
  int v16; // r9d
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // r11
  __int64 j; // r10
  _QWORD *v21; // r10
  __int64 v23; // rdx
  _QWORD *v24; // rax
  int v25; // eax
  int v26; // eax
  __int64 v27; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v28[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0;
  v27 = 0LL;
  v28[0] = 0LL;
  if ( a4 )
  {
    if ( !TtmpFindPowerRequestEntryById(a1, a3, &v27) )
    {
      v9 = 818;
LABEL_28:
      v4 = -1073741275;
      goto LABEL_29;
    }
    v10 = v27 + 48;
    for ( i = *(_QWORD *)(v27 + 48); i != v10; i = *v12 )
    {
      if ( (int)TtmiGetTerminalById(v28, a1, *(_DWORD *)(i - 8)) >= 0 && *(_DWORD *)(v28[0] + 28LL) == a2[7] )
      {
        v4 = -1073741270;
        v9 = 861;
        goto LABEL_29;
      }
    }
    if ( a2[8] == -1 )
    {
      v4 = -1073741675;
      v9 = 874;
      goto LABEL_29;
    }
    v13 = a2[10];
    if ( (unsigned int)(v13 - 2) > 1 )
    {
      v4 = -1073741637;
      goto LABEL_31;
    }
    if ( v13 == 2 )
    {
      TtmiSetPendingOnOffRequest(a1, a2, 1, 8, 1413571669);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'RPtT');
    if ( !Pool2 )
    {
      v4 = -1073741670;
      v15 = -1;
      v16 = -1073741670;
      v9 = 892;
      goto LABEL_30;
    }
    *Pool2 = a2[7];
    v17 = Pool2 + 2;
    v18 = *(_QWORD **)(v10 + 8);
    if ( *v18 == v10 )
    {
      *v17 = v10;
      v17[1] = v18;
      *v18 = v17;
      *(_QWORD *)(v10 + 8) = v17;
      ++a2[8];
      goto LABEL_31;
    }
    goto LABEL_38;
  }
  if ( !TtmpFindPowerRequestEntryById(a1, a3, &v27) )
  {
    v9 = 934;
    goto LABEL_28;
  }
  v19 = v27 + 48;
  for ( j = *(_QWORD *)(v27 + 48); ; j = *v21 )
  {
    if ( j == v19 )
    {
      v9 = 978;
      goto LABEL_28;
    }
    if ( (int)TtmiGetTerminalById(v28, a1, *(_DWORD *)(j - 8)) >= 0 && *(_DWORD *)(v28[0] + 28LL) == a2[7] )
    {
      break;
    }
  }
  v23 = *v21;
  if ( *(_QWORD **)(*v21 + 8LL) != v21 || (v24 = (_QWORD *)v21[1], (_QWORD *)*v24 != v21) )
  {
LABEL_38:
    __fastfail(3u);
  }
  *v24 = v23;
  *(_QWORD *)(v23 + 8) = v24;
  ExFreePoolWithTag(v21 - 1, 'RPtT');
  v25 = a2[8];
  if ( v25 )
  {
    v26 = v25 - 1;
    a2[8] = v26;
    if ( !v26 )
    {
      a2[9] |= 0x24u;
      TtmiScheduleSessionWorker(a1, 2);
    }
  }
  else
  {
    v4 = -1073741811;
    v9 = 1005;
LABEL_29:
    v16 = -1;
    v15 = v4;
LABEL_30:
    TtmiLogError("TtmiSetDisplayPowerRequest", v9, v15, v16);
  }
LABEL_31:
  TtmiLogDisplayPowerRequestSet(a2[7], a3, a4, v4);
  return v4;
}
