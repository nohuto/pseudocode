/*
 * XREFs of NtfsPrepareForDelete
 * Callers:
 *     NtfsFsQuotaSetInfo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsMarkQuotaCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 */

__int64 __fastcall NtfsPrepareForDelete(_LIST_ENTRY *a1, __int64 a2, void *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r15
  int Record; // ebx
  __int64 v9; // r8
  int v10; // r15d
  int v11; // r15d
  __int64 v12; // r8
  int v14; // [rsp+20h] [rbp-148h]
  int v15; // [rsp+20h] [rbp-148h]
  int v16; // [rsp+40h] [rbp-128h] BYREF
  int v17; // [rsp+44h] [rbp-124h] BYREF
  int v18; // [rsp+48h] [rbp-120h]
  __int128 Buffer; // [rsp+50h] [rbp-118h] BYREF
  size_t Size; // [rsp+60h] [rbp-108h]
  void *Src; // [rsp+68h] [rbp-100h]
  _DWORD v22[2]; // [rsp+70h] [rbp-F8h] BYREF
  int *v23; // [rsp+78h] [rbp-F0h]
  __int64 v24; // [rsp+80h] [rbp-E8h]
  int v25; // [rsp+88h] [rbp-E0h]
  __int64 v26; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v27; // [rsp+98h] [rbp-D0h]
  PVOID Bcb; // [rsp+A8h] [rbp-C0h]
  __int64 v29; // [rsp+B0h] [rbp-B8h]
  __int64 v30; // [rsp+B8h] [rbp-B0h]
  _LIST_ENTRY *v31; // [rsp+C0h] [rbp-A8h]
  __int128 v32; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-90h]
  __int128 *v34; // [rsp+E0h] [rbp-88h]
  __int128 v35; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v36; // [rsp+F8h] [rbp-70h]
  __int128 v37; // [rsp+108h] [rbp-60h]
  __int64 v38; // [rsp+118h] [rbp-50h]
  int v39; // [rsp+120h] [rbp-48h]

  v31 = a1;
  v29 = a2;
  v16 = 0;
  v17 = 0;
  Buffer = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v32 = 0LL;
  v33 = 0LL;
  LODWORD(v34) = 0;
  v22[1] = 0;
  v25 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0;
  v30 = *(_QWORD *)(a2 + 136);
  v6 = v30;
  v7 = *(_QWORD *)(a2 + 144);
  v22[0] = RtlLengthSid(a3);
  v23 = (int *)a3;
  v24 = 0LL;
  NtfsAcquireExclusiveScbEx(a1, v30, 0);
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, v7, (__int64)v22, (__int64)&Buffer, (__int64)&v26, 0LL);
  v18 = Record;
  if ( Record >= 0 )
  {
    v16 = *(_DWORD *)Src;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v22[0] = 4;
    v23 = &v16;
    Record = NtOfsFindRecord(a1, v6, (__int64)v22, (__int64)&Buffer, (__int64)&v26, 0LL);
    v18 = Record;
    if ( Record >= 0 )
    {
      v35 = *(_OWORD *)Src;
      v36 = *((_OWORD *)Src + 1);
      v37 = *((_OWORD *)Src + 2);
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4520), (char *)&Buffer + 4) || *((_QWORD *)&v35 + 1) )
      {
        Record = -1073741535;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0x2A0E9Fu);
        }
        v18 = -1073741535;
      }
      else
      {
        v17 = 1;
        v22[0] = 4;
        v23 = &v17;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Record = NtOfsFindRecord(a1, v6, (__int64)v22, (__int64)&Buffer, (__int64)&v26, 0LL);
        v18 = Record;
        if ( Record < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A0EB6u);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC0000266, 0LL, *(_QWORD *)(v6 + 176), 2756278LL);
        }
        v35 = *(_OWORD *)Src;
        v36 = *((_OWORD *)Src + 1);
        v37 = *((_OWORD *)Src + 2);
        DWORD1(v35) = BYTE4(v35) & 3 | 4;
        *((_QWORD *)&v32 + 1) = &v16;
        LODWORD(v32) = 4;
        v34 = &v35;
        LODWORD(v33) = 48;
        NtOfsUpdateRecord(a1, v6, v9, (__int64)&v32, v14, 0LL, 0LL);
        ++*(_DWORD *)(a2 + 4512);
        v10 = *(_DWORD *)(a2 + 4504);
        if ( (v10 & 0x800) == 0 )
        {
          v11 = v10 | 0x800;
          *(_DWORD *)(a2 + 4504) = v11;
          memmove(&v35, Src, (unsigned int)Size);
          DWORD1(v35) = v11;
          *((_QWORD *)&Buffer + 1) = &v17;
          Src = &v35;
          NtOfsUpdateRecord(a1, v6, v12, (__int64)&Buffer, v15, 0LL, 0LL);
        }
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt((__int64)a1, a2);
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
  return (unsigned int)Record;
}
