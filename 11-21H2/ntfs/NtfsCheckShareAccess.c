/*
 * XREFs of NtfsCheckShareAccess @ 0x1C014D0A4
 * Callers:
 *     NtfsOpenAttributeCheck @ 0x1C00D7B00 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C00DA820 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 *     NtfsCheckFileForDelete @ 0x1C00FF3A4 (NtfsCheckFileForDelete.c)
 *     NtfsReCheckShareAccess @ 0x1C01551F0 (NtfsReCheckShareAccess.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer @ 0x1C0049C0C (McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidwwddddddddddddd_EtwWriteTransfer @ 0x1C004A098 (McTemplateU0ppwwpidwwddddddddddddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwdddddd_EtwWriteTransfer @ 0x1C004A8B0 (McTemplateU0ppwwpiwdddddd_EtwWriteTransfer.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00D38C8 (NtfsSyncLinkShareAccessInternal.c)
 */

__int64 __fastcall NtfsCheckShareAccess(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned int v9; // r12d
  unsigned int v10; // r13d
  __int64 v11; // r8
  int v12; // eax
  bool v13; // zf
  int v14; // r14d
  unsigned int v15; // ebp
  __int64 v16; // rsi
  __int64 v17; // rdi
  __int64 v18; // rbx
  unsigned __int16 v19; // r8
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rbx
  unsigned __int16 v24; // ax
  __int64 v25; // r11
  __int64 v26; // rdi
  unsigned __int16 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v31; // [rsp+20h] [rbp-F8h]
  unsigned int v32; // [rsp+50h] [rbp-C8h]
  _DWORD *v33; // [rsp+E0h] [rbp-38h]
  _DWORD *v34; // [rsp+148h] [rbp+30h]

  v33 = 0LL;
  v9 = a2;
  v10 = a1;
  v11 = 0LL;
  if ( (a4 & 3) != 0 && (a4 & 1) != 0 )
  {
    if ( !a6 )
    {
      if ( !a5 )
      {
        v13 = (a4 & 8) == 0;
LABEL_18:
        if ( !v13 )
          goto LABEL_19;
LABEL_9:
        v14 = a7;
        goto LABEL_10;
      }
      if ( !*(_WORD *)(a5 + 256) )
      {
        v12 = *(_DWORD *)(a5 + 248);
        if ( v12 == 128 )
          goto LABEL_19;
        if ( !v12 )
        {
          v13 = (*(_DWORD *)(a5 + 192) & 0x10) == 0;
          goto LABEL_18;
        }
      }
      if ( *(_DWORD *)(a5 + 248) != 160 )
        goto LABEL_9;
LABEL_19:
      v10 = a1 & 0xFFFEFFFF;
      v9 = a2 | 4;
      goto LABEL_9;
    }
  }
  else if ( !a6 )
  {
    goto LABEL_9;
  }
  v11 = a6 + 36;
  v33 = (_DWORD *)(a6 + 36);
  if ( a5 )
  {
    if ( *(_WORD *)(a5 + 256) )
      goto LABEL_27;
    v21 = *(_DWORD *)(a5 + 248);
    if ( v21 == 128 )
      goto LABEL_9;
    if ( v21 )
    {
LABEL_27:
      if ( *(_DWORD *)(a5 + 248) == 160 )
        goto LABEL_9;
    }
    else if ( (*(_DWORD *)(a5 + 192) & 0x10) != 0 )
    {
      goto LABEL_9;
    }
  }
  else if ( (a4 & 8) != 0 )
  {
    goto LABEL_9;
  }
  v9 = a2;
  v14 = a7 | 0x80;
  v10 = a1;
  if ( (a4 & 4) == 0 )
    v14 = a7 | 0xC0;
LABEL_10:
  v15 = IoCheckLinkShareAccess(v10, v9, a3, (a5 + 220) & -(__int64)(a5 != 0), v11, v14);
  if ( v15 == -1073741757 )
  {
    if ( a5 )
    {
      if ( a6 )
      {
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
        {
          v25 = *(_QWORD *)(a5 + 184);
          v26 = *(_QWORD *)(v25 + 248);
          v27 = *(_WORD *)(v26 + 6);
          if ( v27 > 0x40u || (v27 & 1) != 0 )
            v27 = 0;
          v28 = *(_QWORD *)(a6 + 192);
          v29 = *(unsigned __int8 *)(v28 + 64) >> 1;
          v34 = (_DWORD *)((a5 + 220) & -(__int64)(a5 != 0));
          McTemplateU0ppwwpidwwddddddddddddd_EtwWriteTransfer(
            v29,
            *(unsigned __int16 *)(a5 + 256) >> 1,
            (__int64)KeGetCurrentThread(),
            v25,
            *(_WORD *)(v25 + 7936) >> 1,
            *(_QWORD *)(v25 + 7944),
            v27 >> 1,
            v26 + 32,
            *(_QWORD *)(a5 + 176),
            *(_QWORD *)(*(_QWORD *)(a5 + 176) + 8LL),
            *(_DWORD *)(a5 + 248),
            *(_WORD *)(a5 + 256) >> 1,
            *(_QWORD *)(a5 + 264),
            v29,
            v28 + 66,
            v10,
            v9,
            v14,
            *v34,
            v34[1],
            v34[2],
            v34[3],
            v34[4],
            v34[5],
            v34[6],
            *v33,
            v33[1],
            v33[2]);
        }
      }
      else if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
      {
        v22 = *(_QWORD *)(a5 + 184);
        v23 = *(_QWORD *)(v22 + 248);
        v24 = *(_WORD *)(v23 + 6);
        if ( v24 > 0x40u || (v24 & 1) != 0 )
          v24 = 0;
        McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer(
          *(unsigned __int16 *)(a5 + 256) >> 1,
          v24 >> 1,
          (__int64)KeGetCurrentThread(),
          v22,
          *(_WORD *)(v22 + 7936) >> 1,
          *(_QWORD *)(v22 + 7944),
          v24 >> 1,
          v23 + 32,
          *(_QWORD *)(a5 + 176),
          *(_QWORD *)(*(_QWORD *)(a5 + 176) + 8LL),
          *(_DWORD *)(a5 + 248),
          *(_WORD *)(a5 + 256) >> 1,
          *(_QWORD *)(a5 + 264),
          v10,
          v9,
          v14,
          *(_DWORD *)((a5 + 220) & -(__int64)(a5 != 0)),
          *(_DWORD *)(((a5 + 220) & -(__int64)(a5 != 0)) + 4),
          *(_DWORD *)(((a5 + 220) & -(__int64)(a5 != 0)) + 8),
          *(_DWORD *)(((a5 + 220) & -(__int64)(a5 != 0)) + 0xC),
          *(_DWORD *)(((a5 + 220) & -(__int64)(a5 != 0)) + 0x10),
          *(_DWORD *)(((a5 + 220) & -(__int64)(a5 != 0)) + 0x14),
          *(_DWORD *)(((a5 + 220) & -(__int64)(a5 != 0)) + 0x18));
      }
    }
    else if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
    {
      v16 = *(_QWORD *)(a6 + 48);
      v17 = *(_QWORD *)(v16 + 96);
      v18 = *(_QWORD *)(v17 + 248);
      v19 = *(_WORD *)(v18 + 6);
      if ( v19 > 0x40u || (v19 & 1) != 0 )
        v19 = 0;
      v20 = *(_QWORD *)(a6 + 192);
      v32 = *(unsigned __int8 *)(v20 + 64) >> 1;
      LODWORD(v31) = *(unsigned __int16 *)(v17 + 7936) >> 1;
      McTemplateU0ppwwpiwdddddd_EtwWriteTransfer(
        v32,
        v20 + 66,
        KeGetCurrentThread(),
        v17,
        v31,
        *(_QWORD *)(v17 + 7944),
        v19 >> 1,
        v18 + 32,
        v16,
        *(_QWORD *)(v16 + 8),
        v32,
        v20 + 66,
        v10,
        v9,
        v14,
        *v33,
        v33[1],
        v33[2]);
    }
  }
  if ( v33 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) - 1) <= 1u && (v14 & 1) != 0 )
    NtfsSyncLinkShareAccessInternal(a6, *(_QWORD *)(a6 + 48), 0);
  if ( NtfsStatusDebugFlags
    && v15
    && v15 != 294
    && v15 - 298 > 1
    && v15 < 0xFFFFFFED
    && v15 != -1073741802
    && v15 + 2147483643 > 1
    && v15 != -1073741807
    && v15 != 259
    && v15 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v15, 0xA6789u);
  }
  return v15;
}
