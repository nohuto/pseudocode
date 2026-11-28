/*
 * XREFs of NtfsFormatCorruptLog @ 0x1C0182944
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C019E360 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0182B60 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsCorruptLogHeaderOffset @ 0x1C0182D90 (NtfsCorruptLogHeaderOffset.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0182DE8 (NtfsSetCorruptLogVdl.c)
 */

__int64 __fastcall NtfsFormatCorruptLog(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // r12d
  __int64 v6; // rsi
  __int128 *v7; // r14
  _DWORD *v8; // rdi
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  unsigned int v14; // edi
  __int64 v15; // rax
  __int64 v16; // r13
  int v17; // eax
  unsigned int v19; // r8d
  unsigned __int32 Status; // ecx
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-40h] BYREF
  __int128 *v24; // [rsp+50h] [rbp-30h] BYREF
  __int128 v25; // [rsp+58h] [rbp-28h]
  __int128 v26; // [rsp+68h] [rbp-18h] BYREF

  v5 = 1;
  if ( a3 )
    v6 = *(_QWORD *)(a2 + 176);
  else
    v6 = *(_QWORD *)(a2 + 184);
  v7 = (__int128 *)&NtfsVerifyLogInfo;
  if ( !a3 )
    v7 = (__int128 *)&NtfsCorruptLogInfo;
  IoStatus = 0LL;
  v8 = (_DWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + a2 + 7216);
  v9 = v8[7];
  memset(v8, 0, 0x48uLL);
  v8[7] = v9;
  *v8 = 4096;
  v8[1] = 8;
  v8[3] = 6;
  v10 = *((_DWORD *)v7 + 2);
  v25 = 0LL;
  v24 = v7;
  v11 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (unsigned int)&v24, 0, v10);
  v13 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v11 < 0xFFFFFFED
      && v11 != -1073741802
      && v11 != -1073741807
      && (unsigned int)(v11 + 2147483643) > 1
      && v11 != -1073741608 )
    {
      v19 = 4392597;
LABEL_24:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v19);
    }
  }
  else
  {
    v24 = &v26;
    *(_QWORD *)&v25 = &NtfsCorruptLogFileHeaderTmplCrc32;
    v14 = 0;
    *((_QWORD *)&v25 + 1) = &NtfsCorruptLogFileHeaderTmpl;
    v15 = (unsigned int)(*((_DWORD *)v7 + 2) * (*((_DWORD *)v7 + 3) >> 1));
    v26 = NtfsCorruptLogChecksumHeaderTmpl;
    LODWORD(v26) = a3 != 0 ? 1682466390 : 1682469443;
    v16 = *(_QWORD *)(v6 + 32) - v15;
    while ( 1 )
    {
      while ( v14 < *((_DWORD *)v7 + 3) )
      {
        LOBYTE(v12) = a3;
        v17 = NtfsCorruptLogHeaderOffset(a2, v12, v14);
        v13 = NtfsWriteCorruptLogHeaderUnit(a1, v6, (unsigned int)&v24, v17, *((_DWORD *)v7 + 2));
        if ( (v13 & 0x80000000) != 0 )
        {
          if ( NtfsStatusDebugFlags
            && v13 < 0xFFFFFFED
            && v13 != -1073741802
            && v13 != -1073741807
            && v13 + 2147483643 > 1
            && v13 != -1073741608 )
          {
            v19 = 4392673;
            goto LABEL_24;
          }
          return v13;
        }
        v14 += 2;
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
          && IoStatus.Status != -1073741608
          && IoStatus.Status != -1073741802
          && IoStatus.Status != -1073741807
          && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x4306F6u);
          return (unsigned __int32)IoStatus.Status;
        }
        return Status;
      }
      v13 = NtfsSetCorruptLogVdl(a1, v6, v16);
      if ( (v13 & 0x80000000) != 0 )
        break;
      v16 = *(_QWORD *)(v6 + 32);
      ++v5;
      v14 = 1;
      if ( v5 > 2 )
      {
        if ( NtfsStatusDebugFlags && v13 && v13 != 294 && v13 - 298 > 1 && v13 != 259 )
        {
          v19 = 4392724;
          goto LABEL_24;
        }
        return v13;
      }
    }
    if ( NtfsStatusDebugFlags
      && v13 < 0xFFFFFFED
      && v13 != -1073741802
      && v13 != -1073741807
      && v13 + 2147483643 > 1
      && v13 != -1073741608 )
    {
      v19 = 4392707;
      goto LABEL_24;
    }
  }
  return v13;
}
