/*
 * XREFs of NtfsTransferMaxDataSetRanges @ 0x1C002A60C
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0ppiidii_EtwWriteTransfer @ 0x1C0047E24 (McTemplateU0ppiidii_EtwWriteTransfer.c)
 *     McTemplateU0ppiid_EtwWriteTransfer @ 0x1C004B554 (McTemplateU0ppiid_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsTransferMaxDataSetRanges(unsigned int a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // ebp
  __int64 v7; // r8
  _DWORD *v8; // r13
  signed __int64 v9; // rdx
  __int64 v10; // rcx
  _OWORD *v11; // r9
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r9
  _QWORD *v15; // r15
  char *v16; // rcx
  char *v17; // rdi
  _QWORD *v18; // rdi
  __int64 v19; // rax
  __int64 result; // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  _DWORD *v23; // [rsp+50h] [rbp-48h]
  signed __int64 v24; // [rsp+A8h] [rbp+10h]
  __int64 v25; // [rsp+B0h] [rbp+18h]
  char *v26; // [rsp+B8h] [rbp+20h]

  v5 = 0LL;
  v6 = 0;
  v7 = a2[2];
  v8 = (_DWORD *)a2[4];
  v25 = v7;
  v9 = (unsigned __int64)a1 << *(_BYTE *)(v7 + 488);
  v10 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 16) = v7;
  v11 = (_OWORD *)a2[6];
  v23 = (_DWORD *)v10;
  v24 = v9;
  if ( v11 )
  {
    v12 = a3 + 56;
    *(_OWORD *)(a3 + 56) = *v11;
  }
  else
  {
    v12 = 0LL;
  }
  *(_QWORD *)(a3 + 48) = v12;
  *(_DWORD *)(v10 + 4) = v8[1];
  *(_DWORD *)(v10 + 8) = v8[2];
  v13 = (unsigned int)v8[5];
  *(_QWORD *)(v10 + 20) = (unsigned int)v13;
  v14 = (unsigned int)v8[6];
  v15 = (_QWORD *)(v10 + v13);
  v16 = (char *)v8 + (unsigned int)v8[5];
  v26 = v16;
  v17 = &v16[v14 - 16];
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
  {
    McTemplateU0ppiid_EtwWriteTransfer(
      (_DWORD)v16,
      (unsigned int)&delnotify_c850,
      (_DWORD)a2,
      a3,
      a2[5],
      *(_QWORD *)(a2[3] + 48LL),
      v14);
    v9 = v24;
    v7 = v25;
    v16 = v26;
  }
  while ( v17 >= v16 && v5 < v9 && v6 < *(_DWORD *)(v7 + 1528) )
  {
    v5 += *((_QWORD *)v17 + 1);
    v6 += 16;
    v17 -= 16;
  }
  v18 = v17 + 16;
  memmove(v15, v18, v6);
  if ( v5 <= v24 )
  {
    v8[6] -= v6;
  }
  else
  {
    v19 = v5 - v24;
    v5 = v24;
    v15[1] -= v19;
    v18[1] -= v15[1];
    *v18 += v15[1];
    v8[6] += 16 - v6;
  }
  result = v25;
  v23[6] = v6;
  *v23 = 28;
  v21 = v5 >> *(_BYTE *)(v25 + 488);
  *(_QWORD *)(a3 + 40) = v21;
  v22 = a2[5] - v21;
  a2[5] = v22;
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
    return McTemplateU0ppiidii_EtwWriteTransfer(
             v22,
             (unsigned int)&delnotify_c925,
             (_DWORD)a2,
             a3,
             v22,
             *(_QWORD *)(a3 + 40),
             v23[6],
             v15[1],
             *v15);
  return result;
}
