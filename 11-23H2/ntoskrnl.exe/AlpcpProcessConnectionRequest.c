/*
 * XREFs of AlpcpProcessConnectionRequest
 * Callers:
 *     AlpcpConnectPort
 * Callees:
 *     AlpcpDispatchConnectionRequest
 *     AlpcpExposeAttributes
 *     AlpcpFormatConnectionRequest
 *     AlpcpGetDataFromUserVaSafe
 *     AlpcpLogConnectFail
 *     AlpcpLogConnectRequest
 *     AlpcpLogConnectSuccess
 *     AlpcpProbeAndCaptureMessageHeader
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpProbeMessageAttributes
 *     AlpcpReadMessageData
 *     AlpcpReceiveSynchronousReply
 *     AlpcpUnlockMessage
 *     memset
 */

__int64 __fastcall AlpcpProcessConnectionRequest(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        unsigned __int64 a5,
        int *a6,
        LARGE_INTEGER *a7,
        char a8)
{
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // r12
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // r13
  int v19; // ebx
  int v20; // eax
  unsigned int v21; // r14d
  ULONG_PTR v22; // rbx
  int v23; // edx
  int v24; // ecx
  unsigned int v25; // ecx
  unsigned __int64 v26; // r13
  void *v27; // rdx
  __int16 v28; // ax
  __int16 v29; // dx
  unsigned __int64 v30; // r13
  int v31; // [rsp+50h] [rbp-B8h]
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp-B0h] BYREF
  int v33; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v34; // [rsp+68h] [rbp-A0h]
  __int64 v35; // [rsp+70h] [rbp-98h] BYREF
  __int128 v36; // [rsp+78h] [rbp-90h] BYREF
  __int128 v37; // [rsp+88h] [rbp-80h]
  __int64 v38; // [rsp+98h] [rbp-70h]
  __int64 v39[8]; // [rsp+A0h] [rbp-68h] BYREF
  int v41; // [rsp+118h] [rbp+10h]
  unsigned int v42; // [rsp+118h] [rbp+10h]

  v11 = a1;
  memset(v39, 0, sizeof(v39));
  BugCheckParameter2 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v35 = 0LL;
  if ( (a2 & 0x10000) != 0 )
  {
    return 3221225485LL;
  }
  v31 = 0;
  v34 = -1LL;
  if ( a8 )
  {
    if ( a3 )
    {
      AlpcpProbeForWriteMessageHeader(a3, a2);
      AlpcpProbeAndCaptureMessageHeader(a3, (__int64)&v36, a2);
    }
    v12 = 0x7FFFFFFF0000LL;
    if ( a4 )
    {
      v15 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
      {
        v15 = (__int64)a4;
      }
      v34 = *(_QWORD *)v15;
      v16 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
      {
        v16 = (__int64)a4;
      }
      *(_QWORD *)v16 = *(_QWORD *)v16;
    }
    v13 = (__int64)a6;
    PreviousMode = 1;
    if ( a6 )
    {
      v31 = AlpcpProbeMessageAttributes(a2, a6, 1);
    }
    if ( a7 )
    {
      if ( (unsigned __int64)a7 < 0x7FFFFFFF0000LL )
      {
        v12 = (__int64)a7;
      }
      v35 = *(_QWORD *)v12;
      a7 = (LARGE_INTEGER *)&v35;
    }
    v11 = a1;
  }
  else
  {
    if ( a3 )
    {
      v36 = *(_OWORD *)a3;
      v37 = *(_OWORD *)(a3 + 16);
      v38 = *(_QWORD *)(a3 + 32);
    }
    if ( a4 )
    {
      v34 = *a4;
    }
    v13 = (__int64)a6;
    PreviousMode = 1;
    if ( a6 )
    {
      v31 = *a6;
    }
  }
  result = AlpcpFormatConnectionRequest(&BugCheckParameter2, a2, v11, a3, (unsigned __int16 *)&v36, a5, 0LL, 0LL, 0, a8);
  if ( (int)result < 0 )
  {
    return result;
  }
  v18 = BugCheckParameter2;
  v41 = *(_DWORD *)(BugCheckParameter2 + 264);
  if ( AlpcpLogEnabled )
  {
    AlpcpLogConnectRequest(BugCheckParameter2);
  }
  v39[0] = v11;
  v39[1] = v18;
  LODWORD(v39[6]) = a2;
  v19 = AlpcpDispatchConnectionRequest((__int64)v39);
  if ( v19 < 0 )
  {
    if ( AlpcpLogEnabled )
    {
      AlpcpLogConnectFail(v41, v19);
    }
    AlpcpUnlockMessage(v18);
    return (unsigned int)v19;
  }
  if ( (a2 & 0x20000) == 0 )
  {
    return (unsigned int)v19;
  }
  if ( (a2 & 0x100000) == 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
  }
  BugCheckParameter2 = 0LL;
  v20 = AlpcpReceiveSynchronousReply(v39, PreviousMode, (__int64 *)&BugCheckParameter2, v31, a7);
  v21 = v20;
  if ( v20 )
  {
    if ( AlpcpLogEnabled )
    {
      AlpcpLogConnectFail(v41, v20);
    }
    if ( (*(_BYTE *)(a1 + 416) & 0x10) != 0 )
    {
      return (unsigned int)-1073741759;
    }
  }
  else
  {
    if ( AlpcpLogEnabled )
    {
      AlpcpLogConnectSuccess(v41);
    }
    v22 = BugCheckParameter2;
    v23 = *(unsigned __int16 *)(BugCheckParameter2 + 240);
    v24 = 24;
    if ( (a2 & 0xC0000000) != 0x80000000 )
    {
      v24 = 40;
    }
    v25 = v23 + v24;
    v42 = v25;
    if ( a4 )
    {
      v30 = v25;
      if ( v25 > v34 )
      {
        AlpcpUnlockMessage(BugCheckParameter2);
        *a4 = v30;
        return 3221225507LL;
      }
    }
    if ( a3 )
    {
      v33 = 0;
      if ( a2 >= 0 || (a2 & 0x40000000) != 0 )
      {
        *(_OWORD *)a3 = *(_OWORD *)(BugCheckParameter2 + 240);
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(v22 + 256);
        *(_QWORD *)(a3 + 32) = *(_QWORD *)(v22 + 272);
        v26 = a1;
        if ( _bittest((const signed __int32 *)(a1 + 256), 0xCu) )
        {
          *(_WORD *)(a3 + 4) = *(_WORD *)(v22 + 244) & 0xC00F;
        }
        v33 = *(unsigned __int16 *)(v22 + 242);
        v27 = (void *)(a3 + 40);
      }
      else
      {
        *(_WORD *)a3 = v23;
        v33 = *(unsigned __int16 *)(v22 + 240) + 24;
        *(_WORD *)(a3 + 2) = v33;
        v28 = *(_WORD *)(v22 + 246);
        if ( v28 )
        {
          *(_WORD *)(a3 + 6) = v28 - 16;
        }
        else
        {
          *(_WORD *)(a3 + 6) = 0;
        }
        v29 = *(_WORD *)(v22 + 244) | 0x1000;
        *(_WORD *)(a3 + 4) = v29;
        *(_DWORD *)(a3 + 8) = *(_DWORD *)(v22 + 248);
        *(_DWORD *)(a3 + 12) = *(_DWORD *)(v22 + 256);
        *(_DWORD *)(a3 + 16) = *(_DWORD *)(v22 + 264);
        *(_DWORD *)(a3 + 20) = *(_DWORD *)(v22 + 272);
        *(_DWORD *)(a3 + 20) = *(_DWORD *)(v22 + 272);
        v26 = a1;
        if ( (*(_DWORD *)(a1 + 256) & 0x1000) != 0 )
        {
          *(_WORD *)(a3 + 4) = v29 & 0xC00F;
        }
        v27 = (void *)(a3 + 24);
      }
      if ( *(_QWORD *)(v22 + 176) )
      {
        AlpcpGetDataFromUserVaSafe(v22, v27);
      }
      else
      {
        AlpcpReadMessageData(v22, (char *)v27);
      }
      v25 = v42;
    }
    else
    {
      v26 = a1;
    }
    if ( a4 )
    {
      *a4 = v25;
    }
    if ( v13 )
    {
      AlpcpExposeAttributes(v26, a2, v22, v31, v13);
    }
    AlpcpUnlockMessage(v22);
  }
  return v21;
}
