/*
 * XREFs of MiLogHotPatchOperationStatus
 * Callers:
 *     MiActOnPatchInAllSessions
 *     MiApplyDriverHotPatch
 *     MiApplyHotPatchToDriver
 *     MiApplyImageHotPatchRequest
 *     MiApplySingleSessionPatch
 *     MiInjectThreadForHotPatch
 *     MiLoadHotPatch
 *     MiUnloadHotPatch
 *     MmRegisterHotPatches
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     MiFillLogProcessInfo
 *     PsGetProcessId
 *     RtlInitUnicodeString
 */

void __fastcall MiLogHotPatchOperationStatus(
        unsigned int a1,
        unsigned int a2,
        UNICODE_STRING *a3,
        unsigned int a4,
        int a5)
{
  UNICODE_STRING *p_DestinationString_8; // rdi
  _KPROCESS *v9; // r9
  __int64 v10; // r14
  struct _KPROCESS *v11; // r9
  __int64 v12; // r8
  ULONG v13; // r9d
  char *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r10
  int v17; // r11d
  unsigned int v18; // ecx
  _KPROCESS *Process; // r9
  __int64 v20; // r14
  struct _KPROCESS *v21; // r9
  __int64 v22; // r8
  int v23; // r11d
  int v24; // r9d
  __int64 v25; // r10
  int v26; // r11d
  bool v27; // zf
  int v28; // r9d
  __int64 *v29; // rax
  int v30; // [rsp+28h] [rbp-E0h]
  int v31; // [rsp+30h] [rbp-D8h]
  ULONG v32; // [rsp+38h] [rbp-D0h]
  int v33; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v34; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int ProcessId; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v36; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+70h] [rbp-98h] BYREF
  UNICODE_STRING *DestinationString; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+80h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v43[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned int *p_ProcessId; // [rsp+B8h] [rbp-50h]
  __int64 v45; // [rsp+C0h] [rbp-48h]
  unsigned int *v46; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-38h]
  unsigned int *v48; // [rsp+D8h] [rbp-30h]
  __int64 v49; // [rsp+E0h] [rbp-28h]
  __int64 *v50; // [rsp+E8h] [rbp-20h]
  __int64 v51; // [rsp+F0h] [rbp-18h]
  __int64 *Buffer; // [rsp+F8h] [rbp-10h]
  __int64 v53; // [rsp+100h] [rbp-8h] BYREF
  __int64 *p_DestinationString; // [rsp+108h] [rbp+0h]
  __int64 v55; // [rsp+110h] [rbp+8h]
  __int64 *v56; // [rsp+118h] [rbp+10h]
  _QWORD v57[3]; // [rsp+120h] [rbp+18h] BYREF

  p_DestinationString_8 = a3;
  v40 = 0LL;
  DestinationString_8 = 0LL;
  if ( !*(_QWORD *)&qword_140C699A8 )
  {
    return;
  }
  if ( !a3 )
  {
    RtlInitUnicodeString(&DestinationString_8, 0LL);
    p_DestinationString_8 = &DestinationString_8;
  }
  if ( a5 )
  {
    if ( a5 == 1 || a5 == 7 )
    {
      if ( **(_DWORD **)&qword_140C699A8 <= 5u || !tlgKeywordOn(*(__int64 *)&qword_140C699A8, 0x400000000020LL) )
      {
        return;
      }
      v27 = v28 == 7;
      v14 = (char *)&word_140039382;
    }
    else
    {
      if ( ((a5 - 2) & 0xFFFFFFFB) != 0 )
      {
        if ( a5 == 3 )
        {
          if ( **(_DWORD **)&qword_140C699A8 <= 5u || !tlgKeywordOn(*(__int64 *)&qword_140C699A8, 0x400000000020LL) )
          {
            return;
          }
          ProcessId = a4;
          p_ProcessId = &ProcessId;
          v14 = (char *)word_14003949A;
          v45 = 4LL;
          v46 = &v34;
          v48 = (unsigned int *)&v37;
          v50 = &v53;
          Buffer = (__int64 *)p_DestinationString_8->Buffer;
          LODWORD(v53) = p_DestinationString_8->Length;
          v34 = a1;
          v47 = 4LL;
          LODWORD(v37) = a2;
          v49 = 4LL;
          v51 = 2LL;
          HIDWORD(v53) = v17;
          v18 = *(_DWORD *)(KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25] + 8);
          p_DestinationString = (__int64 *)&v36;
          v40 = 2164260864LL;
          v56 = &v40;
          v32 = 9;
          v36 = v18;
          v55 = 4LL;
          v57[0] = 8LL;
        }
        else
        {
          if ( a5 == 4 )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            MiFillLogProcessInfo((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], &v36, &v40, (__int64)Process);
            v20 = *(_QWORD *)&qword_140C699A8;
            if ( **(_DWORD **)&qword_140C699A8 > 5u && tlgKeywordOn(*(__int64 *)&qword_140C699A8, 0x400000000020LL) )
            {
              ProcessId = (unsigned int)PsGetProcessId(v21);
              p_ProcessId = &ProcessId;
              v45 = 4LL;
              tlgCreate1Sz_char((__int64)&v46, (const CHAR *)v40);
              v34 = a4;
              v48 = &v34;
              v49 = 4LL;
              v50 = &v37;
              LODWORD(v37) = a1;
              Buffer = &v38;
              v51 = 4LL;
              p_DestinationString = (__int64 *)&DestinationString;
              v39 = 2164260864LL;
              v56 = &v39;
              LODWORD(v38) = a2;
              v53 = 4LL;
              DestinationString = p_DestinationString_8;
              v55 = 8LL;
              v57[0] = 8LL;
              tlgWriteEx_EtwWriteEx(v20, (unsigned __int8 *)&dword_140039514, v22, 1u, v30, v31, 9u, v43);
            }
            return;
          }
          if ( **(_DWORD **)&qword_140C699A8 <= 5u || !tlgKeywordOn(*(__int64 *)&qword_140C699A8, 0x400000000020LL) )
          {
            return;
          }
          LODWORD(v38) = a4;
          p_ProcessId = (unsigned int *)&v38;
          v14 = &byte_1400395A7;
          v45 = 4LL;
          v46 = &ProcessId;
          v48 = &v34;
          v50 = &v53;
          Buffer = (__int64 *)p_DestinationString_8->Buffer;
          LODWORD(v53) = p_DestinationString_8->Length;
          v39 = 2164260864LL;
          p_DestinationString = &v39;
          v32 = 8;
          ProcessId = a1;
          v47 = 4LL;
          v34 = a2;
          v49 = 4LL;
          v51 = 2LL;
          HIDWORD(v53) = v23;
          v55 = 8LL;
        }
        v13 = 1;
        v15 = v16;
LABEL_31:
        tlgWriteEx_EtwWriteEx(v15, (unsigned __int8 *)v14, v12, v13, v30, v31, v32, v43);
        return;
      }
      if ( **(_DWORD **)&qword_140C699A8 <= 5u || !tlgKeywordOn(*(__int64 *)&qword_140C699A8, 0x400000000020LL) )
      {
        return;
      }
      v27 = v24 == 6;
      v14 = byte_14003940B;
    }
    v34 = a2;
    p_ProcessId = (unsigned int *)&v38;
    v46 = &ProcessId;
    v47 = 4LL;
    ProcessId = a1;
    v45 = 4LL;
    LODWORD(v38) = a4;
    v48 = &v34;
    v15 = v25;
    v57[0] = 8LL;
    v50 = &v53;
    v13 = 1;
    v29 = (__int64 *)p_DestinationString_8->Buffer;
    LOBYTE(v33) = v27;
    Buffer = v29;
    LODWORD(v53) = p_DestinationString_8->Length;
    p_DestinationString = (__int64 *)&v33;
    v39 = 2164260864LL;
    v56 = &v39;
    v32 = 9;
    v55 = 1LL;
    HIDWORD(v53) = v26;
    v51 = 2LL;
    goto LABEL_30;
  }
  v9 = KeGetCurrentThread()->ApcState.Process;
  MiFillLogProcessInfo((__int64)&v9[1].ActiveProcessors.StaticBitmap[26], &v36, &v40, (__int64)v9);
  v10 = *(_QWORD *)&qword_140C699A8;
  if ( **(_DWORD **)&qword_140C699A8 > 5u && tlgKeywordOn(*(__int64 *)&qword_140C699A8, 0x400000000020LL) )
  {
    v36 = (unsigned int)PsGetProcessId(v11);
    v45 = 4LL;
    p_ProcessId = &v36;
    tlgCreate1Sz_char((__int64)&v46, (const CHAR *)v40);
    LODWORD(v37) = a4;
    v48 = (unsigned int *)&v37;
    v13 = v12 + 1;
    v34 = a1;
    v50 = (__int64 *)&v34;
    v14 = &byte_1400392F7;
    v51 = 4LL;
    Buffer = (__int64 *)&ProcessId;
    v15 = v10;
    ProcessId = a2;
    p_DestinationString = v57;
    v56 = (__int64 *)p_DestinationString_8->Buffer;
    LODWORD(v57[0]) = p_DestinationString_8->Length;
    v38 = 2164260864LL;
    v57[1] = &v38;
    v32 = 10;
    v53 = 4LL;
    v55 = 2LL;
    HIDWORD(v57[0]) = v12;
    v57[2] = 8LL;
LABEL_30:
    v49 = 4LL;
    goto LABEL_31;
  }
}
