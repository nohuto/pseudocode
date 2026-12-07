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
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ebx
  _DWORD *v12; // rsi
  unsigned int v13; // r8d
  _DWORD *v14; // rcx
  _DWORD *v15; // rdx
  RTL_BITMAP *v16; // r13
  RTL_BITMAP *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  ULONG_PTR v21; // rdi
  unsigned __int64 v22; // rax
  _QWORD *v23; // rbx
  _QWORD *v24; // rax
  unsigned __int64 v25; // rbp
  char *v26; // r13
  unsigned __int64 v27; // rdi
  _QWORD *v28; // rcx
  PVOID v29; // rax
  unsigned int v30; // r12d
  __int64 v31; // rax
  __int64 v32; // rcx
  ULONG v33; // eax
  _DWORD *v34; // rdi
  int v35; // esi
  __int64 v36; // rbx
  __int64 v37; // rbp
  unsigned __int64 v38; // rcx
  int v39; // ecx
  unsigned int v40; // r8d
  __int64 v41; // rdx
  ULONG v42; // eax
  _DWORD *v43; // rdi
  int v44; // esi
  __int64 v45; // rbx
  unsigned __int64 v46; // rbp
  __int64 v47; // r9
  char v49; // [rsp+30h] [rbp-2A8h]
  _DWORD v50[23]; // [rsp+34h] [rbp-2A4h] BYREF
  unsigned __int64 v51; // [rsp+90h] [rbp-248h]
  __int128 v52; // [rsp+98h] [rbp-240h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-230h]
  _OWORD v54[5]; // [rsp+B0h] [rbp-228h] BYREF
  __int128 v55[5]; // [rsp+100h] [rbp-1D8h] BYREF
  void *v56[40]; // [rsp+150h] [rbp-188h] BYREF
  int v57; // [rsp+2D0h] [rbp-8h]

  v52 = 0LL;
  v53 = 0LL;
  memset(v56, 0, 0x138uLL);
  v50[0] = 0;
  memset(&v50[3], 0, 0x50uLL);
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
    v5 = v57;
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
      v49 = IoDumpStackResumeCapable((__int64)v50);
      if ( v49 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      v49 = 0;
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
    Address[20] = &v52;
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
        *(_QWORD *)&v50[3] = qword_140D18AD8;
        *(_QWORD *)&v50[5] = qword_140D18A78;
        *(_QWORD *)&v50[7] = qword_140D18A80;
        *(_QWORD *)&v50[9] = qword_140D18A70;
        *(_QWORD *)&v50[11] = qword_140D18A90;
        *(_QWORD *)&v50[13] = qword_140D18A88;
        *(_OWORD *)&v50[15] = xmmword_140D18AB8;
        *(_OWORD *)&v50[19] = xmmword_140D18AC8;
        if ( *((_BYTE *)Address + 452) )
        {
          v54[0] = *(_OWORD *)&v50[3];
          v54[2] = *(_OWORD *)&v50[11];
          v54[1] = *(_OWORD *)&v50[7];
          v54[4] = *(_OWORD *)&v50[19];
          v54[3] = *(_OWORD *)&v50[15];
          v10 = HvlPrepareForSecureHibernate(v54, v9);
        }
        else
        {
          v55[0] = *(_OWORD *)&v50[3];
          v55[2] = *(_OWORD *)&v50[11];
          v55[1] = *(_OWORD *)&v50[7];
          v55[4] = *(_OWORD *)&v50[19];
          v55[3] = *(_OWORD *)&v50[15];
          v10 = HvlPrepareForHibernate(
                  v55,
                  (LONGLONG *)(v8 + 976),
                  (_QWORD *)(v8 + 984),
                  (_QWORD *)(v8 + 992),
                  (_QWORD *)(v8 + 1000));
        }
        v11 = v10;
        if ( v10 < 0 )
        {
          PopInternalAddToDumpFile(Address[21], 0x178u, 0LL);
          KeBugCheckEx(0xA0u, 0xCuLL, v11, Address[21], 0LL);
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
    v12 = Address + 6;
    v13 = 0;
    v14 = (_DWORD *)Address[7];
    v15 = (_DWORD *)Address[5];
    if ( (Address[6] & 0xFFFFFFE0) != 0 )
    {
      do
      {
        ++v13;
        *v14++ |= *v15++;
      }
      while ( v13 < *v12 >> 5 );
    }
    v16 = (RTL_BITMAP *)(Address + 4);
    if ( byte_140C3CE41 )
    {
      v17 = (RTL_BITMAP *)(Address + 4);
    }
    else
    {
      RtlCopyBitMap((PRTL_BITMAP)Address + 3, (PRTL_BITMAP)Address + 2, 0);
      v17 = (RTL_BITMAP *)(Address + 6);
    }
    RtlSetAllBits(v17);
    v18 = Address[21];
    *((_DWORD *)Address + 46) = 8;
    IoGetDumpHiberRanges(v19, v18);
    if ( !byte_140C3CE41 )
    {
      IoNotifyDump(1);
    }
    v20 = __rdtsc();
    v21 = (int)IoInitializeDumpStack(Address[21]);
    v22 = __rdtsc();
    qword_140C3D388 += (((unsigned __int64)HIDWORD(v22) << 32) | (unsigned int)v22) - v20;
    if ( (v21 & 0x80000000) != 0LL || PopSimulateHiberBugcheck == 1 )
    {
      PopCheckpointSystemSleep(20);
      PopInternalAddToDumpFile(Address[21], 0x178u, 0LL);
      KeBugCheckEx(0xA0u, 0xCuLL, v21, Address[21], 0LL);
    }
    PopMarkComponentsBootPhase((unsigned int *)Address);
    PoHiberInProgress = 1;
    v23 = (_QWORD *)Address[8];
    if ( v23 != Address + 8 )
    {
      do
      {
        v24 = v23;
        v23 = (_QWORD *)*v23;
        v25 = v24[4];
        v26 = (char *)v24[5];
        v27 = v24[3];
        Address[11] += v25 - v27;
        while ( v27 < v25 )
        {
          PopCreateDumpMdl((__int64)Address, (ULONG_PTR)v56, v27, v25);
          memmove(v26, v56[3], LODWORD(v56[5]));
          v26 += LODWORD(v56[5]);
          v27 += (unsigned __int64)LODWORD(v56[5]) >> 12;
        }
      }
      while ( v23 != Address + 8 );
      v16 = (RTL_BITMAP *)(Address + 4);
    }
    PopResetRangeEnum(Address);
    v28 = (_QWORD *)Address[20];
    v29 = qword_140C3CE18;
    *v28 = qword_140C3CE18;
    v28[1] = v29;
    v28[2] = 0LL;
    v51 = __rdtsc();
    v3 = PopWriteHeaderPages((__int64)Address, v8);
    if ( v3 >= 0 )
    {
      v30 = *(_DWORD *)(v8 + 80);
      if ( *((_BYTE *)Address + 452) )
      {
        v31 = (unsigned int)PopHiberScratchPages;
        v32 = (unsigned int)(*((_DWORD *)Address + 62) + 2);
        *((_DWORD *)Address + 46) = 3;
        *(_QWORD *)(v8 + 96) = v32 + ((unsigned __int64)(4 * v31 + 4095) >> 12);
        PopWriteSecurePages((ULONG_PTR)Address);
        qword_140C3D510 = *((unsigned int *)Address + 63);
      }
      *((_DWORD *)Address + 46) = 4;
      Address[12] = v12;
      v33 = RtlNumberOfClearBits((PRTL_BITMAP)Address + 3);
      v34 = qword_140C3CE98;
      v35 = *((_DWORD *)Address + 70);
      v36 = Address[34];
      v37 = (Address[11] + v33) << 12;
      memset(qword_140C3CE98, 0, 0x40uLL);
      v34[6] = 0;
      *(_QWORD *)v34 = v36;
      v34[2] = v35;
      *((_QWORD *)v34 + 2) = v37;
      qword_140C3D518 = 0LL;
      qword_140C3D520 = 0LL;
      *((_DWORD *)Address + 82) = 0;
      Address[43] = 0LL;
      if ( v49 && *(_QWORD *)(Address[21] + 128LL) )
      {
        *((_BYTE *)Address + 392) = 1;
      }
      v38 = *((unsigned int *)Address + 63)
          + ((4 * (unsigned __int64)(unsigned int)PopHiberScratchPages + 4095) >> 12)
          + (unsigned int)(*((_DWORD *)Address + 62) + 2);
      *(_QWORD *)(v8 + 104) = v38;
      Address[47] = v38 << 12;
      *((_BYTE *)Address + 4) = 1;
      PopWriteHiberImage((ULONG_PTR)Address, 1);
      _InterlockedIncrement((volatile signed __int32 *)Address + 3);
      while ( 1 )
      {
        v39 = *((_DWORD *)Address + 64);
        if ( *((_DWORD *)Address + 3) == v39 )
        {
          break;
        }
        _mm_pause();
      }
      v40 = 0;
      if ( v39 )
      {
        do
        {
          v41 = v40++;
          v41 <<= 7;
          qword_140C3D518 += *(_QWORD *)(v41 + Address[33] + 56);
          *(_QWORD *)(v41 + Address[33] + 56) = 0LL;
        }
        while ( v40 < *((_DWORD *)Address + 64) );
      }
      qword_140C3D528 = qword_140C3D548;
      qword_140C3D538 = (unsigned int)dword_140C3D550;
      qword_140C3D548 = 0LL;
      dword_140C3D550 = 0;
      *((_DWORD *)Address + 46) = 5;
      Address[12] = v16;
      Address[14] = 0LL;
      v42 = RtlNumberOfClearBits(v16);
      v43 = qword_140C3CE98;
      v44 = *((_DWORD *)Address + 70);
      v45 = Address[34];
      v46 = (unsigned __int64)v42 << 12;
      memset(qword_140C3CE98, 0, 0x40uLL);
      v43[6] = 0;
      *((_QWORD *)v43 + 2) = v46;
      *(_QWORD *)v43 = v45;
      v43[2] = v44;
      *(_QWORD *)(v8 + 112) = (unsigned __int64)(Address[47] + 4095LL) >> 12;
      *((_DWORD *)Address + 3) = 0;
      Address[43] = 0LL;
      PopWriteHiberImage((ULONG_PTR)Address, 0);
      *((_DWORD *)Address + 46) = 7;
      PopWriteChecksumPages(Address);
      v47 = v51;
      *((_DWORD *)Address + 46) = 6;
      PopWriteImageHeader((__int64)Address, v8, v30, v47);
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
