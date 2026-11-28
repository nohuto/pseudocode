/*
 * XREFs of WfpIsOffloadPossibleEx @ 0x1C00B0230
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0032820 (OlmQuerySegmentationOffloadSupport.c)
 *     InetInspectOffload @ 0x1C00B012C (InetInspectOffload.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C00235D0 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpGetEpochContext @ 0x1C00B0578 (WfpGetEpochContext.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00B0648 (WfpIsLayerOffloadPossible.c)
 *     CanAbortOffloadProcessing @ 0x1C00B0A90 (CanAbortOffloadProcessing.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C00CE40C (IppInspectAcquireNexthopInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C00D0DC0 (IpNlpDereferenceNextHop.c)
 *     IsALEReclassifyNeeded @ 0x1C015A59C (IsALEReclassifyNeeded.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C01A168C (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLsoOffloadDisabled @ 0x1C01A74B0 (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpIsOffloadPossibleEx(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        __int64 *a6,
        __int64 a7,
        char a8,
        _BYTE *a9)
{
  int v9; // esi
  __int64 IsLayerOffloadPossible; // rbx
  __int64 v12; // r15
  void *v13; // r12
  __int64 v14; // r14
  _BYTE *v15; // rdi
  char IsLsoOffloadPossibleV4; // al
  char v18; // dl
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  int v21; // edx
  char v22; // dl
  __int64 v23; // rsi
  char v24; // dl
  __int64 v25; // rax
  __int64 v26; // rcx
  char v27; // al
  char v28; // cl
  char v29; // cl
  int v30; // eax
  int v31; // edx
  int v32; // edx
  __int64 v33; // rax
  int v34; // [rsp+48h] [rbp-71h]
  __int64 v35; // [rsp+B0h] [rbp-9h] BYREF
  _QWORD v36[7]; // [rsp+B8h] [rbp-1h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+100h] [rbp+47h]
  int v38; // [rsp+110h] [rbp+57h] BYREF
  unsigned __int16 v39; // [rsp+118h] [rbp+5Fh]

  v39 = a4;
  SpinLock = (PKSPIN_LOCK)a1;
  v9 = 0;
  IsLayerOffloadPossible = 0LL;
  v36[0] = 0LL;
  v12 = 0LL;
  v38 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v35 = 0LL;
  if ( !a7 )
  {
    v25 = IppInspectAcquireNexthopInterface(a6, &v35);
    v14 = v35;
    v13 = (void *)v25;
    a1 = (__int64)SpinLock;
    a7 = v35;
  }
  v15 = a9;
  a9[3] = 0;
  v15[3] |= 9u;
  if ( *v15 )
  {
    if ( a2 == 2 )
    {
      IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV4();
    }
    else
    {
      if ( a2 != 23 )
        goto LABEL_16;
      IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV6();
    }
    if ( IsLsoOffloadPossibleV4 )
    {
      v15[3] |= 1u;
      goto LABEL_8;
    }
    a1 = (__int64)SpinLock;
  }
LABEL_16:
  if ( !*v15 && (*(_DWORD *)(a1 + 52) & 0x200) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFFFDFF);
    v33 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpIsOffloadPossible", -1073741823);
    v12 = v36[0];
    v14 = v35;
    goto LABEL_78;
  }
  WfpGetEpochContext(a1, a2, 6, 0, (__int64)v36);
  v12 = v36[0];
  if ( v36[0] )
  {
    KfdGetOffloadEpoch(&v38);
    if ( *v15 )
    {
      if ( *(_DWORD *)(v12 + 60) == v38 )
      {
        v18 = *(_BYTE *)(v12 + 68);
        v15[3] = v18;
        if ( !SpinLock )
          goto LABEL_24;
        if ( (SpinLock[25] & 0x800) != 0 )
          v9 = 1;
        if ( v9 && (*(_BYTE *)(v12 + 68) & 8) != 0 )
        {
          v15[3] = v18 | 1;
        }
        else
        {
LABEL_24:
          if ( (*(_BYTE *)(v12 + 68) & 2) != 0 )
          {
            if ( !v15[2] || (unsigned __int8)IPSecLsoOffloadDisabled() )
            {
              v15[3] = v18 & 0xFA;
            }
            else
            {
              v27 = IPsecSaOnConnectionOffloaded(
                      a2,
                      (_DWORD)a6,
                      (unsigned int)&a8,
                      v39,
                      a5,
                      v26,
                      *(_QWORD *)(v12 + 72),
                      *(_QWORD *)(v12 + 80));
              v28 = v15[3];
              if ( v27 )
                v15[3] = v28 | 5;
              else
                v15[3] = v28 & 0xFA;
            }
          }
        }
        goto LABEL_8;
      }
    }
    else if ( *(_DWORD *)(v12 + 64) == v38 )
    {
      v29 = *(_BYTE *)(v12 + 69);
      v15[3] = v29;
      if ( SpinLock && (SpinLock[25] & 0x800) != 0 && (*(_BYTE *)(v12 + 69) & 8) != 0 )
        v15[3] = v29 | 1;
      goto LABEL_8;
    }
  }
  if ( *v15
    || v15[1]
    || (SpinLock[6] & 0x20) == 0
    || (LODWORD(a9) = 0, !(unsigned __int8)IsALEReclassifyNeeded(v12, &a9)) )
  {
    v19 = (__int64)SpinLock;
  }
  else
  {
    if ( !v13 )
      v13 = (void *)IppInspectAcquireNexthopInterface(a6, 0LL);
    v30 = WfpAleReauthorizeConnection(
            SpinLock,
            a2,
            0LL,
            0,
            *a6,
            v39,
            6,
            a6[2],
            a5,
            v34,
            0LL,
            0,
            0,
            (__int64)v13,
            0,
            0x10000,
            0,
            a7,
            0LL,
            0LL,
            0LL,
            0LL);
    v19 = (__int64)SpinLock;
    *((_DWORD *)SpinLock + 102) = (_DWORD)a9;
    if ( v30 < 0 )
    {
      v15[3] &= 0xF0u;
      goto LABEL_8;
    }
  }
  v20 = 18;
  if ( a2 == 2 )
    v20 = 16;
  IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                             a2,
                             v20,
                             16,
                             6,
                             v39,
                             a5,
                             (__int64)a6,
                             a7,
                             (__int64)&a8,
                             v19,
                             0,
                             (__int64)v15);
  if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v15, 1LL) )
  {
    if ( *v15 )
      goto LABEL_37;
    v31 = 14;
    if ( a2 == 2 )
      LOWORD(v31) = 12;
    IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                               a2,
                               v31,
                               15,
                               6,
                               v39,
                               a5,
                               (__int64)a6,
                               a7,
                               (__int64)&a8,
                               (__int64)SpinLock,
                               1,
                               (__int64)v15);
    if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v15, 1LL) )
    {
LABEL_37:
      v21 = 6;
      if ( a2 == 2 )
        LOWORD(v21) = 4;
      IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                 a2,
                                 v21,
                                 10,
                                 6,
                                 v39,
                                 a5,
                                 (__int64)a6,
                                 a7,
                                 (__int64)&a8,
                                 (__int64)SpinLock,
                                 0,
                                 (__int64)v15);
      if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v15, 0LL) )
      {
        if ( *v15 != v22 )
          goto LABEL_82;
        v32 = 2;
        if ( a2 == 2 )
          LOWORD(v32) = 0;
        IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                   a2,
                                   v32,
                                   10,
                                   6,
                                   v39,
                                   a5,
                                   (__int64)a6,
                                   a7,
                                   (__int64)&a8,
                                   (__int64)SpinLock,
                                   1,
                                   (__int64)v15);
        if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v15, 0LL) )
        {
LABEL_82:
          v23 = a7;
          LODWORD(a9) = (unsigned __int16)((a2 != 2) + 70);
          IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                     a2,
                                     (_DWORD)a9,
                                     12,
                                     6,
                                     v39,
                                     a5,
                                     (__int64)a6,
                                     a7,
                                     (__int64)&a8,
                                     (__int64)SpinLock,
                                     0,
                                     (__int64)v15);
          if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v15, 0LL) && *v15 == v24 )
          {
            v33 = WfpIsLayerOffloadPossible(
                    a2,
                    (unsigned __int16)a9,
                    12,
                    6,
                    v39,
                    a5,
                    (__int64)a6,
                    v23,
                    (__int64)&a8,
                    (__int64)SpinLock,
                    1,
                    (__int64)v15);
LABEL_78:
            IsLayerOffloadPossible = v33;
          }
        }
      }
    }
  }
LABEL_8:
  if ( v13 )
    IppDereferenceInterface(v13);
  if ( v14 )
    IpNlpDereferenceNextHop(v14);
  if ( !IsLayerOffloadPossible && v12 )
  {
    if ( *v15 )
    {
      *(_DWORD *)(v12 + 60) = v38;
      *(_BYTE *)(v12 + 68) = v15[3];
    }
    else
    {
      *(_DWORD *)(v12 + 64) = v38;
      *(_BYTE *)(v12 + 69) = v15[3];
    }
  }
  return (unsigned int)IsLayerOffloadPossible;
}
