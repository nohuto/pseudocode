/*
 * XREFs of NtfsCaseSensitiveInfoAccessCheck @ 0x1C0258AA8
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x1C0225CE4 (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpiw_EtwWriteTransfer @ 0x1C005342C (McTemplateU0ppwwpiw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0053550 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     TxfAccessCheck @ 0x1C010D360 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146F04 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsCaseSensitiveInfoAccessCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  KPROCESSOR_MODE v7; // si
  __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned __int16 v10; // cx
  int v11; // ecx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  bool v13; // sf
  __int64 v14; // rdx
  unsigned int v15; // eax
  unsigned __int16 v16; // cx
  char v18; // [rsp+80h] [rbp-68h]
  signed int v19; // [rsp+84h] [rbp-64h] BYREF
  int v20; // [rsp+88h] [rbp-60h]
  int v21; // [rsp+8Ch] [rbp-5Ch]
  _DWORD v22[4]; // [rsp+90h] [rbp-58h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-48h]
  __int128 v24; // [rsp+B0h] [rbp-38h]
  __int128 v25; // [rsp+C0h] [rbp-28h]
  __int128 v26; // [rsp+D0h] [rbp-18h]

  v18 = 0;
  v22[0] = 0;
  v19 = -1073741790;
  v7 = NtfsEffectiveMode(a2);
  if ( v7 && (*(_WORD *)(a4 + 104) & 0x100) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL);
      v9 = *(unsigned __int16 *)(v8 + 6);
      if ( v9 > 0x40 || (v9 & 1) != 0 )
      {
        v10 = 0;
        v20 = 0;
      }
      else
      {
        v10 = *(_WORD *)(v8 + 6);
        v20 = v10;
      }
      *(_QWORD *)&v23 = v10;
      *((_QWORD *)&v23 + 1) = v8 + 32;
      v25 = v23;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*(unsigned __int16 *)(a4 + 16) >> 1, &secursup_c2129, KeGetCurrentThread());
    }
    v11 = v19;
    if ( NtfsStatusDebugFlags && (unsigned int)(v19 - 298) > 1 && (unsigned int)(v19 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v19, 0x1F0860u);
LABEL_44:
      v11 = v19;
      goto LABEL_45;
    }
    goto LABEL_45;
  }
  if ( !*(_QWORD *)(a3 + 208) )
    NtfsLoadSecurityDescriptor(a1, a3);
  SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
  v18 = 1;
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
                          (__int64)v22,
                          0LL,
                          (__int64)&v19,
                          0LL) )
  {
    v11 = v19;
    if ( v19 < 0 )
    {
      v11 = 0;
      v19 = 0;
    }
    goto LABEL_45;
  }
  v11 = v19;
  if ( NtfsStatusDebugFlags )
  {
    v13 = v19 < 0;
    if ( !v19 )
      goto LABEL_32;
    if ( v19 != 294
      && (unsigned int)(v19 - 298) > 1
      && (unsigned int)v19 < 0xFFFFFFED
      && v19 != -1073741802
      && (unsigned int)(v19 + 2147483643) > 1
      && v19 != -1073741807
      && v19 != 259
      && v19 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v19, 0x1F0894u);
      v11 = v19;
    }
  }
  v13 = v11 < 0;
LABEL_32:
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1F089Au);
    v11 = -1073741790;
    v19 = -1073741790;
  }
  if ( v11 == -1073741790
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL);
    v15 = *(unsigned __int16 *)(v14 + 6);
    if ( v15 > 0x40 || (v15 & 1) != 0 )
    {
      v16 = 0;
      v21 = 0;
    }
    else
    {
      v16 = *(_WORD *)(v14 + 6);
      v21 = v16;
    }
    *(_QWORD *)&v24 = v16;
    *((_QWORD *)&v24 + 1) = v14 + 32;
    v26 = v24;
    McTemplateU0ppwwpiw_EtwWriteTransfer(*(unsigned __int16 *)(a4 + 16) >> 1, &secursup_c2207, KeGetCurrentThread());
    goto LABEL_44;
  }
LABEL_45:
  if ( v18 )
  {
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
    return (unsigned int)v19;
  }
  return (unsigned int)v11;
}
