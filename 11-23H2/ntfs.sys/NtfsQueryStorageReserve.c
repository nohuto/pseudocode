/*
 * XREFs of NtfsQueryStorageReserve
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryStorageReserveFsctl
 */

__int64 __fastcall NtfsQueryStorageReserve(_LIST_ENTRY *a1, _IRP *a2)
{
  unsigned int v4; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v6; // eax
  unsigned int Options; // ecx
  unsigned int *MasterIrp; // rsi
  unsigned int Length; // r13d
  unsigned int *v11; // r14
  unsigned int v12; // r8d
  unsigned int v13; // r15d
  __int64 v14; // r9
  unsigned int v15; // r10d
  unsigned int v16; // ebx
  PVOID PoolWithTag; // r14
  __int64 v18; // rbx
  int *v19; // r9
  int i; // r8d
  unsigned int v21; // edx
  unsigned int j; // ecx
  __int64 v23; // rdi
  char v24; // [rsp+40h] [rbp-98h]
  unsigned int v25; // [rsp+44h] [rbp-94h]
  __int64 v27; // [rsp+50h] [rbp-88h] BYREF
  int v28; // [rsp+58h] [rbp-80h]
  int v29; // [rsp+5Ch] [rbp-7Ch]
  unsigned int *v30; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-70h]
  __int64 v32; // [rsp+70h] [rbp-68h] BYREF
  PVOID P; // [rsp+78h] [rbp-60h]
  int *v34; // [rsp+80h] [rbp-58h]
  unsigned int *v35; // [rsp+88h] [rbp-50h] BYREF
  __int128 v36; // [rsp+90h] [rbp-48h] BYREF
  int v37; // [rsp+A0h] [rbp-38h]

  v27 = 0LL;
  v32 = 0LL;
  v30 = 0LL;
  v36 = 0LL;
  v37 = 0;
  P = 0LL;
  v24 = 0;
  v4 = 0;
  v25 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = NtfsDecodeFileObject(
         (__int64)a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)&v27,
         &v35,
         (__int64)&v32,
         (__int64)&v30,
         1);
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x45044Du);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x45044Eu);
    }
    return 3221225485LL;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  MasterIrp = (unsigned int *)a2->AssociatedIrp.MasterIrp;
  v30 = MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  LODWORD(v32) = Length;
  v11 = MasterIrp;
  v35 = MasterIrp;
  if ( Options - 1 <= 2 || Length < 4 )
  {
    v4 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4523110;
      goto LABEL_53;
    }
  }
  else
  {
    if ( !Options )
    {
      *(_QWORD *)&v36 = 1LL;
      *((_QWORD *)&v36 + 1) = 16LL;
      Options = 16;
      MasterIrp = (unsigned int *)&v36;
      v30 = (unsigned int *)&v36;
    }
    if ( *MasterIrp )
    {
      if ( *MasterIrp == 1 )
      {
        if ( Options < 0x10 || (v13 = 8, Length < 8) )
        {
          v4 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v12 = 4523152;
            goto LABEL_53;
          }
        }
        else
        {
          v14 = MasterIrp[2];
          if ( v14 == ((v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
            && (unsigned int)v14 >= 0x10
            && (unsigned int)v14 <= Options
            && (v15 = MasterIrp[3], v15 <= (Options - (unsigned int)v14) >> 2)
            && (Length - 8) / 0x18uLL >= (v15 != 0)
            && v15 <= 0xF )
          {
            if ( MasterIrp != (unsigned int *)&v36 )
            {
              v16 = v14 + 4 * v15;
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v16, 'rStN');
              P = PoolWithTag;
              memmove(PoolWithTag, MasterIrp, v16);
              MasterIrp = (unsigned int *)PoolWithTag;
              v30 = (unsigned int *)PoolWithTag;
              v11 = v35;
            }
            v18 = v27;
            ExAcquireResourceSharedLite((PERESOURCE)(v27 + 10768), 1u);
            v24 = 1;
            if ( (*(_DWORD *)(v18 + 4) & 1) != 0 )
            {
              *v11 = *MasterIrp;
              v11[1] = 0;
              v28 = 8;
              if ( *(_QWORD *)(v18 + 10984) )
              {
                v19 = (int *)(v11 + 2);
                v34 = (int *)(v11 + 2);
                for ( i = 1; ; ++i )
                {
                  v29 = i;
                  if ( i > 15 )
                  {
                    break;
                  }
                  if ( *(_QWORD *)(v18 + 8LL * i + 10984) )
                  {
                    v21 = MasterIrp[3];
                    if ( v21 )
                    {
                      for ( j = 0; ; ++j )
                      {
                        v31 = j;
                        if ( j >= v21 )
                        {
                          break;
                        }
                        if ( MasterIrp[j + 4] == i )
                        {
                          goto LABEL_41;
                        }
                      }
                    }
                    else
                    {
LABEL_41:
                      ++v11[1];
                      if ( Length - v13 >= 0x18 )
                      {
                        *v19 = i;
                        v19[1] = *(_DWORD *)(*(_QWORD *)(v18 + 8LL * i + 10984) + 4LL);
                        *((_QWORD *)v19 + 1) = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v18 + 8LL * i + 10984)
                                                                                 + 8LL) << *(_BYTE *)(v18 + 488);
                        *((_QWORD *)v19 + 2) = (unsigned __int64)**(unsigned int **)(v18 + 8LL * i + 11112) << *(_BYTE *)(v18 + 488);
                        v19 += 6;
                        v34 = v19;
                        v13 += 24;
                        v28 = v13;
                      }
                      else if ( v4 != -2147483643 )
                      {
                        v4 = -2147483643;
                        v25 = -2147483643;
                        v18 = v27;
                        MasterIrp = v30;
                        Length = v32;
                        v19 = v34;
                        v13 = v28;
                        i = v29;
                      }
                    }
                  }
                }
              }
              a2->IoStatus.Information = v13;
              goto LABEL_55;
            }
            v4 = -1073741202;
            if ( NtfsStatusDebugFlags )
            {
              v12 = 4523191;
              goto LABEL_53;
            }
          }
          else
          {
            v4 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v12 = 4523163;
              goto LABEL_53;
            }
          }
        }
      }
      else
      {
        v4 = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          v12 = 4523141;
          goto LABEL_53;
        }
      }
    }
    else
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 4523135;
LABEL_53:
        NtfsStatusTraceAndDebugInternal(0LL, v4, v12);
      }
    }
  }
  v25 = v4;
  v18 = v27;
LABEL_55:
  if ( v24 )
  {
    ExReleaseResourceLite((PERESOURCE)(v18 + 10768));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  NtfsTelemetryStorageReserveFsctl((__int64)a2, v4);
  if ( NtfsStatusDebugFlags && v25 && v25 - 298 > 1 && v25 + 2147483643 > 1 )
  {
    v23 = (__int64)a1;
    NtfsStatusTraceAndDebugInternal(a1, v25, 0x45050Eu);
  }
  else
  {
    v23 = (__int64)a1;
  }
  NtfsExtendedCompleteRequestInternal(v23, a2, v25, a2 != 0LL, (v25 & 0x80000000) == 0);
  return v25;
}
