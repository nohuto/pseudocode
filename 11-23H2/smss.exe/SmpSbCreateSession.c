/*
 * XREFs of SmpSbCreateSession
 * Callers:
 *     SmpExecPgm
 *     SmpLoadSubSystem
 * Callees:
 *     SmpDereferenceKnownSubSys
 *     SmpSearchKnownSubSysDatabase
 *     SmpWaitForSingleSubSys
 */

NTSTATUS __fastcall SmpSbCreateSession(int a1, void *a2, _RTL_USER_PROCESS_INFORMATION *a3, __int64 a4, _OWORD *a5)
{
  ULONG SubSystemType; // eax
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  NTSTATUS v10; // edi
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  signed __int32 v17; // eax
  NTSTATUS result; // eax
  NTSTATUS v19; // ebx
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h]
  ULONG v22; // [rsp+50h] [rbp-B0h]
  _PORT_MESSAGE LpcReply; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+88h] [rbp-78h]
  NTSTATUS v25; // [rsp+8Ch] [rbp-74h]
  signed __int32 v26; // [rsp+90h] [rbp-70h]
  HANDLE TargetHandle[2]; // [rsp+98h] [rbp-68h] BYREF
  HANDLE SourceHandle[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v29; // [rsp+B8h] [rbp-48h]
  __int128 v30; // [rsp+C8h] [rbp-38h]
  __int128 v31; // [rsp+D8h] [rbp-28h]
  __int128 v32; // [rsp+E8h] [rbp-18h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  int v34; // [rsp+108h] [rbp+8h]
  __int128 v35; // [rsp+110h] [rbp+10h]
  HANDLE ThreadHandle; // [rsp+1B0h] [rbp+B0h] BYREF

  SubSystemType = a3->ImageInformation.SubSystemType;
  v20 = 1;
  v21 = 0LL;
  v22 = SubSystemType;
  v8 = SmpSearchKnownSubSysDatabase(a1, (__int64)&v20);
  v9 = v8;
  if ( v8 )
  {
    v10 = SmpWaitForSingleSubSys((__int64)v8);
    if ( v10 < 0 )
    {
      goto LABEL_11;
    }
    v11 = *(_OWORD *)&a3->Length;
    v34 = 0;
    v12 = *(_OWORD *)&a3->ThreadHandle;
    *(_OWORD *)TargetHandle = v11;
    v13 = *(_OWORD *)&a3->ClientId.UniqueThread;
    *(_OWORD *)SourceHandle = v12;
    v14 = *(_OWORD *)&a3->ImageInformation.ZeroBits;
    v29 = v13;
    v15 = *(_OWORD *)&a3->ImageInformation.CommittedStackSize;
    v30 = v14;
    v16 = *(_OWORD *)&a3->ImageInformation.MajorOperatingSystemVersion;
    v31 = v15;
    v33 = *(_QWORD *)&a3->ImageInformation.ImageFileSize;
    v32 = v16;
    v35 = a5 ? *a5 : 0LL;
    v10 = NtDuplicateObject(a2, a3->ProcessHandle, *((HANDLE *)v9 + 4), &TargetHandle[1], 0x1FFFFFu, 0, 0);
    if ( v10 < 0 )
    {
      goto LABEL_11;
    }
    v10 = NtDuplicateObject(a2, a3->ThreadHandle, *((HANDLE *)v9 + 4), SourceHandle, 0x1FFFFFu, 0, 0);
    if ( v10 >= 0 )
    {
      v17 = _InterlockedIncrement(v9 + 1);
      if ( !v17 )
      {
        _InterlockedOr(v9 + 2, 8u);
      }
      v26 = v17;
      v24 = 0;
      *(_QWORD *)&LpcReply.u1.s1.DataLength = 18874520LL;
      v10 = NtRequestWaitReplyPort(*((HANDLE *)v9 + 5), &LpcReply, &LpcReply);
      if ( v10 >= 0 )
      {
        v10 = v25;
LABEL_11:
        SmpDereferenceKnownSubSys(v9);
        return v10;
      }
      NtDuplicateObject(*((HANDLE *)v9 + 4), SourceHandle[0], 0LL, 0LL, 0, 0, 1u);
    }
    NtDuplicateObject(*((HANDLE *)v9 + 4), TargetHandle[1], 0LL, 0LL, 0, 0, 1u);
    goto LABEL_11;
  }
  if ( a3->ImageInformation.SubSystemType != 1 )
  {
    return STATUS_NO_SUCH_PACKAGE;
  }
  result = NtDuplicateObject(a2, a3->ThreadHandle, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &ThreadHandle, 2u, 0, 0);
  if ( result >= 0 )
  {
    v19 = NtResumeThread(ThreadHandle, 0LL);
    NtClose(ThreadHandle);
    return v19;
  }
  return result;
}
