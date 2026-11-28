/*
 * XREFs of NtfsPrepareForDelete @ 0x1C024AEFC
 * Callers:
 *     NtfsFsQuotaSetInfo @ 0x1C024A0E0 (NtfsFsQuotaSetInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C024A7E8 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsPrepareForDelete(_QWORD *a1, __int64 a2, void *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r15
  int Record; // ebx
  int v9; // r15d
  int v10; // r15d
  int v12; // [rsp+20h] [rbp-148h]
  int v13; // [rsp+20h] [rbp-148h]
  int v14; // [rsp+40h] [rbp-128h] BYREF
  int v15; // [rsp+44h] [rbp-124h] BYREF
  int v16; // [rsp+48h] [rbp-120h]
  __int128 Buffer; // [rsp+50h] [rbp-118h] BYREF
  size_t Size; // [rsp+60h] [rbp-108h]
  void *Src; // [rsp+68h] [rbp-100h]
  _DWORD v20[2]; // [rsp+70h] [rbp-F8h] BYREF
  int *v21; // [rsp+78h] [rbp-F0h]
  __int64 v22; // [rsp+80h] [rbp-E8h]
  int v23; // [rsp+88h] [rbp-E0h]
  __int64 v24; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v25; // [rsp+98h] [rbp-D0h]
  PVOID Bcb; // [rsp+A8h] [rbp-C0h]
  __int64 v27; // [rsp+B0h] [rbp-B8h]
  __int64 v28; // [rsp+B8h] [rbp-B0h]
  _QWORD *v29; // [rsp+C0h] [rbp-A8h]
  __int128 v30; // [rsp+C8h] [rbp-A0h]
  __int64 v31; // [rsp+D8h] [rbp-90h]
  __int128 *v32; // [rsp+E0h] [rbp-88h]
  __int128 v33; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v34; // [rsp+F8h] [rbp-70h]
  __int128 v35; // [rsp+108h] [rbp-60h]
  __int64 v36; // [rsp+118h] [rbp-50h]
  int v37; // [rsp+120h] [rbp-48h]

  v29 = a1;
  v27 = a2;
  v14 = 0;
  v15 = 0;
  Buffer = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v30 = 0LL;
  v31 = 0LL;
  LODWORD(v32) = 0;
  v20[1] = 0;
  v23 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v28 = *(_QWORD *)(a2 + 136);
  v6 = v28;
  v7 = *(_QWORD *)(a2 + 144);
  v20[0] = RtlLengthSid(a3);
  v21 = (int *)a3;
  v22 = 0LL;
  NtfsAcquireExclusiveScbEx(a1, v28, 0);
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
  Bcb = 0LL;
  Record = NtOfsFindRecord((__int64)a1, v7, (__int64)v20, (__int64)&Buffer, (__int64)&v24, 0LL);
  v16 = Record;
  if ( Record >= 0 )
  {
    v14 = *(_DWORD *)Src;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v20[0] = 4;
    v21 = &v14;
    Record = NtOfsFindRecord((__int64)a1, v6, (__int64)v20, (__int64)&Buffer, (__int64)&v24, 0LL);
    v16 = Record;
    if ( Record >= 0 )
    {
      v33 = *(_OWORD *)Src;
      v34 = *((_OWORD *)Src + 1);
      v35 = *((_OWORD *)Src + 2);
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4504), (char *)&Buffer + 4) || *((_QWORD *)&v33 + 1) )
      {
        Record = -1073741535;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0x2A0E9Fu);
        v16 = -1073741535;
      }
      else
      {
        v15 = 1;
        v20[0] = 4;
        v21 = &v15;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Record = NtOfsFindRecord((__int64)a1, v6, (__int64)v20, (__int64)&Buffer, (__int64)&v24, 0LL);
        v16 = Record;
        if ( Record < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 0x2A0EB6u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 176), 2756278LL);
        }
        v33 = *(_OWORD *)Src;
        v34 = *((_OWORD *)Src + 1);
        v35 = *((_OWORD *)Src + 2);
        DWORD1(v33) = BYTE4(v33) & 3 | 4;
        *((_QWORD *)&v30 + 1) = &v14;
        LODWORD(v30) = 4;
        v32 = &v33;
        LODWORD(v31) = 48;
        NtOfsUpdateRecord((int)a1, v6, v12, 0LL, 0LL);
        ++*(_DWORD *)(a2 + 4496);
        v9 = *(_DWORD *)(a2 + 4488);
        if ( (v9 & 0x800) == 0 )
        {
          v10 = v9 | 0x800;
          *(_DWORD *)(a2 + 4488) = v10;
          memmove(&v33, Src, (unsigned int)Size);
          DWORD1(v33) = v10;
          *((_QWORD *)&Buffer + 1) = &v15;
          Src = &v33;
          NtOfsUpdateRecord((int)a1, v6, v13, 0LL, 0LL);
        }
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt((__int64)a1, a2);
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
  return (unsigned int)Record;
}
