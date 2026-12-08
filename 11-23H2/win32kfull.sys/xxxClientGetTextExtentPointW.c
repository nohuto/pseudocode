/*
 * XREFs of xxxClientGetTextExtentPointW
 * Callers:
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     ?xxxTooltipGetSizeAndPosition@@YAHPEAUtagTOOLTIPWND@@PEAUtagSIZE@@PEAUtagPOINT@@@Z
 *     xxxDrawCaptionTemp
 *     xxxPSMGetTextExtent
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

__int64 __fastcall xxxClientGetTextExtentPointW(Gre::Base *a1, PCWSTR SourceString, int a3, _QWORD *a4)
{
  __int64 v5; // r12
  HDC v8; // r14
  __int64 MaximumLength; // r8
  unsigned __int8 *v11; // rdi
  unsigned int v12; // ebx
  int v13; // r12d
  __int64 *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  _BYTE v18[4]; // [rsp+60h] [rbp-308h] BYREF
  int v19; // [rsp+64h] [rbp-304h] BYREF
  ULONG_PTR RegionSize; // [rsp+68h] [rbp-300h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-2F8h] BYREF
  __int64 v22; // [rsp+78h] [rbp-2F0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-2E8h] BYREF
  unsigned __int8 *v24; // [rsp+90h] [rbp-2D8h]
  HDC v25; // [rsp+98h] [rbp-2D0h]
  __int128 v26; // [rsp+A0h] [rbp-2C8h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-2B8h]
  __int64 v28; // [rsp+B8h] [rbp-2B0h]
  unsigned __int8 v29[80]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v30[512]; // [rsp+120h] [rbp-248h] BYREF

  v5 = a3;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v29, 0, sizeof(v29));
  v21 = 0LL;
  v19 = 0;
  v22 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v8 = CreateCompatiblePublicDC((HDC)a1, &v22);
  v25 = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= (unsigned __int64)(2 * v5 + 2) )
  {
    MaximumLength = 2 * v5 + 2;
  }
  v11 = AllocCallbackMessage(80, 1u, MaximumLength, v30, 1, 0x200uLL);
  v24 = v11;
  if ( !v11 )
  {
    if ( v8 != (HDC)a1 )
    {
      GreDeleteDC((__int64)v8);
      GreDeleteObject(v22);
    }
    return 0LL;
  }
  PtiCurrentShared();
  v26 = 0LL;
  v27 = 0LL;
  if ( v11 != v29 && v11 != v30 )
  {
    PushW32ThreadLock((__int64)v11, &v26, (__int64)Win32FreePool);
  }
  *((_QWORD *)v11 + 7) = v8;
  *((_DWORD *)v11 + 16) = v5;
  *((_WORD *)v11 + 20) = DestinationString.Length;
  *((_WORD *)v11 + 21) = DestinationString.MaximumLength;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v11,
              (char *)DestinationString.Buffer,
              (unsigned int)DestinationString.Length + 2,
              (void **)v11 + 6) < 0 )
  {
    goto LABEL_27;
  }
  v12 = GreSaveDCInternal(a1, 1);
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v18);
  EtwTraceBeginCallback(81LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v13 = KeUserModeCallback(81LL, (__int64)v11, *(unsigned int *)v11, (__int64)&v21, (__int64)&v19);
  EtwTraceEndCallback(81LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v18);
  GreRestoreDC((__int64)a1, v12);
  if ( v8 != (HDC)a1 )
  {
    if ( v13 < 0 )
    {
      goto LABEL_27;
    }
    NtGdiBitBltInternal(
      (HDC)a1,
      0,
      0,
      *(_DWORD *)(gpDispInfo + 88LL),
      *(_DWORD *)(gpDispInfo + 92LL),
      v8,
      0,
      0,
      13369376,
      0,
      0);
  }
  if ( v13 >= 0 && v19 == 24 )
  {
    v14 = (__int64 *)v21;
    if ( v21 + 8 < v21 || v21 + 8 > MmUserProbeAddress )
    {
      v14 = (__int64 *)MmUserProbeAddress;
    }
    v15 = *v14;
    v28 = *v14;
    v16 = *((_QWORD *)PtiCurrentShared() + 65);
    if ( !v16 || (*(_DWORD *)(v16 + 84) & 1) == 0 || *(_QWORD **)(v16 + 96) != a4 )
    {
      v17 = *(_QWORD **)(v21 + 16);
      if ( v17 + 1 < v17 || (unsigned __int64)(v17 + 1) > MmUserProbeAddress )
      {
        v17 = (_QWORD *)MmUserProbeAddress;
      }
      *a4 = *v17;
      goto LABEL_28;
    }
  }
LABEL_27:
  LODWORD(v15) = 0;
LABEL_28:
  if ( v8 != (HDC)a1 )
  {
    GreDeleteDC((__int64)v8);
    GreDeleteObject(v22);
  }
  if ( v11 != v29 && v11 != v30 )
  {
    if ( *((_QWORD *)v11 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v11 + 4, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v26);
  }
  return (unsigned int)v15;
}
