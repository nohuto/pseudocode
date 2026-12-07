/*
 * XREFs of PssNtQuerySnapshot
 * Callers:
 *     <none>
 * Callees:
 *     PssNtValidateDescriptor
 *     PsspQueryInfoClass_PSS_QUERY_PROCESS_INFORMATION
 */

NTSTATUS PssNtQuerySnapshot(
        HANDLE SnapshotHandle,
        PSSNT_QUERY_INFORMATION_CLASS InformationClass,
        PVOID Buffer,
        ULONG BufferLength)
{
  NTSTATUS result; // eax
  NTSTATUS v9; // r10d
  __int32 v10; // edi
  __int32 v11; // edi
  __int32 v12; // edi
  int v13; // eax
  __int64 v14; // rax
  __int32 v15; // edi
  __int32 v16; // edi
  __int32 v17; // edi
  __int32 v18; // edi
  __int64 v19; // rax
  PVOID retaddr; // [rsp+28h] [rbp+0h]

  result = PssNtValidateDescriptor(SnapshotHandle, retaddr);
  v9 = 0;
  if ( result >= 0 )
  {
    if ( InformationClass <= PSSNT_QUERY_THREAD_INFORMATION )
    {
      if ( InformationClass == PSSNT_QUERY_THREAD_INFORMATION )
      {
        if ( BufferLength == 8 )
        {
          if ( *((_QWORD *)SnapshotHandle + 126) )
          {
            *(_DWORD *)Buffer = *((_DWORD *)SnapshotHandle + 248);
            *((_DWORD *)Buffer + 1) = *((_DWORD *)SnapshotHandle + 256);
            return v9;
          }
          return STATUS_NOT_FOUND;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( InformationClass == PSSNT_QUERY_PROCESS_INFORMATION )
      {
        if ( BufferLength == 240 )
        {
          return PsspQueryInfoClass_PSS_QUERY_PROCESS_INFORMATION((__int64)SnapshotHandle, (__int64)Buffer);
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v10 = InformationClass - 1;
      if ( !v10 )
      {
        if ( BufferLength == 8 )
        {
          v14 = *((_QWORD *)SnapshotHandle + 109);
          if ( v14 )
          {
            *(_QWORD *)Buffer = v14;
            return v9;
          }
          return STATUS_NOT_FOUND;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            if ( BufferLength == 4 )
            {
              if ( *((_QWORD *)SnapshotHandle + 122) )
              {
                *(_DWORD *)Buffer = *((_DWORD *)SnapshotHandle + 240);
                return v9;
              }
              return STATUS_NOT_FOUND;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          return STATUS_INVALID_INFO_CLASS;
        }
        if ( BufferLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !*((_QWORD *)SnapshotHandle + 115) )
        {
          return STATUS_NOT_FOUND;
        }
        v13 = *((_DWORD *)SnapshotHandle + 228);
      }
      else
      {
        if ( BufferLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !*((_QWORD *)SnapshotHandle + 112) )
        {
          return STATUS_NOT_FOUND;
        }
        v13 = *((_DWORD *)SnapshotHandle + 222);
      }
      *(_DWORD *)Buffer = v13;
      return v9;
    }
    v15 = InformationClass - 6;
    if ( !v15 )
    {
      if ( BufferLength == 16 )
      {
        v19 = *((_QWORD *)SnapshotHandle + 118);
        if ( v19 )
        {
          *(_QWORD *)Buffer = v19;
          *((_DWORD *)Buffer + 2) = *((_DWORD *)SnapshotHandle + 234);
          return v9;
        }
        return STATUS_NOT_FOUND;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          if ( BufferLength == 40 )
          {
            if ( (*((_BYTE *)SnapshotHandle + 4) & 8) != 0 )
            {
              *(_OWORD *)Buffer = *(_OWORD *)((char *)SnapshotHandle + 232);
              *((_OWORD *)Buffer + 1) = *(_OWORD *)((char *)SnapshotHandle + 248);
              *((_QWORD *)Buffer + 4) = *((_QWORD *)SnapshotHandle + 33);
              return v9;
            }
            return STATUS_NOT_FOUND;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( v18 == 1 )
        {
          if ( BufferLength == 16 )
          {
            if ( (*((_BYTE *)SnapshotHandle + 4) & 0x10) != 0 )
            {
              *(_OWORD *)Buffer = *(_OWORD *)((char *)SnapshotHandle + 1128);
              return v9;
            }
            return STATUS_NOT_FOUND;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        return STATUS_INVALID_INFO_CLASS;
      }
      if ( BufferLength != 112 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_OWORD *)Buffer = *(_OWORD *)((char *)SnapshotHandle + 120);
      *((_OWORD *)Buffer + 1) = *(_OWORD *)((char *)SnapshotHandle + 136);
      *((_OWORD *)Buffer + 2) = *(_OWORD *)((char *)SnapshotHandle + 152);
      *((_OWORD *)Buffer + 3) = *(_OWORD *)((char *)SnapshotHandle + 168);
      *((_OWORD *)Buffer + 4) = *(_OWORD *)((char *)SnapshotHandle + 184);
      *((_OWORD *)Buffer + 5) = *(_OWORD *)((char *)SnapshotHandle + 200);
      *((_OWORD *)Buffer + 6) = *(_OWORD *)((char *)SnapshotHandle + 216);
    }
    else
    {
      if ( BufferLength != 96 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_OWORD *)Buffer = *(_OWORD *)((char *)SnapshotHandle + 1032);
      *((_OWORD *)Buffer + 1) = *(_OWORD *)((char *)SnapshotHandle + 1048);
      *((_OWORD *)Buffer + 2) = *(_OWORD *)((char *)SnapshotHandle + 1064);
      *((_OWORD *)Buffer + 3) = *(_OWORD *)((char *)SnapshotHandle + 1080);
      *((_OWORD *)Buffer + 4) = *(_OWORD *)((char *)SnapshotHandle + 1096);
      *((_OWORD *)Buffer + 5) = *(_OWORD *)((char *)SnapshotHandle + 1112);
    }
    return 0;
  }
  return result;
}
