/*
 * XREFs of NtfsNonCachedUsaWrite @ 0x1C0016AE4
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C00163E4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckFileRecord @ 0x1C00FF6C0 (NtfsCheckFileRecord.c)
 */

PIRP NtfsNonCachedUsaWrite(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v5; // rsi
  __int64 v6; // r13
  int v7; // r12d
  char v8; // r15
  PIRP result; // rax
  __int64 v10; // rax
  LARGE_INTEGER *v11; // r8
  LARGE_INTEGER v12; // rdx
  int v13; // esi
  int v14; // edi
  int v15; // edx
  PVOID v16; // r9
  __int64 v17; // r8
  LONGLONG v18; // r12
  LONGLONG v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r12
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // edx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  ULONG v28; // edx
  __int64 v29; // rdi
  __int64 v30; // rcx
  int v31; // eax
  int v32; // edi
  unsigned int v33; // eax
  char v34[8]; // [rsp+20h] [rbp-A8h]
  int v35; // [rsp+20h] [rbp-A8h]
  int v36; // [rsp+34h] [rbp-94h] BYREF
  int v37; // [rsp+38h] [rbp-90h]
  int v38; // [rsp+3Ch] [rbp-8Ch]
  int v39; // [rsp+40h] [rbp-88h]
  __int64 v40; // [rsp+48h] [rbp-80h]
  int v41; // [rsp+50h] [rbp-78h]
  __int64 v42; // [rsp+58h] [rbp-70h]
  LONGLONG v43; // [rsp+60h] [rbp-68h]
  PVOID v44; // [rsp+68h] [rbp-60h]
  LONGLONG v45; // [rsp+70h] [rbp-58h]
  __int64 v46; // [rsp+78h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+80h] [rbp-48h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+E8h] [rbp+20h] BYREF
  va_list FileOffseta; // [rsp+E8h] [rbp+20h]
  __int64 v51; // [rsp+F0h] [rbp+28h]
  va_list va1; // [rsp+F8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(FileOffseta, a3);
  FileOffset.QuadPart = va_arg(va1, _QWORD);
  v51 = va_arg(va1, _QWORD);
  v5 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  v46 = v5;
  v6 = (unsigned int)v51;
  v41 = v51;
  v39 = 0;
  v7 = 0;
  v37 = 0;
  v38 = 0;
  v8 = 0;
  if ( a1 == *(_QWORD *)(a1 + 136)
    && (result = IoGetTopLevelIrp(), *((_QWORD *)result + 3) == 2LL)
    && a3 == *(_QWORD *)(v5 + 48)
    && (*(_DWORD *)(a3 + 496) & 0x10000) != 0 )
  {
    *(_DWORD *)(a2 + 48) = -1073741202;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  else
  {
    v10 = v5 + 56;
    v40 = v5 + 56;
    v11 = *(LARGE_INTEGER **)(v5 + 56);
    if ( v11 && a3 == *(_QWORD *)(v5 + 48) )
    {
      v12.QuadPart = 16LL << *(_BYTE *)(v5 + 492);
      if ( v11[4].QuadPart < v12.QuadPart )
        v12 = v11[4];
      if ( FileOffset.QuadPart < v12.QuadPart && *(_BYTE *)(v5 + 778) )
      {
        IoStatus = 0LL;
        if ( (*(_DWORD *)(v5 + 24) & 0x400000) == 0 )
        {
          v16 = NtfsMapUserBufferNoRaise(a2, 32);
          v44 = v16;
          if ( v16 )
          {
            v43 = 0LL;
            v42 = 0LL;
            v36 = 0;
            v17 = -*(_DWORD *)(v5 + 360);
            v18 = v17 & (FileOffset.QuadPart + *(_DWORD *)(v5 + 360) - 1);
            v43 = v18;
            v19 = v17 & (FileOffset.QuadPart + v6);
            v45 = v19;
            while ( v18 < v19 )
            {
              WORD2(v42) = 0;
              LODWORD(v42) = v18 >> *(_BYTE *)(v5 + 492);
              v36 = 0;
              if ( (unsigned int)v42 < 4 )
              {
                if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v36) )
                {
                  v7 = -1073741566;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 2495767LL);
                  v38 = -1073741566;
                  v8 = 0;
                  goto LABEL_49;
                }
                v16 = v44;
              }
              v18 += *(unsigned int *)(v5 + 360);
              v43 = v18;
              v19 = v45;
            }
            v20 = 16LL << *(_BYTE *)(v5 + 492);
            v21 = v40;
            v22 = *(_QWORD *)(*(_QWORD *)v40 + 32LL);
            LODWORD(v23) = v20;
            if ( v22 < v20 )
              v23 = *(_QWORD *)(*(_QWORD *)v40 + 32LL);
            if ( (unsigned int)v6 < (int)v23 - FileOffset.LowPart )
            {
              v24 = v6;
            }
            else
            {
              if ( v22 < v20 )
                v20 = *(_QWORD *)(*(_QWORD *)v40 + 32LL);
              v24 = v20 - FileOffset.LowPart;
            }
            *(_QWORD *)v34 = v16;
            LOBYTE(v16) = 1;
            CcCopyWriteEx(
              *(_QWORD *)(*(_QWORD *)v40 + 272LL),
              (LARGE_INTEGER *)FileOffseta,
              v24,
              v16,
              *(_QWORD *)v34,
              *(_QWORD *)(a2 + 152));
            v25 = 16LL << *(_BYTE *)(v5 + 492);
            v26 = *(_QWORD *)(*(_QWORD *)v21 + 32LL);
            LODWORD(v27) = v25;
            if ( v26 < v25 )
              v27 = *(_QWORD *)(*(_QWORD *)v21 + 32LL);
            if ( (unsigned int)v6 < (int)v27 - FileOffset.LowPart )
            {
              v28 = v6;
            }
            else
            {
              if ( v26 < v25 )
                v25 = *(_QWORD *)(*(_QWORD *)v21 + 32LL);
              v28 = v25 - FileOffset.LowPart;
            }
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v21 + 280LL) + 16LL),
              (PLARGE_INTEGER)FileOffseta,
              v28,
              &IoStatus);
            if ( IoStatus.Status < 0 )
              v8 = 1;
            v7 = v37;
          }
          else
          {
            v8 = 1;
          }
        }
LABEL_49:
        v10 = v40;
      }
      else
      {
        v10 = v40;
      }
    }
    if ( !v8 || v7 )
    {
      v13 = a1;
    }
    else
    {
      v29 = 16LL << *(_BYTE *)(v5 + 492);
      v30 = *(_QWORD *)(*(_QWORD *)v10 + 32LL);
      v31 = v29;
      if ( v30 < v29 )
        v31 = v30;
      if ( (unsigned int)v6 >= v31 - FileOffset.LowPart )
      {
        if ( v30 < v29 )
          LODWORD(v29) = v30;
        v32 = v29 - FileOffset.LowPart;
      }
      else
      {
        v32 = v6;
      }
      v35 = -*(_DWORD *)(v5 + 364) & (*(_DWORD *)(v5 + 364) + v32 - 1);
      v13 = a1;
      v33 = NtfsNonCachedIo(a1, v35, 0);
      NtfsCleanupTransaction(a1, v33, 1);
    }
    v14 = v39;
    result = (PIRP)NtfsNonCachedIo(v13, v41, 0);
    v15 = (int)result;
    if ( v14 )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 44LL) -= v14;
      result = *(PIRP *)(a2 + 8);
      *((_DWORD *)result + 10) += v14;
    }
    if ( !v15 )
    {
      result = (PIRP)(unsigned int)v6;
      *(_QWORD *)(a2 + 56) = (unsigned int)v6;
    }
  }
  return result;
}
