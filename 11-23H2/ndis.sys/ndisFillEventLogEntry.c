/*
 * XREFs of ?ndisFillEventLogEntry@@YAXPEAU_NDIS_EVENT_LOG@@KGPEAX@Z
 * Callers:
 *     ?ndisRecordEvent@@YAXPEAUNDIS_EVENT_LOG_HANDLE__@@GPEAX@Z
 * Callees:
 *     ?ndisCaptureStackTrace@@YAKK@Z
 *     ?ndisReleaseStackTrace@@YAXK@Z
 */

void __fastcall ndisFillEventLogEntry(struct _NDIS_EVENT_LOG *a1, int a2, __int16 a3, void *a4)
{
  __int64 v5; // rdi
  unsigned __int64 v7; // rcx
  __int16 v8; // cx
  ULONG_PTR v9; // rcx

  v5 = a2 * (unsigned int)a1->EntrySize;
  if ( (a1->Flags & 1) != 0 )
  {
    v7 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - a1->LastEventTime) / 0x2710;
    if ( v7 >= 0x7FFF )
    {
      if ( v7 >= 0x1F3FC18 )
      {
        v8 = *(_WORD *)((char *)&a1[1].LastEventTime + v5 + 2) | 0x8000;
      }
      else
      {
        v8 = (v7 / 0x3E8) | 0x8000;
      }
    }
    else
    {
      v8 = v7 & 0x7FFF;
    }
    *(_WORD *)((char *)&a1[1].LastEventTime + v5 + 2) = v8;
    a1->LastEventTime = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( (a1->Flags & 4) != 0 )
  {
    *(_QWORD *)((char *)&a1[1].LastUsedEntry + v5) = a4;
  }
  if ( (a1->Flags & 2) != 0 )
  {
    v9 = *(unsigned int *)((char *)&a1[1].LastEventTime + v5 + 4);
    if ( (_DWORD)v9 )
    {
      ndisReleaseStackTrace(v9);
    }
    *(_DWORD *)((char *)&a1[1].LastEventTime + v5 + 4) = ndisCaptureStackTrace();
  }
  *(_WORD *)((char *)&a1[1].LastEventTime + v5) = a3;
}
