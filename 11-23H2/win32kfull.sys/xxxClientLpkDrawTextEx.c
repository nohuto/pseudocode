/*
 * XREFs of xxxClientLpkDrawTextEx
 * Callers:
 *     ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     CreateCompatiblePublicDC
 *     GreSaveDCInternal
 *     memset_0
 *     NtGdiBitBltInternal
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 */

__int64 __fastcall xxxClientLpkDrawTextEx(
        Gre::Base *a1,
        int a2,
        int a3,
        const WCHAR *a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10)
{
  HDC v13; // r14
  __int64 MaximumLength; // r8
  unsigned __int8 *v16; // rsi
  unsigned int v17; // ebx
  int v18; // r12d
  __int64 *v19; // rcx
  __int64 v20; // rbx
  _BYTE v21[4]; // [rsp+60h] [rbp-358h] BYREF
  int v22; // [rsp+64h] [rbp-354h] BYREF
  __int64 v23; // [rsp+68h] [rbp-350h] BYREF
  ULONG_PTR RegionSize; // [rsp+70h] [rbp-348h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-340h] BYREF
  __int64 v26; // [rsp+88h] [rbp-330h]
  _QWORD v27[3]; // [rsp+90h] [rbp-328h] BYREF
  __int128 v28; // [rsp+A8h] [rbp-310h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-300h]
  unsigned __int8 v30[176]; // [rsp+D0h] [rbp-2E8h] BYREF
  unsigned __int8 v31[512]; // [rsp+180h] [rbp-238h] BYREF

  LODWORD(v26) = a2;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v30, 0, 0xA8uLL);
  v27[0] = 0LL;
  v22 = 0;
  v23 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a4);
  v13 = CreateCompatiblePublicDC((HDC)a1, &v23);
  v27[2] = v13;
  if ( !v13 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= (unsigned __int64)(2LL * a5 + 2) )
  {
    MaximumLength = 2LL * a5 + 2;
  }
  v16 = AllocCallbackMessage(168, 1u, MaximumLength, v31, 1, 0x200uLL);
  v27[1] = v16;
  if ( !v16 )
  {
    if ( v13 != (HDC)a1 )
    {
      GreDeleteDC((__int64)v13);
      GreDeleteObject(v23);
    }
    return 0LL;
  }
  PtiCurrentShared();
  v28 = 0LL;
  v29 = 0LL;
  if ( v16 != v30 && v16 != v31 )
  {
    PushW32ThreadLock((__int64)v16, &v28, (__int64)Win32FreePool);
  }
  *((_QWORD *)v16 + 7) = v13;
  *((_DWORD *)v16 + 16) = v26;
  *((_DWORD *)v16 + 17) = a3;
  *((_DWORD *)v16 + 18) = a5;
  *((_DWORD *)v16 + 19) = a6;
  *((_DWORD *)v16 + 20) = a7;
  *(_OWORD *)(v16 + 88) = *(_OWORD *)a8;
  *(_OWORD *)(v16 + 104) = *(_OWORD *)(a8 + 16);
  *(_OWORD *)(v16 + 120) = *(_OWORD *)(a8 + 32);
  *(_OWORD *)(v16 + 136) = *(_OWORD *)(a8 + 48);
  *((_QWORD *)v16 + 19) = *(_QWORD *)(a8 + 64);
  *((_DWORD *)v16 + 40) = a9;
  *((_DWORD *)v16 + 41) = a10;
  *((_WORD *)v16 + 20) = DestinationString.Length;
  *((_WORD *)v16 + 21) = DestinationString.MaximumLength;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v16,
              (char *)DestinationString.Buffer,
              (unsigned int)DestinationString.Length + 2,
              (void **)v16 + 6) < 0 )
  {
    goto LABEL_21;
  }
  v17 = GreSaveDCInternal(a1, 1);
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v21);
  EtwTraceBeginCallback(79LL);
  *((_QWORD *)v16 + 2) = 0LL;
  v18 = KeUserModeCallback(79LL, (__int64)v16, *(unsigned int *)v16, (__int64)v27, (__int64)&v22);
  EtwTraceEndCallback(79LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v21);
  GreRestoreDC((__int64)a1, v17);
  if ( v13 != (HDC)a1 )
  {
    if ( v18 < 0 )
    {
      goto LABEL_21;
    }
    NtGdiBitBltInternal(
      (HDC)a1,
      0,
      0,
      *(_DWORD *)(gpDispInfo + 88LL),
      *(_DWORD *)(gpDispInfo + 92LL),
      v13,
      0,
      0,
      13369376,
      0,
      0);
  }
  if ( v18 >= 0 && v22 == 24 )
  {
    v19 = (__int64 *)v27[0];
    if ( (unsigned __int64)(v27[0] + 8LL) < v27[0] || v27[0] + 8LL > MmUserProbeAddress )
    {
      v19 = (__int64 *)MmUserProbeAddress;
    }
    v20 = *v19;
    v26 = *v19;
    goto LABEL_22;
  }
LABEL_21:
  LODWORD(v20) = 0;
LABEL_22:
  if ( v13 != (HDC)a1 )
  {
    GreDeleteDC((__int64)v13);
    GreDeleteObject(v23);
  }
  if ( v16 != v30 && v16 != v31 )
  {
    if ( *((_QWORD *)v16 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v16 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v28);
  }
  return (unsigned int)v20;
}
