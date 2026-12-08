/*
 * XREFs of KiMcheckAbort
 * Callers:
 *     KiMcheckAbortShadow
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiKernelIstMceExit
 *     KiMcheckExit
 *     KiMcheckFastForward
 *     KiRestoreDebugRegisterState
 *     KiSaveDebugRegisterState
 *     KiSetSpecCtrlNmi
 *     KxMcheckAbort
 *     KzSetIrqlUnsafe
 */

void __fastcall KiMcheckAbort(__int64 a1, __int64 _RDX, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v6; // r11
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  unsigned __int32 v12; // eax
  unsigned __int64 v13; // rdx
  int v14; // eax
  int v15; // r8d
  unsigned int v16; // eax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int128 v19; // xmm4
  __int128 v20; // xmm5
  __int64 v22; // rcx
  __int64 v23; // r10
  unsigned __int64 v24; // rax
  unsigned __int8 CurrentIrql; // al
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  unsigned __int64 InitialStack; // rcx
  unsigned __int64 v30; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 (__fastcall **v34)(); // rcx
  __int64 (__fastcall *v35)(); // rax
  bool v36; // zf
  _KIDTENTRY64 *IdtBase; // rax
  __m128i v38; // [rsp+0h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter4[5]; // [rsp+10h] [rbp-80h] BYREF
  unsigned __int8 v40; // [rsp+38h] [rbp-58h]
  unsigned __int8 v41; // [rsp+39h] [rbp-57h]
  char v42; // [rsp+3Bh] [rbp-55h]
  unsigned int v43; // [rsp+3Ch] [rbp-54h]
  __int64 v44; // [rsp+40h] [rbp-50h]
  __int64 v45; // [rsp+48h] [rbp-48h]
  __int64 v46; // [rsp+50h] [rbp-40h]
  __int64 v47; // [rsp+58h] [rbp-38h]
  __int64 v48; // [rsp+60h] [rbp-30h]
  __int64 v49; // [rsp+68h] [rbp-28h]
  __int64 v50; // [rsp+70h] [rbp-20h]
  unsigned __int64 v51; // [rsp+78h] [rbp-18h]
  _OWORD v52[6]; // [rsp+80h] [rbp-10h] BYREF
  unsigned __int64 v53; // [rsp+E0h] [rbp+50h]
  __int64 v54; // [rsp+E8h] [rbp+58h]
  __int16 v55; // [rsp+110h] [rbp+80h]
  unsigned int v56; // [rsp+150h] [rbp+C0h]
  __int64 (__fastcall *retaddr)(); // [rsp+178h] [rbp+E8h]
  unsigned __int16 v58; // [rsp+180h] [rbp+F0h]
  unsigned int v59; // [rsp+188h] [rbp+F8h]
  unsigned __int64 v60; // [rsp+190h] [rbp+100h]
  unsigned __int16 v61; // [rsp+198h] [rbp+108h]

  v42 = 0;
  v44 = v4;
  v45 = a1;
  v46 = _RDX;
  v47 = a3;
  v48 = a4;
  v49 = v5;
  v50 = v6;
  if ( (v58 & 1) == 0 )
  {
    __asm { rdsspq  rdx }
    v54 = _RDX;
    v51 = __readmsr(0xC0000101);
    v12 = __segmentlimit(0x50u);
    if ( v36 )
    {
      v15 = (v12 & 0x3FF) << 6;
      v14 = v12 >> 14;
    }
    else
    {
      if ( (KeFeatureBits & 0x400000000LL) == 0 )
      {
        __sgdt(v52);
        v13 = *(_QWORD *)(*(_QWORD *)((char *)v52 + 2) - 8000LL);
LABEL_8:
        v16 = v13;
        v17 = HIDWORD(v13);
        __writemsr(0xC0000101, __PAIR64__(v17, v16));
        v18 = __readcr2();
        v53 = v18;
        KiSetSpecCtrlNmi(3221225729LL, v17);
        goto LABEL_20;
      }
      __asm { rdtscp }
      v14 = 1;
      v15 = 805306432;
    }
    v13 = KiProcessorBlock[KiProcessorNumberToIndexMappingTable[v15 | v14]] - 384;
    goto LABEL_8;
  }
  if ( (KiKvaShadow & 1) == 0 )
  {
    __asm { swapgs }
  }
  _mm_lfence();
  _RCX = KeGetPcr()->Prcb.KernelShadowStackInitial;
  if ( _RCX )
  {
    __asm { rdsspq  rdx }
    if ( _RDX == KeGetPcr()->Prcb.TransitionShadowStack + 8 )
    {
      __asm
      {
        rstorssp qword ptr [rcx]
        saveprevssp
      }
    }
  }
  KiSetSpecCtrlNmi(_RCX, _RDX);
  if ( KiUserCetPl3SspCanonicalizeUpperMask )
  {
    v22 = 1703LL;
    v24 = __readmsr(0x6A7u);
    if ( HIDWORD(v24) )
    {
      v22 = HIDWORD(v24);
      if ( (KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v24)) != HIDWORD(v24) )
      {
        v22 = 1703LL;
        __writemsr(0x6A7u, __PAIR64__((unsigned int)KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v24), v24));
      }
    }
  }
  v36 = (*(_BYTE *)(v23 + 3) & 3) == 0;
  v55 = 0;
  if ( !v36 )
  {
    *(double *)&v7 = KiSaveDebugRegisterState(v22);
  }
LABEL_20:
  v43 = _mm_getcsr();
  _mm_setcsr(KeGetPcr()->Prcb.MxCsr);
  v52[0] = v7;
  v52[1] = v8;
  v52[2] = v9;
  v52[3] = v10;
  v52[4] = v19;
  v52[5] = v20;
  if ( KeGetPcr()->Prcb.DeepSleep )
  {
    KeWakeProcessor();
  }
  if ( &ExpInterlockedPopEntrySListResume < (_UNKNOWN *)retaddr
    && &ExpInterlockedPopEntrySListEnd >= (_UNKNOWN *)retaddr )
  {
    KiCheckForSListAddress((__int64)BugCheckParameter4);
  }
  __incgsdword(0x82C0u);
  if ( (_BYTE)KeSmapEnabled )
  {
    __asm { clac }
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KzSetIrqlUnsafe(0xFu);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
  }
  v41 = CurrentIrql;
  _enable();
  KiMcheckFastForward((ULONG_PTR)BugCheckParameter4, 0);
  __incgsbyte(0x8027u);
  if ( (v58 & 1) == 0 )
  {
    v27 = *(_QWORD *)((char *)KeGetPcr()->NtTib.StackBase + 52);
    if ( v60 <= v27 )
    {
      v26 = 24576LL;
      if ( (KiKvaShadow & 1) != 0 )
      {
        v26 = 464LL;
      }
      if ( v60 > v27 - v26 )
      {
        goto LABEL_38;
      }
    }
    if ( (KiKvaShadow & 1) != 0 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)((char *)KeGetPcr()->NtTib.StackBase + 52) + 8LL);
      if ( v60 <= v28 && v60 > v28 - 24544 )
      {
LABEL_38:
        v61 |= 4u;
        _InterlockedIncrement64(&KiMcheckNmiBlocking);
      }
    }
    if ( *(_BYTE *)retaddr == 0xF4 && *(_WORD *)((char *)retaddr - 1) == 0xF4FB )
    {
      v59 &= ~0x200u;
      retaddr = (__int64 (__fastcall *)())((char *)retaddr - 1);
      _InterlockedIncrement64(&KiMcheckStiBlocking);
    }
  }
  KxMcheckAbort((__int64)BugCheckParameter4, v26, v38.m128i_i32);
  if ( (v38.m128i_i8[0] & 1) != 0 )
  {
    if ( (v38.m128i_i8[0] & 0x10) != 0 )
    {
      InitialStack = v60 & 0xFFFFFFFFFFFFFFF0uLL;
    }
    else
    {
      InitialStack = (unsigned __int64)KeGetCurrentThread()->InitialStack;
    }
    *(__m128i *)(InitialStack - 416) = _mm_load_si128(&v38);
    v42 = 1;
  }
  __writegsbyte(0x8027u, KeGetPcr()->Prcb.MceActive - 1);
  _disable();
  if ( (_DWORD)KiIrqlFlags )
  {
    KzSetIrqlUnsafe(v41);
  }
  else
  {
    __writecr8(v41);
  }
  _disable();
  if ( (v58 & 1) != 0 )
  {
    if ( (_BYTE)KeSmapEnabled )
    {
      __asm { stac }
    }
    CurrentThread = KeGetCurrentThread();
    if ( (CurrentThread->Header.LockNV & 0x10000) != 0 && (CurrentThread->Header.Size & 1) != 0 )
    {
      KiCopyCounters((__int64)CurrentThread);
      CurrentThread = KeGetCurrentThread();
    }
    _mm_setcsr(v43);
    if ( v55 )
    {
      KiRestoreDebugRegisterState(CurrentThread);
    }
    if ( _bittest((const signed __int32 *)&KeGetCurrentThread()->116, 0x16u) )
    {
      __asm { rdsspq  rcx }
      if ( _RCX == KeGetPcr()->Prcb.KernelShadowStackInitial + 8 )
      {
        _RCX = KeGetPcr()->Prcb.TransitionShadowStack;
        __asm
        {
          rstorssp qword ptr [rcx]
          saveprevssp
        }
      }
    }
    if ( !v42 )
    {
LABEL_70:
      __writegsbyte(0x856u, v40);
      if ( KeGetPcr()->Prcb.BpbKernelSpecCtrl )
      {
        __writemsr(0x48u, v56);
      }
      goto LABEL_72;
    }
    v30 = (unsigned __int64)KeGetCurrentThread()->InitialStack;
  }
  else
  {
    if ( !v42 )
    {
      goto LABEL_76;
    }
    v30 = v60 & 0xFFFFFFFFFFFFFFF0uLL;
  }
  v34 = (__int64 (__fastcall **)())(v30 - 40);
  *v34 = retaddr;
  v34[1] = (__int64 (__fastcall *)())v58;
  v34[2] = (__int64 (__fastcall *)())v59;
  v34[3] = (__int64 (__fastcall *)())v60;
  v34[4] = (__int64 (__fastcall *)())v61;
  if ( (v58 & 1) == 0 )
  {
    retaddr = KxMcheckAlternateReturn;
LABEL_76:
    _mm_setcsr(v43);
    __writegsbyte(0x856u, v40);
    if ( KeGetPcr()->Prcb.BpbKernelSpecCtrl )
    {
      __writemsr(0x48u, v56);
    }
    __writemsr(0xC0000101, v51);
    __writecr2(v53);
    if ( (KiKvaShadow & 1) == 0 )
    {
      goto LABEL_75;
    }
LABEL_73:
    KiKernelIstMceExit();
    return;
  }
  v35 = KxMcheckAlternateReturn;
  v36 = (KiKvaShadow & 1) == 0;
  if ( (KiKvaShadow & 1) != 0 )
  {
    IdtBase = KeGetPcr()->IdtBase;
    *(&IdtBase[1118].Alignment + 1) = KeGetPcr()->Prcb.KernelDirectoryTableBase & 0x7FFFFFFFFFFFFFFFLL;
    IdtBase[1118].Alignment = (unsigned __int64)KeGetPcr();
    IdtBase = (_KIDTENTRY64 *)((char *)IdtBase + 16856);
    IdtBase->Alignment = (unsigned __int64)*v34;
    *(_KIDTENTRY64 *)((char *)IdtBase + 8) = *(_KIDTENTRY64 *)(v34 + 1);
    *(&IdtBase[1].Alignment + 1) = (unsigned __int64)v34[3];
    IdtBase[2].Alignment = (unsigned __int64)v34;
    v35 = KxMcheckAlternateReturnShadow;
  }
  retaddr = v35;
  if ( v36 )
  {
    goto LABEL_70;
  }
LABEL_72:
  if ( (KiKvaShadow & 1) != 0 )
  {
    goto LABEL_73;
  }
  __asm { swapgs }
  _mm_lfence();
LABEL_75:
  KiMcheckExit();
}
