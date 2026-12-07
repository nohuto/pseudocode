/*
 * XREFs of PfpLogApplicationEvent
 * Callers:
 *     PfCalculateProcessHash
 *     PfProcessExitNotification
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     MmGetDirectoryFrameFromProcess
 *     MmGetSessionIdEx
 *     PfLogEvent
 */

__int64 __fastcall PfpLogApplicationEvent(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rax
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  __int64 DirectoryFrameFromProcess; // rax
  unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // ebx
  int SessionId; // eax
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // r9d
  int v18; // ecx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h]
  PVOID v24; // [rsp+48h] [rbp-C0h]
  int v25; // [rsp+50h] [rbp-B8h]
  int v26; // [rsp+54h] [rbp-B4h]
  __int64 v27; // [rsp+58h] [rbp-B0h]
  __int64 v28; // [rsp+60h] [rbp-A8h]
  __int64 v29; // [rsp+68h] [rbp-A0h]
  int v30; // [rsp+70h] [rbp-98h]
  unsigned __int16 v31; // [rsp+74h] [rbp-94h]
  _WORD v32[989]; // [rsp+76h] [rbp-92h] BYREF
  __int64 v33; // [rsp+830h] [rbp+728h]

  if ( dword_140C65418 >= (unsigned int)dword_140C6541C )
  {
    return 3221225659LL;
  }
  v4 = *(unsigned int *)(a1 + 1088);
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 1128);
  v33 = 0LL;
  if ( a3 )
  {
    v20 = *(_QWORD *)(a1 + 1088) ^ v6;
    v22 = v4;
    LODWORD(v24) = v4;
    v21 = *(_DWORD *)(a1 + 1524);
    v23 = v20 & 0x1FFFFFFFFFFFFFFFLL;
    v18 = 14;
    HIDWORD(v24) = v21;
    v17 = 24;
  }
  else
  {
    v29 = v4;
    v26 = v4;
    HIDWORD(v22) = 0;
    v30 = 0;
    v7 = (*(_QWORD *)(a1 + 1088) ^ v6) & 0x1FFFFFFFFFFFFFFFLL;
    v32[0] = 0;
    v8 = *(_DWORD *)(a1 + 1524);
    v27 = v7;
    v25 = v8;
    DirectoryFrameFromProcess = MmGetDirectoryFrameFromProcess(a1);
    v11 = *v10;
    v12 = *((_QWORD *)v10 + 1);
    v13 = v11;
    v28 = DirectoryFrameFromProcess;
    if ( (unsigned int)v11 > 0x7C0 )
    {
      v13 = 1984;
    }
    v31 = v13 >> 1;
    memmove(v32, (const void *)(v11 + v12 - v13), v13);
    v32[v31] = 0;
    SessionId = MmGetSessionIdEx(a1);
    v15 = 0;
    if ( SessionId != -1 )
    {
      v15 = SessionId;
    }
    LODWORD(v22) = v15;
    v16 = MmGetSessionIdEx(a1);
    v17 = v13 + 64;
    v18 = 1;
    if ( v16 != -1 )
    {
      v5 = v16;
    }
    v23 = v5;
    v24 = PsIdleProcess;
  }
  return PfLogEvent(
           v18,
           dword_140C6506C
         + (unsigned int)((((SharedUserData.TickCountMultiplier
                           * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                         + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
           &v22,
           v17,
           0LL,
           0LL);
}
