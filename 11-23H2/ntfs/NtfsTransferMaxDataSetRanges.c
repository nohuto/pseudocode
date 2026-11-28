/*
 * XREFs of NtfsTransferMaxDataSetRanges @ 0x1C0029D70
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     McTemplateU0ppiidii_EtwWriteTransfer @ 0x1C004A950 (McTemplateU0ppiidii_EtwWriteTransfer.c)
 *     McTemplateU0ppiid_EtwWriteTransfer @ 0x1C004E42C (McTemplateU0ppiid_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsTransferMaxDataSetRanges(unsigned int a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rbx
  unsigned int v6; // r14d
  __int64 v7; // r9
  _DWORD *v8; // r13
  signed __int64 v9; // rdx
  __int64 v10; // rcx
  _OWORD *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // r12
  char *v16; // rcx
  char *v17; // rdi
  _QWORD *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 result; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  _DWORD *v24; // [rsp+50h] [rbp-48h]
  signed __int64 v25; // [rsp+A8h] [rbp+10h]
  __int64 v26; // [rsp+B0h] [rbp+18h]
  char *v27; // [rsp+B8h] [rbp+20h]

  v4 = 0LL;
  v6 = 0;
  v7 = a2[2];
  v8 = (_DWORD *)a2[4];
  v26 = v7;
  v9 = (unsigned __int64)a1 << *(_BYTE *)(v7 + 488);
  v10 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 16) = v7;
  v11 = (_OWORD *)a2[6];
  v25 = v9;
  v24 = (_DWORD *)v10;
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
  v27 = v16;
  v17 = &v16[v14 - 16];
  if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
  {
    McTemplateU0ppiid_EtwWriteTransfer(
      (_DWORD)v16,
      (unsigned int)&delnotify_c850,
      (_DWORD)a2,
      a3,
      a2[5],
      *(_QWORD *)(a2[3] + 48LL),
      v14);
    v9 = v25;
    v7 = v26;
    v16 = v27;
  }
  while ( v17 >= v16 && v4 < v9 && v6 < *(_DWORD *)(v7 + 1528) )
  {
    v4 += *((_QWORD *)v17 + 1);
    v6 += 16;
    v17 -= 16;
  }
  v18 = v17 + 16;
  memmove(v15, v18, v6);
  if ( v4 <= v25 )
  {
    v8[6] -= v6;
  }
  else
  {
    v19 = v4 - v25;
    v4 = v25;
    v20 = v15[1] - v19;
    v15[1] = v20;
    v18[1] -= v20;
    *v18 += v15[1];
    v8[6] += 16 - v6;
  }
  result = v26;
  v24[6] = v6;
  *v24 = 28;
  v22 = v4 >> *(_BYTE *)(v26 + 488);
  *(_QWORD *)(a3 + 40) = v22;
  v23 = a2[5] - v22;
  a2[5] = v23;
  if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
    return McTemplateU0ppiidii_EtwWriteTransfer(
             v23,
             (unsigned int)&delnotify_c925,
             (_DWORD)a2,
             a3,
             v23,
             *(_QWORD *)(a3 + 40),
             v24[6],
             v15[1],
             *v15);
  return result;
}
