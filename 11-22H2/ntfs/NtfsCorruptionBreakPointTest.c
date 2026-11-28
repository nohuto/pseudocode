/*
 * XREFs of NtfsCorruptionBreakPointTest @ 0x1C0023150
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C001F644 (NtfsPrepareComplexBuffers.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsFileInfoExceptionFilter @ 0x1C002FDEC (NtfsFileInfoExceptionFilter.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C006A458 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006B5A0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCleanupExceptionFilter @ 0x1C020CD50 (NtfsCleanupExceptionFilter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

void __fastcall NtfsCorruptionBreakPointTest(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  LARGE_INTEGER v7; // rcx
  __int64 v8; // rax
  ULONG v9; // ebx
  __int64 i; // r14
  int v11; // edx
  int v12; // r8d
  int v13; // r10d
  char *v14; // rsi
  char *v15; // r15
  __int64 v16; // r12
  char v17; // al
  unsigned int j; // edx
  __int64 v19; // rcx
  LARGE_INTEGER FileOffset; // [rsp+40h] [rbp-29h] BYREF
  char v21; // [rsp+48h] [rbp-21h]
  LARGE_INTEGER v22; // [rsp+50h] [rbp-19h]
  PVOID Buffer; // [rsp+58h] [rbp-11h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-9h] BYREF
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp+7h]
  char v26[24]; // [rsp+78h] [rbp+Fh] BYREF

  if ( NtfsBreakOnCorrupt )
  {
    if ( a2 != -1073741566
      || !*(_QWORD *)(a1 + 104)
      || a1 != *(_QWORD *)(a1 + 136)
      || !*(_BYTE *)IoGetTopLevelIrp()
      || (v4 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL), *(_BYTE *)v4 != 13)
      || *(_BYTE *)(v4 + 1)
      || *(_DWORD *)(v4 + 24) != 590248
      || (v5 = *(_QWORD *)(a1 + 376)) == 0
      || (v5 & 3) != 0
      || (*(_DWORD *)(v5 + 16) & 0x800) == 0 )
    {
      if ( NtfsBreakOnCorrupt
        && (a2 == -1073741566 || a2 == -1073741774 || a2 == -1073741741)
        && (*(_DWORD *)(a1 + 4) & 0x8000000) == 0
        && (NtfsDumpLogFile & 1) == 0
        && (_BYTE)KdDebuggerEnabled )
      {
        while ( 1 )
        {
          __int2c();
          if ( !NtfsPageInAddress && (NtfsDumpLogFile & 1) == 0 )
            break;
          if ( (NtfsDumpLogFile & 1) != 0 )
          {
            Buffer = 0LL;
            Bcb = 0LL;
            v6 = *(_QWORD *)(a1 + 96);
            FileOffset.QuadPart = 0LL;
            v7 = *(LARGE_INTEGER *)(*(_QWORD *)(*(_QWORD *)(v6 + 216) + 24LL) + 32LL);
            v8 = *(_QWORD *)(a1 + 96);
            v22 = v7;
            FileObject = *(PFILE_OBJECT *)(v8 + 216);
            while ( FileOffset.QuadPart < v22.QuadPart )
            {
              if ( v22.QuadPart - FileOffset.QuadPart <= 4096 )
                v9 = v22.LowPart - FileOffset.LowPart;
              else
                v9 = 4096;
              CcMapData(FileObject, &FileOffset, v9, 1u, &Bcb, &Buffer);
              if ( (NtfsDumpLogFile & 8) != 0 )
              {
                __int2c();
              }
              else
              {
                for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 16) )
                {
                  v11 = *(_DWORD *)((char *)Buffer + i + 8);
                  v12 = *(_DWORD *)((char *)Buffer + i + 4);
                  v13 = *(_DWORD *)((char *)Buffer + i);
                  if ( (((unsigned int)NtfsDumpLogFile >> 1) & 1) != 0 )
                    DbgPrintEx(
                      3u,
                      0,
                      "%08I64x %08x %08x %08x %08x",
                      (unsigned int)i + FileOffset.QuadPart,
                      v13,
                      v12,
                      v11,
                      *(_DWORD *)((char *)Buffer + i + 12));
                  else
                    DbgPrintEx(3u, 0, "%08x %08x %08x %08x", v13, v12, v11, *(_DWORD *)((char *)Buffer + i + 12));
                  if ( (NtfsDumpLogFile & 4) != 0 )
                  {
                    v14 = (char *)Buffer + (unsigned int)i;
                    v15 = (char *)(v26 - v14);
                    v16 = 16LL;
                    do
                    {
                      if ( isprint((unsigned __int8)*v14) )
                        v17 = *v14;
                      else
                        v17 = 46;
                      v15[(_QWORD)v14++] = v17;
                      --v16;
                    }
                    while ( v16 );
                    v26[16] = 0;
                    DbgPrintEx(3u, 0, " %s", v26);
                  }
                  DbgPrintEx(3u, 0, "\n");
                }
              }
              CcUnpinData(Bcb);
              FileOffset.QuadPart += 4096LL;
            }
          }
          if ( NtfsPageInAddress )
          {
            for ( j = 0; j < NtfsPageInPages; v21 = *(_BYTE *)(v19 + NtfsPageInAddress) )
              v19 = j++ << 12;
          }
        }
      }
    }
  }
}
