/*
 * XREFs of NtfsCommonQueryQuota
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFsQuotaQueryInfo
 *     NtfsGetOwnerId
 *     NtfsMapUserBuffer
 *     NtfsQueryQuotaUserSidList
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonQueryQuota(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  __int64 FileObject; // rdx
  SIZE_T Length; // rdi
  unsigned int *QuadPart; // r14
  ULONG EaLength; // r13d
  int v9; // eax
  __int64 v10; // r13
  __int64 v11; // r14
  unsigned int v12; // edi
  UCHAR Flags; // al
  unsigned int *v15; // rax
  unsigned int *PoolWithTag; // r12
  int v17; // r12d
  int OwnerId; // eax
  char v19[8]; // [rsp+28h] [rbp-A0h]
  char v20; // [rsp+40h] [rbp-88h]
  char v21; // [rsp+41h] [rbp-87h]
  char v22; // [rsp+42h] [rbp-86h]
  unsigned int v23; // [rsp+44h] [rbp-84h]
  __int64 v24; // [rsp+48h] [rbp-80h] BYREF
  int v25[2]; // [rsp+50h] [rbp-78h] BYREF
  void *Src; // [rsp+58h] [rbp-70h]
  int v27; // [rsp+60h] [rbp-68h]
  unsigned int *P; // [rsp+68h] [rbp-60h] BYREF
  void *v29; // [rsp+70h] [rbp-58h]
  PSID Sid; // [rsp+78h] [rbp-50h] BYREF
  unsigned int *v31; // [rsp+80h] [rbp-48h]
  __int64 v32; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+E8h] [rbp+20h] BYREF

  *(_QWORD *)v25 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v29 = 0LL;
  Src = 0LL;
  v20 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  Length = CurrentStackLocation->Parameters.Read.Length;
  LODWORD(v24) = CurrentStackLocation->Parameters.Read.Length;
  QuadPart = (unsigned int *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  v31 = QuadPart;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  v9 = NtfsDecodeFileObject((__int64)a1, FileObject, (__int64)v25, &Sid, (__int64)&v33, (__int64)&v32, 1);
  if ( ((unsigned int)(v9 - 2) <= 2 || v9 == 6) && (_DWORD)Length && (!QuadPart || EaLength) )
  {
    v10 = v32;
    if ( v32 )
    {
      if ( (*(_DWORD *)(v32 + 4) & 2) != 0 )
      {
        v11 = *(_QWORD *)v25;
        if ( !*(_QWORD *)(*(_QWORD *)v25 + 136LL) )
        {
          v12 = -1073741808;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x3E0092u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741808, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x3E0093u);
          }
          return v12;
        }
        NtfsAcquireSharedVcb((__int64)a1, *(__int64 *)v25, 1);
        if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3E00A4u);
          }
          v23 = -1073741202;
LABEL_18:
          v11 = *(_QWORD *)v25;
LABEL_40:
          NtfsReleaseVcb((__int64)a1, v11);
          if ( v20 )
          {
            ExFreePoolWithTag(Src, 0);
          }
          v12 = v23;
          if ( NtfsStatusDebugFlags
            && v23 != 294
            && v23
            && v23 - 298 > 1
            && v23 < 0xFFFFFFED
            && v23 != -1073741608
            && v23 != -1073741802
            && v23 != -1073741807
            && v23 + 2147483643 > 1
            && v23 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v23, 0x3E014Au);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v23, a2 != 0LL, (v23 & 0x80000000) == 0);
          return v12;
        }
        Sid = CurrentStackLocation->Parameters.QueryDirectory.FileName;
        Flags = CurrentStackLocation->Flags;
        v21 = Flags & 1;
        v22 = Flags & 2;
        LOBYTE(v32) = (Flags & 2) != 0;
        LOBYTE(v33) = Flags & 4;
        v15 = (unsigned int *)NtfsMapUserBuffer((__int64)a2, 16);
        PoolWithTag = v15;
        P = v15;
        if ( a2->RequestorMode )
        {
          v29 = v15;
          PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 'QFtN');
          P = PoolWithTag;
          v20 = 1;
        }
        v27 = Length;
        Src = PoolWithTag;
        memset(PoolWithTag, 0, Length);
        if ( v31 )
        {
          v19[0] = v32;
          v17 = NtfsQueryQuotaUserSidList(a1, v11, v31, PoolWithTag, &v24, *(_QWORD *)v19);
          v23 = v17;
        }
        else
        {
          if ( (_BYTE)v33 )
          {
            OwnerId = NtfsGetOwnerId(a1, Sid, 0, 0LL);
            if ( !OwnerId )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3E00F7u);
              }
              v23 = -1073741811;
              goto LABEL_18;
            }
          }
          else
          {
            OwnerId = 255;
            if ( !v21 )
            {
              OwnerId = *(_DWORD *)(v10 + 96);
            }
          }
          v17 = NtfsFsQuotaQueryInfo(a1, v11, OwnerId, v32, &P, (unsigned int *)&v24, v10);
          v23 = v17;
          if ( v17 >= 0 && v22 )
          {
            *P = 0;
          }
        }
        if ( v20 && (unsigned int)v24 < (unsigned int)Length )
        {
          memmove(v29, Src, (unsigned int)(Length - v24));
        }
        if ( v17 >= 0 )
        {
          if ( (unsigned int)v24 > (unsigned int)Length )
          {
            a2->IoStatus.Information = 0LL;
          }
          else
          {
            a2->IoStatus.Information = (unsigned int)(Length - v24);
          }
        }
        goto LABEL_40;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3E0088u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3E0089u);
  }
  return 3221225485LL;
}
