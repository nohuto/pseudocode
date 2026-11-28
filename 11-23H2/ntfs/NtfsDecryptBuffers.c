/*
 * XREFs of NtfsDecryptBuffers @ 0x1C004FD10
 * Callers:
 *     NtfsFinishBuffers @ 0x1C001FD50 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C00163E4 (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C004E8B4 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsReservedMapBuffer @ 0x1C0052518 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C00525A8 (NtfsReservedUnmapBuffer.c)
 */

NTSTATUS __fastcall NtfsDecryptBuffers(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 v8; // rdi
  _DWORD *v9; // rdx
  char v10; // r12
  __int64 v11; // rcx
  PVOID v12; // r13
  unsigned int v13; // r14d
  unsigned int v14; // ebx
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // r10
  unsigned int v18; // edi
  __int64 v19; // rax
  __int64 v20; // r8
  unsigned int v21; // r9d
  int v22; // ecx
  NTSTATUS result; // eax
  __int64 v24; // r8
  __int64 v25; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-B8h]
  __int64 v27; // [rsp+68h] [rbp-B0h]
  __int64 v28; // [rsp+70h] [rbp-A8h]
  __int64 v29; // [rsp+78h] [rbp-A0h]
  _QWORD *v30; // [rsp+80h] [rbp-98h]
  _QWORD v31[8]; // [rsp+90h] [rbp-88h] BYREF

  v28 = a4;
  v27 = a2;
  v8 = *(_QWORD *)(a3 + 184);
  v26 = v8;
  v29 = v8;
  memset(v31, 0, sizeof(v31));
  v30 = v31;
  v10 = 0;
  LODWORD(v31[1]) = 64;
  v31[4] = 0LL;
  v31[5] = 0x2000LL;
  v11 = a6;
  v12 = *(PVOID *)(a6 + 32);
  if ( !v12 )
  {
    v12 = NtfsMapUserBufferNoRaise(a2, 16);
    v11 = a6;
  }
  v13 = 0;
LABEL_4:
  if ( v13 < a5 )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(v11 + 80) + 16LL * v13 + 4);
    while ( 1 )
    {
      if ( !v14 )
      {
        ++v13;
        goto LABEL_4;
      }
      v15 = *(_QWORD *)(v11 + 80);
      if ( v12 )
      {
        v17 = (__int64)v12 + *(unsigned int *)(v15 + 16LL * v13);
        v18 = v14;
      }
      else
      {
        v16 = v14;
        if ( v14 > 0x1000 )
          v16 = 4096;
        v17 = NtfsReservedMapBuffer(
                v8 + 5464,
                *(_QWORD *)(v27 + 8),
                v31,
                *(_DWORD *)(v15 + 16LL * v13) + *(_DWORD *)(v15 + 16LL * v13 + 4) - v14,
                v16);
        v10 = 1;
        v18 = v14;
        if ( v14 > 0x1000 )
          v18 = 4096;
        v11 = a6;
      }
      v9 = *(_DWORD **)(v11 + 80);
      v19 = (unsigned int)v9[4 * v13 + 1] + (unsigned __int64)(unsigned int)(v9[4 * v13] - *v9) - v14 + v28;
      v25 = v19;
      v20 = v18;
      v21 = 0;
      v22 = *(_DWORD *)(a3 + 192);
      if ( (v22 & 0x2000000) != 0 )
      {
        v9 = *(_DWORD **)(a3 + 616);
        if ( v19 >= (__int64)v9 )
          goto LABEL_25;
        if ( v19 + v18 > (__int64)v9 )
          v20 = (unsigned int)((_DWORD)v9 - v19);
      }
      else if ( (v22 & 0x4000000) != 0 )
      {
        v9 = *(_DWORD **)(a3 + 616);
        if ( v19 + v18 <= (__int64)v9 )
          goto LABEL_25;
        if ( v19 < (__int64)v9 )
        {
          v21 = (_DWORD)v9 - v19;
          v25 = *(_QWORD *)(a3 + 616);
          v20 = v18 + (_DWORD)v19 - (_DWORD)v9;
        }
      }
      if ( (_DWORD)v20 )
        ((void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C00A8240)(
          v17 + v21,
          &v25,
          v20,
          *(_QWORD *)(a3 + 488));
LABEL_25:
      if ( v10 )
      {
        NtfsReservedUnmapBuffer(v26 + 5464, v31);
        v10 = 0;
      }
      v14 -= v18;
      v8 = v26;
      v11 = a6;
    }
  }
  LOBYTE(v9) = 1;
  result = KeFlushIoBuffers(*(_QWORD *)(v27 + 8), v9, 0LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
    return McTemplateK0ixqzr2_EtwWriteTransfer(
             *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
             &EFS_LEGACY_READ_FILE,
             v24,
             *(_QWORD *)(v8 + 440),
             *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL));
  return result;
}
