/*
 * XREFs of NtfsCaseSensitiveInfoAccessCheck @ 0x1C0250D04
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x1C021C6F4 (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpiw_EtwWriteTransfer @ 0x1C0050924 (McTemplateU0ppwwpiw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0050A48 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     TxfAccessCheck @ 0x1C00DE810 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsCaseSensitiveInfoAccessCheck(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  KPROCESSOR_MODE v7; // bl
  __int64 v8; // rbx
  unsigned int v9; // eax
  int v10; // ecx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  bool v12; // sf
  __int64 v13; // rbx
  unsigned int v14; // eax
  char v16; // [rsp+80h] [rbp-68h]
  int v17[3]; // [rsp+84h] [rbp-64h] BYREF
  _DWORD v18[4]; // [rsp+90h] [rbp-58h] BYREF
  __int128 v19; // [rsp+A0h] [rbp-48h]
  __int128 v20; // [rsp+B0h] [rbp-38h]
  __int128 v21; // [rsp+C0h] [rbp-28h]
  __int128 v22; // [rsp+D0h] [rbp-18h]

  v16 = 0;
  v18[0] = 0;
  v17[0] = -1073741790;
  v7 = NtfsEffectiveMode(a2);
  if ( v7 && (*(_WORD *)(a4 + 104) & 0x100) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v8 = *(_QWORD *)(a3[12] + 248LL);
      v9 = *(unsigned __int16 *)(v8 + 6);
      if ( v9 > 0x40 || (v9 & 1) != 0 )
        v9 = 0;
      v17[1] = v9;
      *(_QWORD *)&v19 = (unsigned __int16)v9;
      *((_QWORD *)&v19 + 1) = v8 + 32;
      v21 = v19;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*(unsigned __int16 *)(a4 + 16) >> 1, &secursup_c2202, KeGetCurrentThread());
    }
    v10 = v17[0];
    if ( NtfsStatusDebugFlags && (unsigned int)(v17[0] - 298) > 1 && (unsigned int)(v17[0] + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v17[0], 0x1F08A9u);
LABEL_42:
      v10 = v17[0];
      goto LABEL_43;
    }
    goto LABEL_43;
  }
  if ( !a3[26] )
    NtfsLoadSecurityDescriptor(a1, (__int64)a3);
  SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
  v16 = 1;
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  if ( (unsigned __int8)TxfAccessCheck(
                          a1,
                          0LL,
                          a3,
                          *(_QWORD *)(a1 + 200),
                          1u,
                          0,
                          0x46u,
                          0,
                          0LL,
                          (unsigned __int64)FileObjectGenericMapping,
                          v7,
                          (__int64)v18,
                          0LL,
                          v17,
                          0LL) )
  {
    v10 = v17[0];
    if ( v17[0] < 0 )
    {
      v10 = 0;
      v17[0] = 0;
    }
    goto LABEL_43;
  }
  v10 = v17[0];
  if ( NtfsStatusDebugFlags && v17[0] != 294 )
  {
    v12 = v17[0] < 0;
    if ( !v17[0] )
      goto LABEL_31;
    if ( (unsigned int)(v17[0] - 298) > 1
      && v17[0] < 0xFFFFFFED
      && v17[0] != -1073741608
      && v17[0] != -1073741802
      && v17[0] != -1073741807
      && (unsigned int)(v17[0] + 2147483643) > 1
      && v17[0] != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v17[0], 0x1F08DDu);
      v10 = v17[0];
    }
  }
  v12 = v10 < 0;
LABEL_31:
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1F08E3u);
    v10 = -1073741790;
    v17[0] = -1073741790;
  }
  if ( v10 == -1073741790
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    v13 = *(_QWORD *)(a3[12] + 248LL);
    v14 = *(unsigned __int16 *)(v13 + 6);
    if ( v14 > 0x40 || (v14 & 1) != 0 )
      v14 = 0;
    v17[2] = v14;
    *(_QWORD *)&v20 = (unsigned __int16)v14;
    *((_QWORD *)&v20 + 1) = v13 + 32;
    v22 = v20;
    McTemplateU0ppwwpiw_EtwWriteTransfer(*(unsigned __int16 *)(a4 + 16) >> 1, &secursup_c2280, KeGetCurrentThread());
    goto LABEL_42;
  }
LABEL_43:
  if ( v16 )
  {
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
    return (unsigned int)v17[0];
  }
  return (unsigned int)v10;
}
