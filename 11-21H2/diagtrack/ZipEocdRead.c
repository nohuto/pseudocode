/*
 * XREFs of ZipEocdRead @ 0x18030884C
 * Callers:
 *     ZipReaderParseFile @ 0x180307830 (ZipReaderParseFile.c)
 * Callees:
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     Free @ 0x18030795C (Free_ea_18030795C.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180308AE0 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180308C10 (ZippEocdLoadFileTail.c)
 *     ZippEocdReadEocd64Record @ 0x180308D30 (ZippEocdReadEocd64Record.c)
 *     ZippEocdReadEocdRecord @ 0x180308DE8 (ZippEocdReadEocdRecord.c)
 *     ZippEocdVerify @ 0x180308EAC (ZippEocdVerify.c)
 */

__int64 __fastcall ZipEocdRead(__int64 a1, __int64 a2)
{
  char *v2; // rdi
  __int64 v4; // r15
  int FileTail; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r14
  unsigned int v10; // r10d
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  int EocdRecord; // eax
  int v15; // edx
  unsigned __int64 v16; // r14
  int v17; // edx
  int v18; // r9d
  int v19; // eax
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r8
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v24; // [rsp+90h] [rbp+40h] BYREF
  char *v25; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int64 v26; // [rsp+A8h] [rbp+58h] BYREF

  v2 = 0LL;
  v25 = 0LL;
  v4 = a1;
  if ( !a1 || !a2 )
  {
    v6 = -2147024809;
    v15 = -2147024809;
    goto LABEL_43;
  }
  FileTail = ZippEocdLoadFileTail(
               *(_QWORD *)a1,
               a2,
               (unsigned int)&v25,
               (unsigned int)&v26,
               (__int64)&v24,
               (__int64)&v23);
  v6 = FileTail;
  if ( FileTail >= 0 )
  {
    v2 = v25;
    if ( v25 )
    {
      v7 = v26;
      if ( v26 )
      {
        if ( v26 < 0x16 )
          goto LABEL_34;
        v8 = (unsigned __int64)&v25[v26 - 3];
        while ( 1 )
        {
          a1 = *(unsigned int *)--v8;
          if ( (_DWORD)a1 == 101010256 )
            break;
          if ( (char *)v8 == v25 )
          {
            v9 = v24;
            goto LABEL_13;
          }
        }
        v9 = v8 - (_QWORD)v25;
LABEL_13:
        v6 = (_DWORD)a1 != 101010256 ? 0x80070490 : 0;
        v10 = v6;
        if ( (_DWORD)a1 != 101010256 )
          goto LABEL_41;
        v11 = v24;
        v12 = v26;
        v13 = v25;
        *(_QWORD *)(v4 + 120) = v9 + v24;
        EocdRecord = ZippEocdReadEocdRecord(v13, v12, v9, v4 + 8);
        v6 = EocdRecord;
        if ( EocdRecord < 0 )
        {
LABEL_15:
          v15 = EocdRecord;
LABEL_43:
          LogErrorFxn(a1, v15);
          goto LABEL_44;
        }
        if ( v2 && v7 )
        {
          if ( v9 >= v7 )
            goto LABEL_38;
          if ( v9 < 0x14 )
            goto LABEL_36;
          v16 = v9 - 20;
          if ( *(_DWORD *)&v2[v16] != 117853008 )
            goto LABEL_36;
          if ( v4 != -32 )
          {
            if ( v16 >= v7 )
              goto LABEL_38;
            if ( v7 - v16 >= 0x14 )
            {
              a1 = (__int64)&v2[v16];
              v17 = *(_DWORD *)&v2[v16];
              *(_DWORD *)(v4 + 32) = v17;
              v18 = *(_DWORD *)&v2[v16 + 4];
              *(_DWORD *)(v4 + 36) = v18;
              *(_QWORD *)(v4 + 40) = *(_QWORD *)&v2[v16 + 8];
              v19 = *(_DWORD *)&v2[v16 + 16];
              *(_DWORD *)(v4 + 48) = v19;
              if ( v17 != 117853008 )
              {
                v6 = -2147418113;
LABEL_40:
                LogErrorFxn(a1, v6);
LABEL_41:
                v15 = v10;
                goto LABEL_43;
              }
              if ( v18 || v19 != 1 )
              {
                v6 = -2147467263;
                goto LABEL_40;
              }
              EocdRecord = ZippEocdLoadEocd64RecordIfNeeded(a2, v2, v7, v11, *(_QWORD *)(v4 + 40), v23, &v24);
              v6 = EocdRecord;
              if ( EocdRecord < 0 )
                goto LABEL_15;
              v20 = *(_QWORD *)(v4 + 40);
              if ( v20 >= v24 && v7 >= 0x38 )
              {
                v21 = v20 - v24;
                if ( v21 <= v7 - 56 )
                {
                  if ( *(_DWORD *)&v2[v21] != 101075792 )
                    goto LABEL_34;
                  EocdRecord = ZippEocdReadEocd64Record(v2, v7, v21, v4 + 56);
                  v6 = EocdRecord;
                  if ( EocdRecord < 0 )
                    goto LABEL_15;
LABEL_36:
                  EocdRecord = ZippEocdVerify(v4);
                  v6 = EocdRecord;
                  if ( EocdRecord >= 0 )
                  {
                    v6 = 0;
                    goto LABEL_44;
                  }
                  goto LABEL_15;
                }
              }
LABEL_38:
              v6 = -2147483637;
              goto LABEL_40;
            }
LABEL_34:
            v6 = -2147024883;
            goto LABEL_40;
          }
        }
      }
    }
    v6 = -2147024809;
    goto LABEL_40;
  }
  LogErrorFxn(a1, FileTail);
  v2 = v25;
LABEL_44:
  Free(*(_QWORD *)v4, v2);
  return v6;
}
