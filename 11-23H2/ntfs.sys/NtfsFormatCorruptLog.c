/*
 * XREFs of NtfsFormatCorruptLog
 * Callers:
 *     NtfsInitializeCorruptLog
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCorruptLogHeaderOffset
 *     NtfsSetCorruptLogVdl
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteCorruptLogHeaderUnit
 */

__int64 __fastcall NtfsFormatCorruptLog(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // r12d
  __int64 v6; // rsi
  __int128 *v7; // r14
  _DWORD *v8; // rdi
  int v9; // ebx
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edi
  __int64 v14; // rax
  signed __int64 v15; // r13
  __int64 v16; // rax
  unsigned int v18; // r8d
  unsigned __int32 Status; // ecx
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-40h] BYREF
  __int128 *v23; // [rsp+50h] [rbp-30h] BYREF
  __int128 v24; // [rsp+58h] [rbp-28h]
  __int128 v25; // [rsp+68h] [rbp-18h] BYREF

  v5 = 1;
  if ( a3 )
  {
    v6 = *(_QWORD *)(a2 + 176);
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 184);
  }
  v7 = (__int128 *)&NtfsVerifyLogInfo;
  if ( !a3 )
  {
    v7 = (__int128 *)&NtfsCorruptLogInfo;
  }
  IoStatus = 0LL;
  v8 = (_DWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + a2 + 7216);
  v9 = v8[7];
  memset(v8, 0, 0x48uLL);
  v8[7] = v9;
  *v8 = 4096;
  v8[1] = 8;
  v8[3] = 6;
  v10 = *((_DWORD *)v7 + 2);
  v24 = 0LL;
  v23 = v7;
  v11 = NtfsWriteCorruptLogHeaderUnit(a1, v6, &v23, 0LL, v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v11 < 0xFFFFFFED
      && v11 != -1073741802
      && v11 != -1073741807
      && (unsigned int)(v11 + 2147483643) > 1
      && v11 != -1073741608 )
    {
      v18 = 4392597;
LABEL_24:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v18);
    }
  }
  else
  {
    v23 = &v25;
    *(_QWORD *)&v24 = &NtfsCorruptLogFileHeaderTmplCrc32;
    v13 = 0;
    *((_QWORD *)&v24 + 1) = &NtfsCorruptLogFileHeaderTmpl;
    v14 = (unsigned int)(*((_DWORD *)v7 + 2) * (*((_DWORD *)v7 + 3) >> 1));
    v25 = NtfsCorruptLogChecksumHeaderTmpl;
    LODWORD(v25) = a3 != 0 ? 1682466390 : 1682469443;
    v15 = *(_QWORD *)(v6 + 32) - v14;
    while ( 1 )
    {
      while ( v13 < *((_DWORD *)v7 + 3) )
      {
        v16 = NtfsCorruptLogHeaderOffset(a2, a3, v13);
        v12 = NtfsWriteCorruptLogHeaderUnit(a1, v6, &v23, (LARGE_INTEGER)v16, *((_DWORD *)v7 + 2));
        if ( (v12 & 0x80000000) != 0 )
        {
          if ( NtfsStatusDebugFlags
            && v12 < 0xFFFFFFED
            && v12 != -1073741802
            && v12 != -1073741807
            && v12 + 2147483643 > 1
            && v12 != -1073741608 )
          {
            v18 = 4392673;
            goto LABEL_24;
          }
          return v12;
        }
        v13 += 2;
      }
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 280) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags
          && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != STATUS_CANT_WAIT
          && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
          && IoStatus.Status != STATUS_END_OF_FILE
          && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x4306F6u);
          return (unsigned __int32)IoStatus.Status;
        }
        return Status;
      }
      v12 = NtfsSetCorruptLogVdl(a1, v6, v15);
      if ( (v12 & 0x80000000) != 0 )
      {
        break;
      }
      v15 = *(_QWORD *)(v6 + 32);
      ++v5;
      v13 = 1;
      if ( v5 > 2 )
      {
        if ( NtfsStatusDebugFlags && v12 && v12 != 294 && v12 - 298 > 1 && v12 != 259 )
        {
          v18 = 4392724;
          goto LABEL_24;
        }
        return v12;
      }
    }
    if ( NtfsStatusDebugFlags
      && v12 < 0xFFFFFFED
      && v12 != -1073741802
      && v12 != -1073741807
      && v12 + 2147483643 > 1
      && v12 != -1073741608 )
    {
      v18 = 4392707;
      goto LABEL_24;
    }
  }
  return v12;
}
