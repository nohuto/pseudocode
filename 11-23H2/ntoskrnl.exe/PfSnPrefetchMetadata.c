/*
 * XREFs of PfSnPrefetchMetadata
 * Callers:
 *     PfSnAsyncPrefetchStep
 * Callees:
 *     NtClose
 *     NtCreateEvent
 *     PfpPrefetchEntireDirectory
 *     PfSnFindPrefetchVolumeInfoInList
 *     PfSnLogPrefetchMetadata
 *     PfSnPrefetchFileMetadata
 *     RtlInitUnicodeString
 */

__int64 __fastcall PfSnPrefetchMetadata(__int64 a1, int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // r12d
  int v5; // r13d
  NTSTATUS v6; // ebx
  __int64 v7; // r15
  __int64 v8; // rax
  _QWORD *v9; // rdx
  unsigned int *v10; // rbx
  _QWORD *PrefetchVolumeInfoInList; // rax
  _QWORD *v12; // r14
  _DWORD *v13; // rdx
  unsigned int i; // ecx
  __int64 v15; // rdx
  int v16; // eax
  int v17; // ecx
  unsigned int v18; // ecx
  _QWORD *v19; // rdx
  unsigned int v20; // eax
  unsigned __int16 *v21; // r13
  unsigned int v22; // r12d
  int v23; // eax
  unsigned int *v24; // rbx
  _DWORD *v25; // r15
  unsigned int v27; // edi
  __int64 v28; // rcx
  __int64 v29; // xmm1_8
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // [rsp+28h] [rbp-61h]
  __int128 v33; // [rsp+30h] [rbp-59h] BYREF
  __int64 v34; // [rsp+40h] [rbp-49h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-41h] BYREF
  _DWORD *v36; // [rsp+78h] [rbp-11h]
  __int64 v37; // [rsp+80h] [rbp-9h]
  __int64 v38; // [rsp+88h] [rbp-1h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp+7h] BYREF
  unsigned int v40; // [rsp+F0h] [rbp+67h]
  int v42; // [rsp+100h] [rbp+77h]
  HANDLE EventHandle; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  v3 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v34 = 0LL;
  v37 = v2;
  EventHandle = 0LL;
  v5 = a2;
  DestinationString = 0LL;
  v33 = 0LL;
  PfSnLogPrefetchMetadata(v2, a2, 1);
  if ( v2 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
    if ( v6 >= 0 )
    {
      v7 = v2 + *(unsigned int *)(v2 + 108);
      v8 = 0LL;
      v38 = v7;
      v42 = 0;
      if ( *(_DWORD *)(v2 + 112) )
      {
        v9 = (_QWORD *)(a1 + 40);
        do
        {
          v10 = (unsigned int *)(v7 + 96 * v8);
          PrefetchVolumeInfoInList = PfSnFindPrefetchVolumeInfoInList((wchar_t *)(v7 + *v10), v9, 1);
          v12 = PrefetchVolumeInfoInList;
          if ( PrefetchVolumeInfoInList && (*((_DWORD *)PrefetchVolumeInfoInList + 27) & 1) != 0 )
          {
            v13 = v10 + 9;
            for ( i = 0; i < 7; ++i )
            {
              if ( _bittest(&v5, i) )
              {
                v3 += *v13 + v13[7];
              }
              ++v13;
            }
            PfSnPrefetchFileMetadata(
              a1,
              (void *)PrefetchVolumeInfoInList[4],
              v7 + v10[5],
              *((_DWORD *)PrefetchVolumeInfoInList + 26),
              v3,
              (IRP *)EventHandle);
            *((_DWORD *)v12 + 26) += v3;
            v15 = *(_QWORD *)(a1 + 80);
            v36 = (_DWORD *)v15;
            *(_DWORD *)v15 = 4;
            v16 = *(_DWORD *)(a1 + 96);
            v17 = *(_DWORD *)(a1 + 100) & 7 | 8;
            *(_DWORD *)(v15 + 4) = 768;
            *(_QWORD *)(v15 + 8) = v16 & 7 | (unsigned __int64)(unsigned int)(8 * v17);
            v18 = 0;
            v19 = (_QWORD *)(v15 + 16);
            do
            {
              v20 = v18++;
              *v19++ = v20 << 12;
            }
            while ( v18 < 0x300 );
            v21 = (unsigned __int16 *)v12[12];
            v22 = 0;
            v23 = a2;
            v24 = v10 + 16;
            v25 = v36;
            v40 = 0;
            do
            {
              if ( _bittest(&v23, v22) )
              {
                v27 = 0;
                if ( *v24 )
                {
                  do
                  {
                    RtlInitUnicodeString(&DestinationString, &v21[*((unsigned int *)v12 + 6) + 2]);
                    v28 = *(_QWORD *)(a1 + 8);
                    ObjectAttributes.RootDirectory = (HANDLE)v12[8];
                    ObjectAttributes.Length = 48;
                    ObjectAttributes.ObjectName = &DestinationString;
                    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                    v34 = 0LL;
                    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                    v33 = 0LL;
                    PfpPrefetchEntireDirectory(
                      v28,
                      (__int64)(v12 + 4),
                      v25,
                      (__int64)&v33,
                      (__int64)&ObjectAttributes,
                      v32);
                    if ( (_QWORD)v33 && *(_DWORD *)(a1 + 120) < *(_DWORD *)(a1 + 124) )
                    {
                      v29 = v34;
                      v30 = 3LL * *(unsigned int *)(a1 + 120);
                      v31 = *(_QWORD *)(a1 + 112);
                      *(_OWORD *)(v31 + 8 * v30) = v33;
                      *(_QWORD *)(v31 + 8 * v30 + 16) = v29;
                      ++*(_DWORD *)(a1 + 120);
                    }
                    ++v27;
                    v21 += *v21 + 2;
                  }
                  while ( v27 < *v24 );
                  v22 = v40;
                  v23 = a2;
                }
              }
              ++v22;
              ++v24;
              v40 = v22;
            }
            while ( v22 < 7 );
            v2 = v37;
            v3 = 0;
            v7 = v38;
            v12[12] = v21;
            v5 = a2;
          }
          v9 = (_QWORD *)(a1 + 40);
          v8 = (unsigned int)(v42 + 1);
          v42 = v8;
        }
        while ( (unsigned int)v8 < *(_DWORD *)(v2 + 112) );
      }
      v6 = 0;
    }
    if ( EventHandle )
    {
      NtClose(EventHandle);
    }
  }
  else
  {
    v6 = STATUS_INVALID_PARAMETER;
  }
  PfSnLogPrefetchMetadata(v2, v5, 0);
  return (unsigned int)v6;
}
