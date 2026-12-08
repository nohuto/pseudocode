/*
 * XREFs of NtfsDecryptBuffers
 * Callers:
 *     NtfsFinishBuffers
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     memset
 *     NtfsMapUserBufferNoRaise
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 */

void __fastcall NtfsDecryptBuffers(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 v8; // rdi
  char v9; // r12
  __int64 v10; // rcx
  char *v11; // r13
  unsigned int v12; // r14d
  unsigned int v13; // ebx
  __int64 v14; // rax
  ULONG v15; // edx
  char *v16; // r10
  unsigned int v17; // edi
  signed __int64 v18; // rax
  __int64 v19; // r8
  int v20; // r9d
  int v21; // ecx
  signed __int64 v22; // rdx
  signed __int64 v23; // rdx
  __int64 v24; // r8
  signed __int64 v25; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-B8h]
  __int64 v27; // [rsp+68h] [rbp-B0h]
  __int64 v28; // [rsp+70h] [rbp-A8h]
  __int64 v29; // [rsp+78h] [rbp-A0h]
  _BYTE *v30; // [rsp+80h] [rbp-98h]
  _BYTE v31[64]; // [rsp+90h] [rbp-88h] BYREF

  v28 = a4;
  v27 = a2;
  v8 = *(_QWORD *)(a3 + 184);
  v26 = v8;
  v29 = v8;
  memset(v31, 0, sizeof(v31));
  v30 = v31;
  v9 = 0;
  *(_DWORD *)&v31[8] = 64;
  *(_QWORD *)&v31[32] = 0LL;
  *(_QWORD *)&v31[40] = 0x2000LL;
  v10 = a6;
  v11 = *(char **)(a6 + 32);
  if ( !v11 )
  {
    v11 = (char *)NtfsMapUserBufferNoRaise((_IRP *)a2, 16);
    v10 = a6;
  }
  v12 = 0;
LABEL_4:
  if ( v12 < a5 )
  {
    v13 = *(_DWORD *)(*(_QWORD *)(v10 + 80) + 16LL * v12 + 4);
    while ( 1 )
    {
      if ( !v13 )
      {
        ++v12;
        goto LABEL_4;
      }
      v14 = *(_QWORD *)(v10 + 80);
      if ( v11 )
      {
        v16 = &v11[*(unsigned int *)(v14 + 16LL * v12)];
        v17 = v13;
      }
      else
      {
        v15 = v13;
        if ( v13 > 0x1000 )
        {
          v15 = 4096;
        }
        v16 = (char *)NtfsReservedMapBuffer(
                        v8 + 5464,
                        *(_MDL **)(v27 + 8),
                        (_MDL *)v31,
                        *(_DWORD *)(v14 + 16LL * v12) + *(_DWORD *)(v14 + 16LL * v12 + 4) - v13,
                        v15);
        v9 = 1;
        v17 = v13;
        if ( v13 > 0x1000 )
        {
          v17 = 4096;
        }
        v10 = a6;
      }
      v18 = *(unsigned int *)(*(_QWORD *)(v10 + 80) + 16LL * v12 + 4)
          + (unsigned __int64)(unsigned int)(*(_DWORD *)(*(_QWORD *)(v10 + 80) + 16LL * v12) - **(_DWORD **)(v10 + 80))
          - v13
          + v28;
      v25 = v18;
      v19 = v17;
      v20 = 0;
      v21 = *(_DWORD *)(a3 + 192);
      if ( (v21 & 0x2000000) != 0 )
      {
        v22 = *(_QWORD *)(a3 + 616);
        if ( v18 >= v22 )
        {
          goto LABEL_25;
        }
        if ( v18 + v17 > v22 )
        {
          v19 = (unsigned int)(v22 - v18);
        }
      }
      else if ( (v21 & 0x4000000) != 0 )
      {
        v23 = *(_QWORD *)(a3 + 616);
        if ( v18 + v17 <= v23 )
        {
          goto LABEL_25;
        }
        if ( v18 < v23 )
        {
          v20 = v23 - v18;
          v25 = *(_QWORD *)(a3 + 616);
          v19 = v17 + (_DWORD)v18 - (_DWORD)v23;
        }
      }
      if ( (_DWORD)v19 )
      {
        ((void (__fastcall *)(char *, signed __int64 *, __int64, _QWORD))qword_1C00A8240)(
          &v16[v20],
          &v25,
          v19,
          *(_QWORD *)(a3 + 488));
      }
LABEL_25:
      if ( v9 )
      {
        NtfsReservedUnmapBuffer(v26 + 5464, (_MDL *)v31);
        v9 = 0;
      }
      v13 -= v17;
      v8 = v26;
      v10 = a6;
    }
  }
  KeFlushIoBuffers(*(PMDL *)(v27 + 8), 1u, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
  {
    McTemplateK0ixqzr2_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
      &EFS_LEGACY_READ_FILE,
      v24,
      *(_QWORD *)(v8 + 440),
      *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL));
  }
}
