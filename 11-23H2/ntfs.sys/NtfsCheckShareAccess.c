/*
 * XREFs of NtfsCheckShareAccess
 * Callers:
 *     NtfsCheckExistingFile
 *     NtfsCheckFileForDelete
 *     NtfsFsdCreate
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsReCheckShareAccess
 * Callees:
 *     McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer
 *     McTemplateU0ppwwpidwwddddddddddddd_EtwWriteTransfer
 *     McTemplateU0ppwwpiwdddddd_EtwWriteTransfer
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSyncLinkShareAccessInternal
 */

__int64 __fastcall NtfsCheckShareAccess(
        ACCESS_MASK DesiredAccess,
        ULONG DesiredShareAccess,
        PFILE_OBJECT FileObject,
        char a4,
        __int64 a5,
        __int64 a6,
        ULONG a7)
{
  ULONG v10; // r12d
  ACCESS_MASK v11; // r13d
  _LINK_SHARE_ACCESS *v12; // r8
  int v13; // eax
  ULONG IoShareAccessFlags; // r14d
  unsigned __int32 v15; // ebp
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
  PLINK_SHARE_ACCESS LinkShareAccess; // [rsp+20h] [rbp-F8h]
  unsigned int v32; // [rsp+50h] [rbp-C8h]
  _DWORD *v33; // [rsp+140h] [rbp+28h]
  _DWORD *v34; // [rsp+148h] [rbp+30h]

  v33 = 0LL;
  v10 = DesiredShareAccess;
  v11 = DesiredAccess;
  v12 = 0LL;
  if ( (a4 & 3) != 0 && (a4 & 1) != 0 )
  {
    if ( !a6 )
    {
      if ( a5 )
      {
        if ( *(_WORD *)(a5 + 256)
          || (v13 = *(_DWORD *)(a5 + 248), v13 != 128) && (v13 || (*(_DWORD *)(a5 + 192) & 0x10) == 0) )
        {
          if ( *(_DWORD *)(a5 + 248) != 160 )
          {
            goto LABEL_9;
          }
        }
      }
      else if ( (a4 & 8) == 0 )
      {
LABEL_9:
        IoShareAccessFlags = a7;
        goto LABEL_10;
      }
      v11 = DesiredAccess & 0xFFFEFFFF;
      v10 = DesiredShareAccess | 4;
      goto LABEL_9;
    }
  }
  else if ( !a6 )
  {
    goto LABEL_9;
  }
  v12 = (_LINK_SHARE_ACCESS *)(a6 + 36);
  v33 = (_DWORD *)(a6 + 36);
  if ( a5 )
  {
    if ( !*(_WORD *)(a5 + 256) )
    {
      v21 = *(_DWORD *)(a5 + 248);
      if ( v21 == 128 || !v21 && (*(_DWORD *)(a5 + 192) & 0x10) != 0 )
      {
        goto LABEL_9;
      }
    }
    if ( *(_DWORD *)(a5 + 248) == 160 )
    {
      goto LABEL_9;
    }
  }
  else if ( (a4 & 8) != 0 )
  {
    goto LABEL_9;
  }
  v10 = DesiredShareAccess;
  IoShareAccessFlags = a7 | 0x80;
  v11 = DesiredAccess;
  if ( (a4 & 4) == 0 )
  {
    IoShareAccessFlags = a7 | 0xC0;
  }
LABEL_10:
  v15 = IoCheckLinkShareAccess(
          v11,
          v10,
          FileObject,
          (PSHARE_ACCESS)((a5 + 220) & -(__int64)(a5 != 0)),
          v12,
          IoShareAccessFlags);
  if ( v15 == -1073741757 )
  {
    if ( a5 )
    {
      if ( a6 )
      {
        if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
        {
          v25 = *(_QWORD *)(a5 + 184);
          v26 = *(_QWORD *)(v25 + 248);
          v27 = *(_WORD *)(v26 + 6);
          if ( v27 > 0x40u || (v27 & 1) != 0 )
          {
            v27 = 0;
          }
          v28 = *(_QWORD *)(a6 + 192);
          v29 = *(unsigned __int8 *)(v28 + 64) >> 1;
          v34 = (_DWORD *)((a5 + 220) & -(__int64)(a5 != 0));
          McTemplateU0ppwwpidwwddddddddddddd_EtwWriteTransfer(
            v29,
            *(unsigned __int16 *)(a5 + 256) >> 1,
            (__int64)KeGetCurrentThread(),
            v25,
            *(_WORD *)(v25 + 7952) >> 1,
            *(_QWORD *)(v25 + 7960),
            v27 >> 1,
            v26 + 32,
            *(_QWORD *)(a5 + 176),
            *(_QWORD *)(*(_QWORD *)(a5 + 176) + 8LL),
            *(_DWORD *)(a5 + 248),
            *(_WORD *)(a5 + 256) >> 1,
            *(_QWORD *)(a5 + 264),
            v29,
            v28 + 66,
            v11,
            v10,
            IoShareAccessFlags,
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
      else if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
      {
        v22 = *(_QWORD *)(a5 + 184);
        v23 = *(_QWORD *)(v22 + 248);
        v24 = *(_WORD *)(v23 + 6);
        if ( v24 > 0x40u || (v24 & 1) != 0 )
        {
          v24 = 0;
        }
        McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer(
          *(unsigned __int16 *)(a5 + 256) >> 1,
          v24 >> 1,
          (__int64)KeGetCurrentThread(),
          v22,
          *(_WORD *)(v22 + 7952) >> 1,
          *(_QWORD *)(v22 + 7960),
          v24 >> 1,
          v23 + 32,
          *(_QWORD *)(a5 + 176),
          *(_QWORD *)(*(_QWORD *)(a5 + 176) + 8LL),
          *(_DWORD *)(a5 + 248),
          *(_WORD *)(a5 + 256) >> 1,
          *(_QWORD *)(a5 + 264),
          v11,
          v10,
          IoShareAccessFlags,
          *(_DWORD *)((a5 + 220) & -(__int64)(a5 != 0)),
          *(_DWORD *)(((a5 + 220) & -(__int64)(a5 != 0)) + 4),
          *(_DWORD *)(((a5 + 220) & -(__int64)(a5 != 0)) + 8),
          *(_DWORD *)(((a5 + 220) & -(__int64)(a5 != 0)) + 0xC),
          *(_DWORD *)(((a5 + 220) & -(__int64)(a5 != 0)) + 0x10),
          *(_DWORD *)(((a5 + 220) & -(__int64)(a5 != 0)) + 0x14),
          *(_DWORD *)(((a5 + 220) & -(__int64)(a5 != 0)) + 0x18));
      }
    }
    else if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
    {
      v16 = *(_QWORD *)(a6 + 48);
      v17 = *(_QWORD *)(v16 + 96);
      v18 = *(_QWORD *)(v17 + 248);
      v19 = *(_WORD *)(v18 + 6);
      if ( v19 > 0x40u || (v19 & 1) != 0 )
      {
        v19 = 0;
      }
      v20 = *(_QWORD *)(a6 + 192);
      v32 = *(unsigned __int8 *)(v20 + 64) >> 1;
      LODWORD(LinkShareAccess) = *(unsigned __int16 *)(v17 + 7952) >> 1;
      McTemplateU0ppwwpiwdddddd_EtwWriteTransfer(
        v32,
        v20 + 66,
        KeGetCurrentThread(),
        v17,
        LinkShareAccess,
        *(_QWORD *)(v17 + 7960),
        v19 >> 1,
        v18 + 32,
        v16,
        *(_QWORD *)(v16 + 8),
        v32,
        v20 + 66,
        v11,
        v10,
        IoShareAccessFlags,
        *v33,
        v33[1],
        v33[2]);
    }
  }
  if ( v33
    && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) - 1) <= 1u
    && (IoShareAccessFlags & 1) != 0 )
  {
    NtfsSyncLinkShareAccessInternal(a6, *(_QWORD *)(a6 + 48), 0);
  }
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
    NtfsStatusTraceAndDebugInternal(0LL, v15, 0xA66F4u);
  }
  return v15;
}
