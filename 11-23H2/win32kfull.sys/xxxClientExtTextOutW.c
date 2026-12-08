/*
 * XREFs of xxxClientExtTextOutW
 * Callers:
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     ?xxxTooltipRender@@YAXPEAUtagTOOLTIPWND@@PEAUHDC__@@@Z
 *     xxxDrawCaptionTemp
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

__int64 __fastcall xxxClientExtTextOutW(Gre::Base *a1, int a2, int a3, int a4, _OWORD *a5, PCWSTR SourceString, int a7)
{
  HDC v10; // r14
  __int64 MaximumLength; // r8
  unsigned __int8 *v13; // rdi
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // r12d
  __int64 *v17; // rcx
  __int64 v18; // rbx
  _BYTE v19[4]; // [rsp+60h] [rbp-308h] BYREF
  int v20; // [rsp+64h] [rbp-304h] BYREF
  __int64 v21; // [rsp+68h] [rbp-300h] BYREF
  ULONG_PTR RegionSize; // [rsp+70h] [rbp-2F8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-2F0h] BYREF
  __int64 v24; // [rsp+88h] [rbp-2E0h]
  _QWORD v25[3]; // [rsp+90h] [rbp-2D8h] BYREF
  __int128 v26; // [rsp+A8h] [rbp-2C0h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-2B0h]
  unsigned __int8 v28[112]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v29[512]; // [rsp+140h] [rbp-228h] BYREF

  LODWORD(v24) = a2;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v28, 0, 0x68uLL);
  v25[0] = 0LL;
  v20 = 0;
  v21 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v10 = CreateCompatiblePublicDC((HDC)a1, &v21);
  v25[2] = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= 2 * (unsigned __int64)(unsigned int)(a7 + 1) )
  {
    MaximumLength = 2LL * (unsigned int)(a7 + 1);
  }
  v13 = AllocCallbackMessage(104, 1u, MaximumLength, v29, 1, 0x200uLL);
  v25[1] = v13;
  if ( !v13 )
  {
    if ( v10 != (HDC)a1 )
    {
      GreDeleteDC((__int64)v10);
      GreDeleteObject(v21);
    }
    return 0LL;
  }
  PtiCurrentShared();
  v26 = 0LL;
  v27 = 0LL;
  if ( v13 != v28 && v13 != v29 )
  {
    PushW32ThreadLock((__int64)v13, &v26, (__int64)Win32FreePool);
  }
  *((_QWORD *)v13 + 7) = v10;
  *((_DWORD *)v13 + 16) = v24;
  *((_DWORD *)v13 + 17) = a3;
  *((_DWORD *)v13 + 18) = a4;
  v14 = (int)a5;
  if ( a5 )
  {
    *(_OWORD *)(v13 + 76) = *a5;
    v14 = 1;
  }
  *((_DWORD *)v13 + 24) = v14;
  *((_DWORD *)v13 + 23) = a7;
  *((_WORD *)v13 + 20) = DestinationString.Length;
  *((_WORD *)v13 + 21) = DestinationString.MaximumLength;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v13,
              (char *)DestinationString.Buffer,
              (unsigned int)DestinationString.Length + 2,
              (void **)v13 + 6) < 0 )
  {
    goto LABEL_23;
  }
  v15 = GreSaveDCInternal(a1, 1);
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v19);
  EtwTraceBeginCallback(80LL);
  *((_QWORD *)v13 + 2) = 0LL;
  v16 = KeUserModeCallback(80LL, (__int64)v13, *(unsigned int *)v13, (__int64)v25, (__int64)&v20);
  EtwTraceEndCallback(80LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v19);
  GreRestoreDC((__int64)a1, v15);
  if ( v10 != (HDC)a1 )
  {
    if ( v16 < 0 )
    {
      goto LABEL_23;
    }
    NtGdiBitBltInternal(
      (HDC)a1,
      0,
      0,
      *(_DWORD *)(gpDispInfo + 88LL),
      *(_DWORD *)(gpDispInfo + 92LL),
      v10,
      0,
      0,
      13369376,
      0,
      0);
  }
  if ( v16 >= 0 && v20 == 24 )
  {
    v17 = (__int64 *)v25[0];
    if ( (unsigned __int64)(v25[0] + 8LL) < v25[0] || v25[0] + 8LL > MmUserProbeAddress )
    {
      v17 = (__int64 *)MmUserProbeAddress;
    }
    v18 = *v17;
    v24 = *v17;
    goto LABEL_24;
  }
LABEL_23:
  LODWORD(v18) = 0;
LABEL_24:
  if ( v10 != (HDC)a1 )
  {
    GreDeleteDC((__int64)v10);
    GreDeleteObject(v21);
  }
  if ( v13 != v28 && v13 != v29 )
  {
    if ( *((_QWORD *)v13 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v13 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v26);
  }
  return (unsigned int)v18;
}
