/*
 * XREFs of PopSaveHiberContext
 * Callers:
 *     PopSaveHiberContextWrapper
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _PopInternalError
 *     DbgUnLoadImageSymbols
 *     HvlConfigureMemoryZeroingOnReset
 *     HvlDisableEnlightenment
 *     HvlDiscardPagesFromHibernation
 *     HvlDiscardSecurePagesFromHibernation
 *     HvlPrepareForHibernate
 *     HvlPrepareForSecureHibernate
 *     IoDumpStackResumeCapable
 *     IoGetDumpHiberRanges
 *     IoInitializeDumpStack
 *     IoNotifyDump
 *     KdPowerTransition
 *     KeBugCheckEx
 *     memmove
 *     memset
 *     PopCheckpointSystemSleep
 *     PopCompressHiberBlocks
 *     PopCreateDumpMdl
 *     PopInternalAddToDumpFile
 *     PopIsMktmeEnabled
 *     PopMarkComponentsBootPhase
 *     PopNotifyShutdownListener
 *     PopResetRangeEnum
 *     PopSetMemoryOverwriteRequestAction
 *     PopWriteChecksumPages
 *     PopWriteHeaderPages
 *     PopWriteHiberImage
 *     PopWriteImageHeader
 *     PopWriteSecurePages
 *     RtlCopyBitMap
 *     RtlNumberOfClearBits
 *     RtlSetAllBits
 *     VslNotifyShutdown
 */

__int64 __fastcall PopSaveHiberContext(_QWORD *Address)
{
  __int64 Number; // rbx
  int v3; // ebx
  __int64 v4; // rbx
  __int16 v5; // dx
  volatile signed __int32 *SchedulerAssist; // rcx
  bool v7; // zf
  __int64 v8; // r15
  int v9; // eax
  int v10; // ebx
  _DWORD *v11; // rsi
  unsigned int v12; // r8d
  _DWORD *v13; // rcx
  _DWORD *v14; // rdx
  RTL_BITMAP *v15; // r13
  RTL_BITMAP *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  ULONG_PTR v20; // rdi
  unsigned __int64 v21; // rax
  _QWORD *v22; // rbx
  _QWORD *v23; // rax
  unsigned __int64 v24; // rbp
  char *v25; // r13
  unsigned __int64 v26; // rdi
  _QWORD *v27; // rcx
  PVOID v28; // rax
  unsigned int v29; // r12d
  __int64 v30; // rax
  __int64 v31; // rcx
  ULONG v32; // eax
  _DWORD *v33; // rdi
  int v34; // esi
  __int64 v35; // rbx
  __int64 v36; // rbp
  unsigned __int64 v37; // rcx
  int v38; // ecx
  unsigned int v39; // r8d
  __int64 v40; // rdx
  ULONG v41; // eax
  _DWORD *v42; // rdi
  int v43; // esi
  __int64 v44; // rbx
  unsigned __int64 v45; // rbp
  __int64 v46; // r9
  char v48; // [rsp+30h] [rbp-2A8h]
  _DWORD v49[23]; // [rsp+34h] [rbp-2A4h] BYREF
  unsigned __int64 v50; // [rsp+90h] [rbp-248h]
  __int128 v51; // [rsp+98h] [rbp-240h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-230h]
  _OWORD v53[5]; // [rsp+B0h] [rbp-228h] BYREF
  __int128 v54[5]; // [rsp+100h] [rbp-1D8h] BYREF
  void *v55[40]; // [rsp+150h] [rbp-188h] BYREF
  int v56; // [rsp+2D0h] [rbp-8h]

  v51 = 0LL;
  v52 = 0LL;
  memset(v55, 0, 0x138uLL);
  v49[0] = 0;
  memset(&v49[3], 0, 0x50uLL);
  Number = KeGetCurrentPrcb()->Number;
  if ( (_DWORD)Number )
  {
    if ( (HvlpFlags & 2) != 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)Address + 5, 1u);
      while ( *((_DWORD *)Address + 5) )
      {
        _mm_pause();
      }
      if ( PoResumeFromHibernate )
      {
        return 1073742484;
      }
      _InterlockedAdd((volatile signed __int32 *)Address + 6, 1u);
      while ( *((_DWORD *)Address + 6) )
      {
        _mm_pause();
      }
    }
  }
  else
  {
    PopCheckpointSystemSleep(19);
  }
  if ( (unsigned int)Number >= *((_DWORD *)Address + 64) )
  {
    return 0;
  }
  if ( !(_DWORD)Number )
  {
    v5 = v56;
    PopWatchdogTimerCount = 0;
    _disable();
    SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _InterlockedOr(SchedulerAssist, 0x200000u);
    }
    if ( (v5 & 0x200) != 0 )
    {
      PopInternalError(0xA1C3FuLL);
    }
    if ( (PopSimulateHiberBugcheck & 0x80u) == 0 )
    {
      v48 = IoDumpStackResumeCapable((__int64)v49);
      if ( v48 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      v48 = 0;
    }
    dword_140C3CEC8 |= 4u;
    byte_140C3CE41 = 1;
LABEL_29:
    if ( (unsigned int)PshedArePluginsPresent() )
    {
      dword_140C3CEC8 |= 8u;
      byte_140C3CE41 = 1;
    }
    if ( !(unsigned __int8)off_140C01C60[0]() )
    {
      dword_140C3CEC8 |= 1u;
      byte_140C3CE41 = 1;
    }
    if ( byte_140C3CE41 && PopIsMktmeEnabled() )
    {
      KeBugCheckEx(0xA0u, 0x112uLL, 0xAuLL, (ULONG_PTR)Address, 0LL);
    }
    v7 = HvlHypervisorConnected == 0;
    v8 = Address[25];
    Address[20] = &v51;
    Address[22] = &PoWakeState;
    *((_BYTE *)Address + 2) = 1;
    if ( !v7 )
    {
      PopHibernateHvMinloopEnabled = 1;
      HvlDisableEnlightenment(0);
      off_140C01BB0[0]();
      if ( (HvlpFlags & 2) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)Address + 5, 1u);
        while ( *((_DWORD *)Address + 5) != (_DWORD)KeNumberProcessors_0 )
        {
          _mm_pause();
        }
        *(_QWORD *)&v49[3] = qword_140D18AD8;
        *(_QWORD *)&v49[5] = qword_140D18A78;
        *(_QWORD *)&v49[7] = qword_140D18A80;
        *(_QWORD *)&v49[9] = qword_140D18A70;
        *(_QWORD *)&v49[11] = qword_140D18A90;
        *(_QWORD *)&v49[13] = qword_140D18A88;
        *(_OWORD *)&v49[15] = xmmword_140D18AB8;
        *(_OWORD *)&v49[19] = xmmword_140D18AC8;
        if ( *((_BYTE *)Address + 452) )
        {
          v53[0] = *(_OWORD *)&v49[3];
          v53[2] = *(_OWORD *)&v49[11];
          v53[1] = *(_OWORD *)&v49[7];
          v53[4] = *(_OWORD *)&v49[19];
          v53[3] = *(_OWORD *)&v49[15];
          v9 = HvlPrepareForSecureHibernate(v53);
        }
        else
        {
          v54[0] = *(_OWORD *)&v49[3];
          v54[2] = *(_OWORD *)&v49[11];
          v54[1] = *(_OWORD *)&v49[7];
          v54[4] = *(_OWORD *)&v49[19];
          v54[3] = *(_OWORD *)&v49[15];
          v9 = HvlPrepareForHibernate(
                 v54,
                 (LONGLONG *)(v8 + 976),
                 (_QWORD *)(v8 + 984),
                 (_QWORD *)(v8 + 992),
                 (_QWORD *)(v8 + 1000));
        }
        v10 = v9;
        if ( v9 < 0 )
        {
          PopInternalAddToDumpFile(Address[21], 0x178u, 0LL);
          KeBugCheckEx(0xA0u, 0xCuLL, v10, Address[21], 0LL);
        }
        *((_DWORD *)Address + 5) = 0;
        _InterlockedAdd((volatile signed __int32 *)Address + 6, 1u);
        while ( *((_DWORD *)Address + 6) != (_DWORD)KeNumberProcessors_0 )
        {
          _mm_pause();
        }
        *((_DWORD *)Address + 5) = KeNumberProcessors_0;
        *((_DWORD *)Address + 6) = 0;
      }
      if ( *((_BYTE *)Address + 452) )
      {
        HvlDiscardSecurePagesFromHibernation(Address);
      }
      else
      {
        HvlDiscardPagesFromHibernation(Address);
      }
    }
    ++*(_DWORD *)v8;
    v11 = Address + 6;
    v12 = 0;
    v13 = (_DWORD *)Address[7];
    v14 = (_DWORD *)Address[5];
    if ( (Address[6] & 0xFFFFFFE0) != 0 )
    {
      do
      {
        ++v12;
        *v13++ |= *v14++;
      }
      while ( v12 < *v11 >> 5 );
    }
    v15 = (RTL_BITMAP *)(Address + 4);
    if ( byte_140C3CE41 )
    {
      v16 = (RTL_BITMAP *)(Address + 4);
    }
    else
    {
      RtlCopyBitMap((PRTL_BITMAP)Address + 3, (PRTL_BITMAP)Address + 2, 0);
      v16 = (RTL_BITMAP *)(Address + 6);
    }
    RtlSetAllBits(v16);
    v17 = Address[21];
    *((_DWORD *)Address + 46) = 8;
    IoGetDumpHiberRanges(v18, v17);
    if ( !byte_140C3CE41 )
    {
      IoNotifyDump(1);
    }
    v19 = __rdtsc();
    v20 = (int)IoInitializeDumpStack(Address[21]);
    v21 = __rdtsc();
    qword_140C3D388 += (((unsigned __int64)HIDWORD(v21) << 32) | (unsigned int)v21) - v19;
    if ( (v20 & 0x80000000) != 0LL || PopSimulateHiberBugcheck == 1 )
    {
      PopCheckpointSystemSleep(20);
      PopInternalAddToDumpFile(Address[21], 0x178u, 0LL);
      KeBugCheckEx(0xA0u, 0xCuLL, v20, Address[21], 0LL);
    }
    PopMarkComponentsBootPhase((unsigned int *)Address);
    PoHiberInProgress = 1;
    v22 = (_QWORD *)Address[8];
    if ( v22 != Address + 8 )
    {
      do
      {
        v23 = v22;
        v22 = (_QWORD *)*v22;
        v24 = v23[4];
        v25 = (char *)v23[5];
        v26 = v23[3];
        Address[11] += v24 - v26;
        while ( v26 < v24 )
        {
          PopCreateDumpMdl((__int64)Address, (ULONG_PTR)v55, v26, v24);
          memmove(v25, v55[3], LODWORD(v55[5]));
          v25 += LODWORD(v55[5]);
          v26 += (unsigned __int64)LODWORD(v55[5]) >> 12;
        }
      }
      while ( v22 != Address + 8 );
      v15 = (RTL_BITMAP *)(Address + 4);
    }
    PopResetRangeEnum(Address);
    v27 = (_QWORD *)Address[20];
    v28 = qword_140C3CE18;
    *v27 = qword_140C3CE18;
    v27[1] = v28;
    v27[2] = 0LL;
    v50 = __rdtsc();
    v3 = PopWriteHeaderPages((__int64)Address, v8);
    if ( v3 >= 0 )
    {
      v29 = *(_DWORD *)(v8 + 80);
      if ( *((_BYTE *)Address + 452) )
      {
        v30 = (unsigned int)PopHiberScratchPages;
        v31 = (unsigned int)(*((_DWORD *)Address + 62) + 2);
        *((_DWORD *)Address + 46) = 3;
        *(_QWORD *)(v8 + 96) = v31 + ((unsigned __int64)(4 * v30 + 4095) >> 12);
        PopWriteSecurePages((ULONG_PTR)Address);
        qword_140C3D510 = *((unsigned int *)Address + 63);
      }
      *((_DWORD *)Address + 46) = 4;
      Address[12] = v11;
      v32 = RtlNumberOfClearBits((PRTL_BITMAP)Address + 3);
      v33 = qword_140C3CE98;
      v34 = *((_DWORD *)Address + 70);
      v35 = Address[34];
      v36 = (Address[11] + v32) << 12;
      memset(qword_140C3CE98, 0, 0x40uLL);
      v33[6] = 0;
      *(_QWORD *)v33 = v35;
      v33[2] = v34;
      *((_QWORD *)v33 + 2) = v36;
      qword_140C3D518 = 0LL;
      qword_140C3D520 = 0LL;
      *((_DWORD *)Address + 82) = 0;
      Address[43] = 0LL;
      if ( v48 && *(_QWORD *)(Address[21] + 128LL) )
      {
        *((_BYTE *)Address + 392) = 1;
      }
      v37 = *((unsigned int *)Address + 63)
          + ((4 * (unsigned __int64)(unsigned int)PopHiberScratchPages + 4095) >> 12)
          + (unsigned int)(*((_DWORD *)Address + 62) + 2);
      *(_QWORD *)(v8 + 104) = v37;
      Address[47] = v37 << 12;
      *((_BYTE *)Address + 4) = 1;
      PopWriteHiberImage((ULONG_PTR)Address, 1);
      _InterlockedIncrement((volatile signed __int32 *)Address + 3);
      while ( 1 )
      {
        v38 = *((_DWORD *)Address + 64);
        if ( *((_DWORD *)Address + 3) == v38 )
        {
          break;
        }
        _mm_pause();
      }
      v39 = 0;
      if ( v38 )
      {
        do
        {
          v40 = v39++;
          v40 <<= 7;
          qword_140C3D518 += *(_QWORD *)(v40 + Address[33] + 56);
          *(_QWORD *)(v40 + Address[33] + 56) = 0LL;
        }
        while ( v39 < *((_DWORD *)Address + 64) );
      }
      qword_140C3D528 = qword_140C3D548;
      qword_140C3D538 = (unsigned int)dword_140C3D550;
      qword_140C3D548 = 0LL;
      dword_140C3D550 = 0;
      *((_DWORD *)Address + 46) = 5;
      Address[12] = v15;
      Address[14] = 0LL;
      v41 = RtlNumberOfClearBits(v15);
      v42 = qword_140C3CE98;
      v43 = *((_DWORD *)Address + 70);
      v44 = Address[34];
      v45 = (unsigned __int64)v41 << 12;
      memset(qword_140C3CE98, 0, 0x40uLL);
      v42[6] = 0;
      *((_QWORD *)v42 + 2) = v45;
      *(_QWORD *)v42 = v44;
      v42[2] = v43;
      *(_QWORD *)(v8 + 112) = (unsigned __int64)(Address[47] + 4095LL) >> 12;
      *((_DWORD *)Address + 3) = 0;
      Address[43] = 0LL;
      PopWriteHiberImage((ULONG_PTR)Address, 0);
      *((_DWORD *)Address + 46) = 7;
      PopWriteChecksumPages(Address);
      v46 = v50;
      *((_DWORD *)Address + 46) = 6;
      PopWriteImageHeader((__int64)Address, v8, v29, v46);
      v3 = *((_DWORD *)Address + 47);
      if ( v3 >= 0 )
      {
        if ( dword_140C3D120 == dword_140C3D128 )
        {
          if ( (PopSimulate & 0x8000) == 0 )
          {
            DbgUnLoadImageSymbols(0LL, -2LL, 0LL);
          }
          VslNotifyShutdown(1u);
        }
        if ( (PopSimulate & 0x1000) != 0 )
        {
          v3 = -1073741632;
        }
        else
        {
          v3 = 0;
          if ( (PopSimulateHiberBugcheck & 0x10) != 0 )
          {
            v3 = 1073742484;
LABEL_91:
            PopCheckpointSystemSleep(24);
            off_140C01CD8[0]();
            return (unsigned int)v3;
          }
        }
      }
    }
    KdPowerTransition(4);
    if ( v3 >= 0 && dword_140C3D120 == 5 )
    {
      PopNotifyShutdownListener();
      if ( HvlHypervisorConnected )
      {
        HvlConfigureMemoryZeroingOnReset(0);
      }
      PopSetMemoryOverwriteRequestAction();
    }
    goto LABEL_91;
  }
  while ( !*((_BYTE *)Address + 4) )
  {
    _mm_pause();
  }
  v4 = Number << 7;
  PopCompressHiberBlocks((__int64)Address, v4 + Address[33], 1);
  _InterlockedAdd((volatile signed __int32 *)Address + 3, 1u);
  while ( *((_DWORD *)Address + 3) )
  {
    _mm_pause();
  }
  return (unsigned int)PopCompressHiberBlocks((__int64)Address, v4 + Address[33], 0);
}
