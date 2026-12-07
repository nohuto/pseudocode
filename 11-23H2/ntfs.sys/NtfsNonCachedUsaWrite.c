/*
 * XREFs of NtfsNonCachedUsaWrite
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     NtfsCheckFileRecord
 *     NtfsCleanupTransaction
 *     NtfsMapUserBufferNoRaise
 *     NtfsNonCachedIo
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 NtfsNonCachedUsaWrite(_KTHREAD *a1, _IRP *a2, __int64 a3, ...)
{
  __int64 v5; // rsi
  __int64 v6; // r13
  int v7; // r12d
  char v8; // r15
  __int64 result; // rax
  __int64 *v10; // rax
  LARGE_INTEGER *v11; // r8
  LARGE_INTEGER v12; // rdx
  _KTHREAD *v13; // rsi
  unsigned int v14; // edi
  int v15; // edx
  PVOID v16; // r9
  __int64 v17; // r8
  LONGLONG v18; // r12
  LONGLONG v19; // rax
  __int64 v20; // rdx
  __int64 *v21; // r12
  __int64 v22; // rcx
  __int64 v23; // rax
  ULONG v24; // edx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  ULONG v28; // edx
  __int64 v29; // rdi
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // eax
  int v33; // edi
  signed int v34; // eax
  PVOID Buffer; // [rsp+20h] [rbp-A8h]
  unsigned int v36; // [rsp+34h] [rbp-94h] BYREF
  int v37; // [rsp+38h] [rbp-90h]
  int v38; // [rsp+3Ch] [rbp-8Ch]
  unsigned int v39; // [rsp+40h] [rbp-88h]
  __int64 *v40; // [rsp+48h] [rbp-80h]
  ULONG64 BytesRead; // [rsp+50h] [rbp-78h]
  __int64 v42; // [rsp+58h] [rbp-70h] BYREF
  LONGLONG v43; // [rsp+60h] [rbp-68h]
  PVOID v44; // [rsp+68h] [rbp-60h]
  LONGLONG v45; // [rsp+70h] [rbp-58h]
  __int64 v46; // [rsp+78h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+80h] [rbp-48h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+E8h] [rbp+20h] BYREF
  va_list FileOffseta; // [rsp+E8h] [rbp+20h]
  __int64 v52; // [rsp+F0h] [rbp+28h]
  va_list va1; // [rsp+F8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(FileOffseta, a3);
  FileOffset.QuadPart = va_arg(va1, _QWORD);
  v52 = va_arg(va1, _QWORD);
  v5 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL);
  v46 = v5;
  v6 = (unsigned int)v52;
  LODWORD(BytesRead) = v52;
  v39 = 0;
  v7 = 0;
  v37 = 0;
  v38 = 0;
  v8 = 0;
  if ( a1 == *((_KTHREAD **)a1 + 17)
    && (result = (__int64)IoGetTopLevelIrp(), *(_QWORD *)(result + 24) == 2LL)
    && a3 == *(_QWORD *)(v5 + 48)
    && (*(_DWORD *)(a3 + 496) & 0x10000) != 0 )
  {
    a2->IoStatus.Status = STATUS_VOLUME_DISMOUNTED;
    a2->IoStatus.Information = 0LL;
  }
  else
  {
    v10 = (__int64 *)(v5 + 56);
    v40 = (__int64 *)(v5 + 56);
    v11 = *(LARGE_INTEGER **)(v5 + 56);
    if ( v11 && a3 == *(_QWORD *)(v5 + 48) )
    {
      v12.QuadPart = 16LL << *(_BYTE *)(v5 + 492);
      if ( v11[4].QuadPart < v12.QuadPart )
      {
        v12 = v11[4];
      }
      if ( FileOffset.QuadPart < v12.QuadPart && *(_BYTE *)(v5 + 778) )
      {
        IoStatus = 0LL;
        if ( (*(_DWORD *)(v5 + 24) & 0x400000) == 0 )
        {
          v16 = NtfsMapUserBufferNoRaise((__int64)a2, 32);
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
                if ( !NtfsCheckFileRecord(
                        (__int64)a1,
                        (__int64)v16 + v18 - FileOffset.QuadPart,
                        (__int64)&v42,
                        0LL,
                        0,
                        &v36) )
                {
                  v7 = -1073741566;
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x261517u);
                  }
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
            v22 = *(_QWORD *)(*v40 + 32);
            LODWORD(v23) = v20;
            if ( v22 < v20 )
            {
              v23 = *(_QWORD *)(*v40 + 32);
            }
            if ( (unsigned int)v6 < (int)v23 - FileOffset.LowPart )
            {
              v24 = v6;
            }
            else
            {
              if ( v22 < v20 )
              {
                v20 = *(_QWORD *)(*v40 + 32);
              }
              v24 = v20 - FileOffset.LowPart;
            }
            CcCopyWriteEx(
              *(PFILE_OBJECT *)(*v40 + 272),
              (PLARGE_INTEGER)FileOffseta,
              v24,
              1u,
              v16,
              a2->Tail.Overlay.Thread);
            v25 = 16LL << *(_BYTE *)(v5 + 492);
            v26 = *(_QWORD *)(*v21 + 32);
            LODWORD(v27) = v25;
            if ( v26 < v25 )
            {
              v27 = *(_QWORD *)(*v21 + 32);
            }
            if ( (unsigned int)v6 < (int)v27 - FileOffset.LowPart )
            {
              v28 = v6;
            }
            else
            {
              if ( v26 < v25 )
              {
                v25 = *(_QWORD *)(*v21 + 32);
              }
              v28 = v25 - FileOffset.LowPart;
            }
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v21 + 280) + 16LL),
              (PLARGE_INTEGER)FileOffseta,
              v28,
              &IoStatus);
            if ( IoStatus.Status < 0 )
            {
              v8 = 1;
            }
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
      v30 = *v10;
      v31 = *(_QWORD *)(*v10 + 32);
      v32 = v29;
      if ( v31 < v29 )
      {
        v32 = v31;
      }
      if ( (unsigned int)v6 >= v32 - FileOffset.LowPart )
      {
        if ( v31 < v29 )
        {
          LODWORD(v29) = v31;
        }
        v33 = v29 - FileOffset.LowPart;
      }
      else
      {
        v33 = v6;
      }
      LODWORD(Buffer) = -*(_DWORD *)(v5 + 364) & (*(_DWORD *)(v5 + 364) + v33 - 1);
      v13 = a1;
      v34 = NtfsNonCachedIo(a1, a2, v30, FileOffset, (ULONG64)Buffer, 0);
      NtfsCleanupTransaction((__int64)a1, v34, 1);
    }
    v14 = v39;
    LODWORD(Buffer) = BytesRead;
    result = NtfsNonCachedIo(v13, a2, a3, (LARGE_INTEGER)(FileOffset.QuadPart + v39), (ULONG64)Buffer, 0);
    v15 = result;
    if ( v14 )
    {
      a2->MdlAddress->ByteOffset -= v14;
      result = (__int64)a2->MdlAddress;
      *(_DWORD *)(result + 40) += v14;
    }
    if ( !v15 )
    {
      result = (unsigned int)v6;
      a2->IoStatus.Information = (unsigned int)v6;
    }
  }
  return result;
}
