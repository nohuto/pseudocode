/*
 * XREFs of NtfsCommonDirectoryControl
 * Callers:
 *     NtfsFsdDirectoryControl
 *     NtfsFspDispatch
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsNotifyChangeDirectory
 *     NtfsQueryDirectory
 *     NtfsQueryViewIndex
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonDirectoryControl(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PFILE_OBJECT FileObject; // r10
  __int64 FsContext; // r9
  __int64 v7; // r11
  _BYTE *FsContext2; // rdx
  int v9; // ecx
  int v10; // r8d
  int v11; // eax
  unsigned int v13; // ebx
  unsigned int v15; // r8d

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( !FsContext )
  {
    goto LABEL_48;
  }
  v7 = *(_QWORD *)(FsContext + 184);
  FsContext2 = FileObject->FsContext2;
  v9 = *(_DWORD *)(v7 + 4);
  if ( (v9 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v9 & 2) == 0) )
  {
    NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, 0LL, 0LL);
  }
  if ( FsContext2 )
  {
    v10 = (unsigned __int8)FsContext2[88];
    if ( v10 != 1 )
    {
      goto LABEL_5;
    }
LABEL_48:
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xD0119u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 852250;
      goto LABEL_52;
    }
    return v13;
  }
  v10 = 5;
LABEL_5:
  if ( CurrentStackLocation->MinorFunction != 1 )
  {
    if ( (unsigned int)CurrentStackLocation->MinorFunction - 2 > 1 )
    {
      v13 = -1073741808;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0xD017Eu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741808, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v13;
      }
      v15 = 852351;
    }
    else if ( (*(_DWORD *)(FsContext + 496) & 0x1000000) != 0 )
    {
      v13 = -1073741816;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xD0166u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741816, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v13;
      }
      v15 = 852327;
    }
    else
    {
      if ( (v10 == 3 || v10 == 6) && (*((_DWORD *)FsContext2 + 1) & 8) == 0 && (FileObject->Flags & 0x4000) == 0 )
      {
        return (unsigned int)NtfsNotifyChangeDirectory((__int64)a1, a2, v7, FsContext, FileObject->FsContext2);
      }
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xD0175u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v13;
      }
      v15 = 852342;
    }
LABEL_52:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v15);
    return v13;
  }
  if ( (*(_DWORD *)(FsContext + 496) & 0x1000000) != 0 )
  {
    v13 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xD0140u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741816, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v15 = 852289;
    goto LABEL_52;
  }
  v11 = *(_DWORD *)(FsContext + 496) & 4;
  if ( v10 == 6 )
  {
    if ( v11 )
    {
      return (unsigned int)NtfsQueryViewIndex((__int64)a1, a2, v7, FsContext, (__int64)FileObject->FsContext2);
    }
  }
  else if ( v10 == 3 && !v11 )
  {
    return (unsigned int)NtfsQueryDirectory((__int64)a1, a2, v7, FsContext, (char *)FileObject->FsContext2);
  }
  v13 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xD0154u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v15 = 852309;
    goto LABEL_52;
  }
  return v13;
}
