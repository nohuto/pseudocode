/*
 * XREFs of McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C004C59C
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C00E2448 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C00E518C (NtfsCheckFileForDelete.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsOpenSubdirectory @ 0x1C00EF484 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C010AE60 (TxfCheckForLockConflict.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtfsQueryLinksInfo @ 0x1C0169C08 (NtfsQueryLinksInfo.c)
 *     NtfsDefragFile @ 0x1C021AFBC (NtfsDefragFile.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppwwpid_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-91h] BYREF
  va_list v4; // [rsp+40h] [rbp-81h]
  __int64 v5; // [rsp+48h] [rbp-79h]
  va_list v6; // [rsp+50h] [rbp-71h]
  __int64 v7; // [rsp+58h] [rbp-69h]
  _DWORD *v8; // [rsp+60h] [rbp-61h]
  __int64 v9; // [rsp+68h] [rbp-59h]
  __int64 v10; // [rsp+70h] [rbp-51h]
  _DWORD v11[2]; // [rsp+78h] [rbp-49h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp-41h]
  __int64 v13; // [rsp+88h] [rbp-39h]
  __int64 v14; // [rsp+90h] [rbp-31h]
  _DWORD v15[2]; // [rsp+98h] [rbp-29h] BYREF
  va_list v16; // [rsp+A0h] [rbp-21h]
  __int64 v17; // [rsp+A8h] [rbp-19h]
  va_list v18; // [rsp+B0h] [rbp-11h]
  __int64 v19; // [rsp+B8h] [rbp-9h]
  va_list v20; // [rsp+C0h] [rbp-1h]
  __int64 v21; // [rsp+C8h] [rbp+7h]
  __int64 v22; // [rsp+100h] [rbp+3Fh] BYREF
  va_list va; // [rsp+100h] [rbp+3Fh]
  __int64 v24; // [rsp+108h] [rbp+47h] BYREF
  va_list va1; // [rsp+108h] [rbp+47h]
  __int64 v26; // [rsp+110h] [rbp+4Fh]
  __int64 v27; // [rsp+118h] [rbp+57h]
  __int64 v28; // [rsp+120h] [rbp+5Fh]
  __int64 v29; // [rsp+128h] [rbp+67h]
  __int64 v30; // [rsp+130h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+130h] [rbp+6Fh]
  __int64 v32; // [rsp+138h] [rbp+77h] BYREF
  va_list va3; // [rsp+138h] [rbp+77h]
  va_list va4; // [rsp+140h] [rbp+7Fh] BYREF

  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  v26 = va_arg(va2, _QWORD);
  v27 = va_arg(va2, _QWORD);
  v28 = va_arg(va2, _QWORD);
  v29 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v30 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v32 = va_arg(va4, _QWORD);
  v5 = 8LL;
  v11[1] = 0;
  va_copy(v4, va);
  v15[1] = 0;
  va_copy(v6, va1);
  v7 = 8LL;
  v8 = v11;
  v10 = v27;
  v9 = 2LL;
  v11[0] = (unsigned __int16)(2 * v26);
  v12 = v15;
  v14 = v29;
  v13 = 2LL;
  v15[0] = (unsigned __int16)(2 * v28);
  va_copy(v16, va2);
  va_copy(v18, va3);
  va_copy(v20, va4);
  v17 = 8LL;
  v19 = 8LL;
  v21 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v3);
}
