/*
 * XREFs of HvLoadHive
 * Callers:
 *     HvHiveStartFileBacked
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpFileFlush
 *     CmpInitializeActualFileSizes
 *     CmpTraceHiveMountBaseFileMounted
 *     CmSiFreeMemory
 *     HvAnalyzeLogFiles
 *     HvpAdjustHiveFreeDisplay
 *     HvpGetHiveHeader
 *     HvpInitMap
 *     HvpMapHiveImageFromFile
 *     HvpMapHiveImageFromViewMap
 *     HvpPerformLogFileRecovery
 *     HvpRemapAndEnlistHiveBins
 *     HvpViewMapStart
 *     memset
 *     SetFailureLocation
 */

__int64 __fastcall HvLoadHive(ULONG_PTR BugCheckParameter2, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // r13
  char v6; // r12
  int HiveHeader; // eax
  __int64 v9; // rdx
  int v10; // r15d
  char *v11; // r14
  char *v12; // rax
  int inited; // eax
  __int64 v14; // rdx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r8d
  unsigned int v20; // eax
  int v21; // eax
  __int64 v22; // r8
  int v23; // ecx
  int v24; // eax
  NTSTATUS v26; // eax
  unsigned int v27; // ebx
  _DWORD *v28; // rax
  int v29; // ecx
  char v30; // r8
  ULONG v31; // r9d
  int v32; // r9d
  unsigned int v33; // r12d
  int v34; // r9d
  int v35; // r9d
  int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+20h] [rbp-E0h]
  char *v38; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v39; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  int v41; // [rsp+60h] [rbp-A0h]
  __int128 v42; // [rsp+68h] [rbp-98h] BYREF
  __int128 v43; // [rsp+78h] [rbp-88h]
  __int128 v44; // [rsp+88h] [rbp-78h]
  __int64 v45; // [rsp+98h] [rbp-68h]
  PPRIVILEGE_SET v46[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v47; // [rsp+B0h] [rbp-50h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+C0h] [rbp-40h]
  _DWORD v49[24]; // [rsp+D0h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v50[2]; // [rsp+130h] [rbp+30h] BYREF
  char **v51; // [rsp+150h] [rbp+50h]
  __int64 v52; // [rsp+158h] [rbp+58h]
  __int64 *v53; // [rsp+160h] [rbp+60h]
  __int64 v54; // [rsp+168h] [rbp+68h]
  __int64 *v55; // [rsp+170h] [rbp+70h]
  __int64 v56; // [rsp+178h] [rbp+78h]

  v40 = 0LL;
  v39 = 0;
  v38 = 0LL;
  v41 = a3;
  v45 = a2;
  v5 = 0LL;
  v6 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  *(_OWORD *)v46 = 0LL;
  v47 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  memset(v49, 0, 0x5CuLL);
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x8001) == 0 )
  {
    v26 = CmpFileFlush(BugCheckParameter2, 0);
    if ( v26 < 0 )
    {
      SetFailureLocation(a4, 0, 6, v26, 8);
    }
  }
  HiveHeader = HvpGetHiveHeader(BugCheckParameter2, &v38, &v40);
  v9 = 2LL;
  v10 = HiveHeader;
  switch ( HiveHeader )
  {
    case 2:
      v36 = 0;
      v32 = -1073741670;
LABEL_60:
      v15 = v32;
LABEL_63:
      SetFailureLocation(a4, 0, 6, v32, v36);
      v11 = v38;
      goto LABEL_26;
    case 7:
      v15 = -1073741491;
      v36 = 8;
LABEL_62:
      v32 = v15;
      goto LABEL_63;
    case 0:
      v15 = -1073741476;
      v36 = 16;
      goto LABEL_62;
  }
  if ( (unsigned int)(HiveHeader - 4) > 1 )
  {
    v11 = v38;
    goto LABEL_7;
  }
  if ( !*(_DWORD *)(BugCheckParameter2 + 168) )
  {
    v32 = -1073741492;
    v36 = 32;
    goto LABEL_60;
  }
  v11 = v38;
  if ( HiveHeader == 5 )
  {
    v33 = *((_DWORD *)v38 + 2);
  }
  else
  {
    if ( HiveHeader != 4 )
    {
      goto LABEL_7;
    }
    v33 = 0;
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 168) == 1 )
  {
    v46[0] = (PPRIVILEGE_SET)BugCheckParameter2;
    *((_QWORD *)&v42 + 1) = HvpRecoverDataReadRoutine;
    v27 = 1;
    DWORD1(v47) = 1;
    *(_QWORD *)&v43 = v46;
    LODWORD(v42) = 1;
  }
  else
  {
    v27 = 2;
    v28 = (_DWORD *)&v47 + 1;
    v29 = 4;
    do
    {
      *(_QWORD *)(v28 - 5) = BugCheckParameter2;
      *v28 = v29++;
      v28 += 6;
      --v9;
    }
    while ( v9 );
    LODWORD(v42) = 4;
    *((_QWORD *)&v42 + 1) = HvpRecoverDataReadRoutine;
    *(_QWORD *)&v44 = HvpRecoverDataReadRoutine;
    *((_QWORD *)&v44 + 1) = (char *)&v47 + 8;
    *(_QWORD *)&v43 = v46;
    DWORD2(v43) = 5;
  }
  if ( v10 == 4 )
  {
    LOBYTE(v9) = 1;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(BugCheckParameter2 + 24))(4096LL, v9, 875777347LL);
    if ( !v5 )
    {
      v34 = -1073741670;
      v37 = 48;
LABEL_89:
      v15 = v34;
      goto LABEL_90;
    }
    v30 = 1;
  }
  else
  {
    v30 = 0;
  }
  inited = HvAnalyzeLogFiles(&v40, v33, v30, (unsigned int *)&v42, v27, (__int64)v49, v5);
  v15 = inited;
  if ( inited < 0 )
  {
    v37 = 56;
LABEL_71:
    v34 = inited;
LABEL_90:
    SetFailureLocation(a4, 0, 6, v34, v37);
    goto LABEL_26;
  }
  if ( v10 == 4 )
  {
    *(_WORD *)(BugCheckParameter2 + 208) |= 0x40u;
    v11 = (char *)v5;
    v5 = 0LL;
  }
  if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x200000000000LL) )
  {
    v51 = &v38;
    v52 = v31;
    v53 = &v40;
    LODWORD(v38) = v10;
    v40 = 0x1000000LL;
    v54 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C04390, (unsigned __int8 *)byte_140037B19, 0LL, 0LL, v31, v50);
  }
  v6 = 0;
LABEL_7:
  v12 = v11;
  *(_QWORD *)(BugCheckParameter2 + 64) = v11;
  v11 = 0LL;
  *(_DWORD *)(BugCheckParameter2 + 220) = *((_DWORD *)v12 + 6) - 4096 + (*((_DWORD *)v12 + 5) << 12);
  inited = CmpInitializeActualFileSizes(BugCheckParameter2, &v39);
  v15 = inited;
  if ( inited < 0 )
  {
    v37 = 128;
    goto LABEL_71;
  }
  v16 = v39;
  if ( v39 < *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) + 4096
    && (v41 & 0x20000) == 0
    && (BYTE2(NlsMbOemCodePageTag) || (CmpBootType & 6) != 0) )
  {
    if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x200000000000LL) )
    {
      LODWORD(v38) = v35;
      v51 = &v38;
      v52 = 4LL;
      v53 = (__int64 *)&v39;
      v39 = v16;
      v55 = &v40;
      v54 = 4LL;
      v40 = 0x1000000LL;
      v56 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C04390, (unsigned __int8 *)word_140037B6A, 0LL, 0LL, 5u, v50);
    }
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) = (v16 - 4096) & 0xFFFFF000;
  }
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) - 1) > 0x7FFFDFFF )
  {
    v34 = -1073741492;
    v37 = 112;
    goto LABEL_89;
  }
  inited = HvpInitMap(BugCheckParameter2, v14);
  v15 = inited;
  if ( inited < 0 )
  {
    v37 = 132;
    goto LABEL_71;
  }
  v17 = *(unsigned int *)(BugCheckParameter2 + 160);
  v18 = *(_QWORD *)(BugCheckParameter2 + 64);
  if ( (v17 & 0x20000) != 0 )
  {
    v19 = *(_DWORD *)(v18 + 40);
    v20 = ((unsigned int)v17 >> 22) & 2 | 1;
    if ( (v17 & 0x8001) == 0 )
    {
      v20 = ((unsigned int)v17 >> 22) & 2;
    }
    v21 = HvpViewMapStart(BugCheckParameter2 + 224, *(void **)(BugCheckParameter2 + 1544), v19, v45, v20);
    v15 = v21;
    if ( v21 < 0 )
    {
      SetFailureLocation(a4, 0, 6, v21, 136);
      goto LABEL_26;
    }
    inited = HvpMapHiveImageFromViewMap(BugCheckParameter2, 0, *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL));
    v15 = inited;
    if ( inited < 0 )
    {
      v37 = 140;
      goto LABEL_71;
    }
  }
  else
  {
    inited = HvpMapHiveImageFromFile(BugCheckParameter2, v17, v18, *(_DWORD *)(v18 + 40));
    v15 = inited;
    if ( inited < 0 )
    {
      v37 = 144;
      goto LABEL_71;
    }
  }
  CmpTraceHiveMountBaseFileMounted(
    *(void **)(BugCheckParameter2 + 1544),
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL));
  if ( v49[15] )
  {
    inited = HvpPerformLogFileRecovery(BugCheckParameter2, (__int64)&v42, v22, v49, a4);
    v15 = inited;
    if ( inited < 0 )
    {
      v37 = 160;
      goto LABEL_71;
    }
    v6 = 1;
  }
  else
  {
    v23 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4LL);
    *(_DWORD *)(BugCheckParameter2 + 172) = v23;
    *(_DWORD *)(BugCheckParameter2 + 184) = v23;
    *(_DWORD *)(BugCheckParameter2 + 176) = v23;
    *(_BYTE *)(BugCheckParameter2 + 194) = 1;
  }
  inited = HvpAdjustHiveFreeDisplay(BugCheckParameter2, *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL), 0);
  v15 = inited;
  if ( inited < 0 )
  {
    v37 = 176;
    goto LABEL_71;
  }
  inited = HvpRemapAndEnlistHiveBins(BugCheckParameter2, v41, a4);
  v15 = inited;
  if ( inited == 1073741833 )
  {
    v6 = 1;
    goto LABEL_21;
  }
  if ( inited < 0 )
  {
    v37 = 192;
    goto LABEL_71;
  }
LABEL_21:
  v24 = *(_DWORD *)(BugCheckParameter2 + 160);
  if ( (v24 & 0x20000) == 0 )
  {
    *(_DWORD *)(BugCheckParameter2 + 160) = v24 | 0x10000;
  }
  *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4092LL) = 0;
  if ( v10 == 4 || v6 )
  {
    v15 = 1073741833;
  }
  else
  {
    v15 = 0;
  }
LABEL_26:
  if ( v46[1] )
  {
    CmSiFreeMemory(v46[1]);
  }
  if ( Privileges[0] )
  {
    CmSiFreeMemory(Privileges[0]);
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(BugCheckParameter2 + 32))(v5, *(unsigned int *)(BugCheckParameter2 + 132));
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(char *, _QWORD))(BugCheckParameter2 + 32))(v11, *(unsigned int *)(BugCheckParameter2 + 132));
  }
  return v15;
}
