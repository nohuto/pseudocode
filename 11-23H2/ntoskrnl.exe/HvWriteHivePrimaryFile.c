/*
 * XREFs of HvWriteHivePrimaryFile
 * Callers:
 *     CmpFlushHive
 *     HvpPerformLogFileRecovery
 * Callees:
 *     _guard_dispatch_icall
 *     CmpFileFlushAndPurge
 *     CmpTraceHiveFlushWrotePrimaryFile
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpFindNextDirtyBlock
 *     HvpFinishPrimaryWrite
 *     HvpHeaderCheckSum
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HvWriteHivePrimaryFile(ULONG_PTR BugCheckParameter2, char a2, char a3)
{
  int v4; // r15d
  unsigned __int8 v6; // r13
  _DWORD *v7; // r9
  int v8; // eax
  int v9; // eax
  __int64 v10; // r9
  __int64 (__fastcall *v11)(ULONG_PTR, _QWORD, __int128 *, __int64, int); // rax
  int v12; // ebx
  _QWORD *Pool2; // rsi
  unsigned int v14; // ebx
  ULONG v15; // eax
  char v16; // zf
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int128 v21; // [rsp+40h] [rbp-28h] BYREF
  int v22; // [rsp+50h] [rbp-18h]
  int i; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v25; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+60h] BYREF

  v26 = 0LL;
  LODWORD(v24) = 0;
  v22 = 0;
  LODWORD(v25) = 0;
  v4 = a3 & 1;
  v6 = 0;
  v21 = 0LL;
  if ( !a2 )
  {
    if ( *(_DWORD *)(BugCheckParameter2 + 128) )
    {
      v7 = *(_DWORD **)(BugCheckParameter2 + 64);
      v7[10] = *(_DWORD *)(BugCheckParameter2 + 280);
      v7[11] = 1;
      goto LABEL_4;
    }
LABEL_23:
    v12 = 0;
    goto LABEL_22;
  }
  if ( !*(_QWORD *)(BugCheckParameter2 + 1760) )
  {
    goto LABEL_23;
  }
  v7 = *(_DWORD **)(BugCheckParameter2 + 1776);
LABEL_4:
  v8 = *(_DWORD *)(BugCheckParameter2 + 184);
  v7[2] = v8;
  v7[1] = v8 + 1;
  v9 = HvpHeaderCheckSum(v7);
  v16 = CmpFailPrimarySave == 1;
  *(_DWORD *)(v10 + 508) = v9;
  if ( v16 )
  {
    goto LABEL_26;
  }
  v11 = *(__int64 (__fastcall **)(ULONG_PTR, _QWORD, __int128 *, __int64, int))(BugCheckParameter2 + 40);
  *((_QWORD *)&v21 + 1) = v10;
  LODWORD(v21) = 0;
  v22 = 4096;
  v6 = 1;
  v12 = v11(BugCheckParameter2, 0LL, &v21, 1LL, v4);
  if ( v12 < 0 )
  {
LABEL_22:
    v16 = a2 == 0;
    goto LABEL_19;
  }
  if ( CmpFailPrimarySave == 2 )
  {
LABEL_26:
    v12 = -1073741823;
    goto LABEL_22;
  }
  if ( a2 )
  {
    Pool2 = *(_QWORD **)(BugCheckParameter2 + 1760);
    v14 = *(_DWORD *)(BugCheckParameter2 + 1768);
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 24LL * *(unsigned int *)(BugCheckParameter2 + 128), 'bSMC');
    if ( !Pool2 )
    {
      v12 = -1073741801;
      goto LABEL_22;
    }
    v14 = 0;
    for ( i = 0; v14 < *(_DWORD *)(BugCheckParameter2 + 128); LODWORD(v24) = v19 + v18 )
    {
      if ( !HvpFindNextDirtyBlock(BugCheckParameter2, BugCheckParameter2 + 112, &i, &v26, (unsigned int *)&v25, &v24, 0) )
      {
        break;
      }
      v18 = v24;
      v19 = v14++;
      v20 = 3 * v19;
      Pool2[v20 + 1] = v26;
      LODWORD(v19) = v25;
      LODWORD(Pool2[v20]) = v18;
      LODWORD(Pool2[v20 + 2]) = v19;
    }
  }
  if ( CmpFailPrimarySave == 3 )
  {
    goto LABEL_20;
  }
  v12 = (*(__int64 (__fastcall **)(ULONG_PTR, _QWORD, _QWORD *, _QWORD, int))(BugCheckParameter2 + 40))(
          BugCheckParameter2,
          0LL,
          Pool2,
          v14,
          v4);
  if ( v12 < 0 )
  {
    goto LABEL_17;
  }
  if ( CmpFailPrimarySave == 4 )
  {
    goto LABEL_20;
  }
  v12 = CmpFileFlushAndPurge(BugCheckParameter2, 0);
  if ( v12 < 0 )
  {
    goto LABEL_17;
  }
  if ( CmpFailPrimarySave == 5 )
  {
LABEL_20:
    v12 = -1073741823;
  }
  else
  {
    if ( a2 )
    {
      v15 = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 1736));
    }
    else
    {
      v15 = *(_DWORD *)(BugCheckParameter2 + 128);
    }
    CmpTraceHiveFlushWrotePrimaryFile(v15, v15 << 9);
    v6 = 0;
    v12 = 0;
  }
LABEL_17:
  if ( !Pool2 )
  {
    goto LABEL_22;
  }
  v16 = a2 == 0;
  if ( !a2 )
  {
    ExFreePoolWithTag(Pool2, 0);
    goto LABEL_22;
  }
LABEL_19:
  HvpFinishPrimaryWrite(BugCheckParameter2, v12 >= 0, v6, v16);
  return (unsigned int)v12;
}
