/*
 * XREFs of WfpIsOffloadPossibleEx @ 0x1C002C5D0
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C002C0E0 (OlmQuerySegmentationOffloadSupport.c)
 *     InetInspectOffload @ 0x1C0129790 (InetInspectOffload.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C000E74C (WfpAleReauthorizeConnection.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IpNlpDereferenceNextHop @ 0x1C00684A0 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C00C3C74 (IppInspectAcquireNexthopInterface.c)
 *     WfpGetEpochContext @ 0x1C00CDD7E (WfpGetEpochContext.c)
 *     CanAbortOffloadProcessing @ 0x1C00CECE8 (CanAbortOffloadProcessing.c)
 *     IsALEReclassifyNeeded @ 0x1C0148244 (IsALEReclassifyNeeded.c)
 *     WfpIsLayerOffloadPossible @ 0x1C014E78C (WfpIsLayerOffloadPossible.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C019454C (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLsoOffloadDisabled @ 0x1C019A234 (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpIsOffloadPossibleEx(
        PKSPIN_LOCK a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        __int64 *a6,
        __int64 a7,
        char a8,
        _BYTE *a9)
{
  __int64 v9; // r13
  __int64 IsLayerOffloadPossible; // rbx
  __int64 v12; // r14
  void *v13; // r15
  __int64 v14; // rsi
  _BYTE *v15; // rdi
  char IsLsoOffloadPossibleV4; // al
  __int64 v18; // rax
  __int64 v19; // rax
  char v20; // dl
  __int64 v21; // rcx
  char v22; // al
  char v23; // cl
  char v24; // cl
  int v25; // eax
  __int64 v26; // rdx
  unsigned __int16 v27; // ax
  int v28; // edx
  int v29; // edx
  char v30; // dl
  int v31; // edx
  char v32; // dl
  int v33; // [rsp+48h] [rbp-71h]
  __int64 v34; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v35[7]; // [rsp+B8h] [rbp-1h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+100h] [rbp+47h]
  int v37; // [rsp+110h] [rbp+57h] BYREF
  unsigned __int16 v38; // [rsp+118h] [rbp+5Fh]

  v38 = a4;
  SpinLock = a1;
  v9 = a7;
  v35[0] = 0LL;
  v37 = 0;
  IsLayerOffloadPossible = 0LL;
  v34 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( !a7 )
  {
    v18 = IppInspectAcquireNexthopInterface(a6, &v34);
    v14 = v34;
    v13 = (void *)v18;
    a1 = SpinLock;
    v9 = v34;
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
        goto LABEL_18;
      IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV6();
    }
    if ( IsLsoOffloadPossibleV4 )
    {
      v15[3] |= 1u;
      goto LABEL_8;
    }
    a1 = SpinLock;
LABEL_18:
    if ( *v15 )
      goto LABEL_21;
  }
  if ( (*((_DWORD *)a1 + 13) & 0x200) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)a1 + 13, 0xFFFFFDFF);
    v19 = WfpReportSysErrorAsNtStatus(a1, "WfpIsOffloadPossible", 3221225473LL);
    v12 = v35[0];
    v14 = v34;
LABEL_71:
    IsLayerOffloadPossible = v19;
    goto LABEL_8;
  }
LABEL_21:
  WfpGetEpochContext((_DWORD)a1, a2, 6, 0, (__int64)v35);
  v12 = v35[0];
  if ( v35[0] )
  {
    KfdGetOffloadEpoch(&v37);
    if ( *v15 )
    {
      if ( *(_DWORD *)(v12 + 60) == v37 )
      {
        v20 = *(_BYTE *)(v12 + 68);
        v15[3] = v20;
        if ( SpinLock && (SpinLock[25] & 0x800) != 0 && (*(_BYTE *)(v12 + 68) & 8) != 0 )
        {
          v15[3] = v20 | 1;
        }
        else if ( (*(_BYTE *)(v12 + 68) & 2) != 0 )
        {
          if ( !v15[2] || (unsigned __int8)IPSecLsoOffloadDisabled() )
          {
            v15[3] = v20 & 0xFA;
          }
          else
          {
            v22 = IPsecSaOnConnectionOffloaded(
                    a2,
                    (_DWORD)a6,
                    (unsigned int)&a8,
                    v38,
                    a5,
                    v21,
                    *(_QWORD *)(v12 + 72),
                    *(_QWORD *)(v12 + 80));
            v23 = v15[3];
            if ( v22 )
              v15[3] = v23 | 5;
            else
              v15[3] = v23 & 0xFA;
          }
        }
        goto LABEL_8;
      }
    }
    else if ( *(_DWORD *)(v12 + 64) == v37 )
    {
      v24 = *(_BYTE *)(v12 + 69);
      v15[3] = v24;
      if ( SpinLock && (SpinLock[25] & 0x800) != 0 && (*(_BYTE *)(v12 + 69) & 8) != 0 )
        v15[3] = v24 | 1;
      goto LABEL_8;
    }
  }
  if ( *v15
    || v15[1]
    || (SpinLock[6] & 0x20) == 0
    || (LODWORD(a7) = 0, !(unsigned __int8)IsALEReclassifyNeeded(v12, &a7)) )
  {
    v26 = (__int64)SpinLock;
  }
  else
  {
    if ( !v13 )
      v13 = (void *)IppInspectAcquireNexthopInterface(a6, 0LL);
    v25 = WfpAleReauthorizeConnection(
            SpinLock,
            a2,
            0LL,
            0,
            *a6,
            v38,
            6,
            a6[2],
            a5,
            v33,
            0LL,
            0,
            0,
            (__int64)v13,
            0,
            0x10000,
            0,
            v9,
            0LL,
            0LL,
            0LL,
            0LL);
    v26 = (__int64)SpinLock;
    *((_DWORD *)SpinLock + 102) = a7;
    if ( v25 < 0 )
    {
      v15[3] &= 0xF0u;
      goto LABEL_8;
    }
  }
  v27 = 18;
  if ( a2 == 2 )
    v27 = 16;
  IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                             a2,
                             v27,
                             16,
                             6,
                             v38,
                             a5,
                             (__int64)a6,
                             v9,
                             (__int64)&a8,
                             v26,
                             0,
                             (__int64)v15);
  if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v15, 1LL) )
  {
    if ( *v15 )
      goto LABEL_58;
    v28 = 14;
    if ( a2 == 2 )
      LOWORD(v28) = 12;
    IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                               a2,
                               v28,
                               15,
                               6,
                               v38,
                               a5,
                               (__int64)a6,
                               v9,
                               (__int64)&a8,
                               (__int64)SpinLock,
                               1,
                               (__int64)v15);
    if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v15, 1LL) )
    {
LABEL_58:
      v29 = 6;
      if ( a2 == 2 )
        LOWORD(v29) = 4;
      IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                 a2,
                                 v29,
                                 10,
                                 6,
                                 v38,
                                 a5,
                                 (__int64)a6,
                                 v9,
                                 (__int64)&a8,
                                 (__int64)SpinLock,
                                 0,
                                 (__int64)v15);
      if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v15, 0LL) )
      {
        if ( *v15 != v30 )
          goto LABEL_77;
        v31 = 2;
        if ( a2 == 2 )
          LOWORD(v31) = 0;
        IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                   a2,
                                   v31,
                                   10,
                                   6,
                                   v38,
                                   a5,
                                   (__int64)a6,
                                   v9,
                                   (__int64)&a8,
                                   (__int64)SpinLock,
                                   1,
                                   (__int64)v15);
        if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v15, 0LL) )
        {
LABEL_77:
          LODWORD(a7) = (unsigned __int16)((a2 != 2) + 70);
          IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                     a2,
                                     a7,
                                     12,
                                     6,
                                     v38,
                                     a5,
                                     (__int64)a6,
                                     v9,
                                     (__int64)&a8,
                                     (__int64)SpinLock,
                                     0,
                                     (__int64)v15);
          if ( !IsLayerOffloadPossible && !(unsigned int)CanAbortOffloadProcessing(v15, 0LL) && *v15 == v32 )
          {
            v19 = WfpIsLayerOffloadPossible(
                    a2,
                    (unsigned __int16)a7,
                    12,
                    6,
                    v38,
                    a5,
                    (__int64)a6,
                    v9,
                    (__int64)&a8,
                    (__int64)SpinLock,
                    1,
                    (__int64)v15);
            goto LABEL_71;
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
      *(_DWORD *)(v12 + 60) = v37;
      *(_BYTE *)(v12 + 68) = v15[3];
    }
    else
    {
      *(_DWORD *)(v12 + 64) = v37;
      *(_BYTE *)(v12 + 69) = v15[3];
    }
  }
  return (unsigned int)IsLayerOffloadPossible;
}
